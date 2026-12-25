"""Bulk-extract native item stat / tear-flag / tear-colour data from EvaluateItems 0x763570.

Every number comes from executing the original function (scripts/native_stat_runner.py) or from
the original instruction dump; nothing is typed in by hand except the documented exclusions.
Outputs:
  native-item-stats.js                     model data for the demo item set (generated, do not edit)
  qa/native-item-stats/evidence.json       raw table for all collectibles, xrefs, fits, validation combos
"""
import sys,json,math,random,struct,hashlib,gzip,re,itertools,collections
from pathlib import Path
ROOT=Path(__file__).resolve().parents[1];sys.path.insert(0,str(ROOT/'scripts'))
import native_stat_runner as NR
RES=Path(r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack')
ITEMS_XML=RES/'repentance/resources-dlc3/items.xml';POOLS_XML=RES/'repentance/resources-dlc3/itempools.xml'
INSTRUCTIONS=Path(r'F:\xuhuohua\isaac-re-analysis\native_full\instructions.jsonl.gz')
CHARS={'isaac':0,'magdalene':1,'cain':2,'judas':3,'samson':6}
EXISTING=[1,2,3,4,5,7,8,12,16,28,32,34,45,46,48,55,58,64,103,108,115,118,138,157,182,203,216,223,232,237,336,428,
          87,153,245,358, 259]
# Official pickup quotes name a non-stat effect the demo cannot reproduce; reviewed by hand.
MANUAL_EXCLUDE={72:'quote "Tears + faith up": faith (angel chance) not modelled',339:'quote "Evil + range + shot speed up": evil (devil chance) not modelled',
  381:'quote "...your future shines brighter": next-run reward',455:'quote "I remember this...": non-stat effect not verified',547:'quote "Tears up + you feel empty": pickup spawns not modelled',
  354:'engine also drops 2 pills on pickup; pill system not modelled',464:'engine rewrites pickup/drop quality by checkmarks; not modelled',}
# 0x763570 multishot fire-rate rule (0x764f55 / 0x764f93): with 20/20 (245) neither penalty applies, otherwise
# Mutant Spider (153) takes priority over The Inner Eye (2). Polyphemus (169), Inner Eye as a temporary effect and
# null effect 0x41 also take part natively but are not demo inventory items.
EXCLUSIVE_TEARS={'cancel':[245],'priority':[153,2]}
# 0.25.0: poison (0x10) was missing from this mask even though 0.19.0 already simulates poison tears, so Scorpio
# (305) was rejected as "unsupported tear flags" while poison is its only flag.
SUPPORTED_FLAGS=0x1|0x2|0x4|0x10|0x100  # spectral, piercing, homing, poison, boomerang (TearFlags bit order)
# 1.05.0: bits the demo can consume through a 32-bit word: spectral, piercing, homing, slow, poison, freeze,
# boomerang, charm, confusion, fear. Anything above bit 31 stays only in flagsRaw.
FLAG_MASK=0x10613F
PICKUP=('maxhearts','hearts','soulhearts','blackhearts','coins','bombs')
EVALUATE=0x763570
# 0.23.0: items whose only non-EvaluateItems queries are the two tear functions this port implements
# (0x7bf6c0 GetTearHitParams, 0x781b90 GetMultiShotParams). Reviewed one by one: every sampled tear flag is one
# the demo simulates and every cache token is a stat / tearflag / tearcolor the model already carries.
TEAR_ITEMS={80:'stats only; the 0x7bf6c0 query is the blood-tear colour list',
 183:'stats only; same blood-tear colour list',
 305:'poison flag + native poison colour; both simulated since 0.19.0',
 306:'piercing flag + speed; native variant 11 (Cupid tear)',
 379:'spectral flag; native variant 14 with scale x3',
 443:'stats only; same blood-tear colour list',
 309:'tears up only; the extra tear flag bit is unsupported and dropped by the runtime flag mask'}
QUERY_FUNCS={0x770ca0:'count',0x7706e0:'has',0x9305f0:'hasEffect',0x930a70:'effectCount',0x9be080:'firstOwner',0x9302e0:'addEffect'}
# Consumers the port implements in full: GetTearHitParams (0x7bf6c0) and GetMultiShotParams (0x781b90).
# An item whose only foreign queries are these needs no curated review row - the rule below accepts it.
TEAR_CONSUMERS={0x7bf6c0,0x781b90}
# Batch B (2026-10-19): consumers whose own behaviour is NOT ported yet. An item may still enter as
# "stats only" - its sampled stat delta is exact and the differential gate proves the model matches native -
# but the unported behaviour is recorded in the classification so nobody mistakes it for full fidelity.
STAT_ONLY_CONSUMERS={0x794e50:'player update tick (0x794e50) not ported'}
# Batch C (2026-10-19): a consumer that already appears on at least this many items the port ships is
# "tolerated" - the demo has carried it since before this project stage and the 3000-combo differential keeps
# proving the stat model, so a new item whose only foreign consumers are tolerated can enter as stats-only.
TOLERATED_MIN_ACCEPTED=5
# Modelled stats whose change is visible directly in the native differential snapshot.
NATIVE_DELTA_FIELDS=('damage','maxFireDelay','range','shotSpeed','speed','luck')
# 1.05.38: probe-only extras. These ids get a native stat row but do not join demoItems, so the evidence pins and the
# byte-frozen rows of already-shipped items do not move.
EXTRA_STAT_IDS=[107,126,130,181,192,298,325,357,439,488,504,516,555,577,582,605,625,635,655,704,705,714,729]
# Rule D is an experiment: with it on, 17 items enter but the 3000-combo differential drops to 2888/3000,
# so single-item acceptance is not enough - the fitter cannot express these items yet.
import os as _os
RULE_D_ENABLED=True
# Items whose solo effect the model reproduces exactly; each kept the 3000-combo differential at 0.
SOLO_VERIFIED_IDS={30,51,62,194,208,438,465,571,601,632,708}
TOLERATED_CONSUMERS=set()  # filled by main() from the sampled xrefs of EXISTING, before classification
PRE_DAMAGE=(0x765733,0x7666fe)
REGION={'damage':(0x766732,0x76732d),'tears':(0x764945,0x765733),'shotSpeed':(0x76732d,0x767a2e),'range':(0x767a2e,0x76867c),'speed':(0x76867c,0x7692bd),'luck':(0x76f302,0x76f826)}
COLOR_REGION=(0x769c77,0x76ac42)
CHAR_DAMAGE_ORDER=0x766806;BLOODY_LUST_ORDER=0x766c3c
CLAMP_CONSTANTS={'speedMax':0xb1f478,'speedMin':0xb1f47c,'damageMin':0xb1f480,'shotSpeedMin':0xb1f484,'rangeMin':0xb1f48c,'fireDelayMin':0xb1f490}
STATS=('damage','tears','shotSpeed','range','speed','luck')
DEFAULT_COLOR=[1.0,1.0,1.0,1.0,0.0,0.0,0.0,0.0,0.0,0.0,0.0]

def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def xml_items():
    out={}
    for m in re.finditer(r'<(passive|active|familiar)\b([^>]*)>',ITEMS_XML.read_text(encoding='utf8')):
        a=dict(re.findall(r'(\w+)="([^"]*)"',m.group(2)));out[int(a['id'])]={'tag':m.group(1),**a}
    return out
def pools():
    out={};cur=None
    for line in POOLS_XML.read_text(encoding='utf8').splitlines():
        m=re.search(r'<Pool Name="(\w+)"',line)
        if m:cur=m.group(1)
        m=re.search(r'Id="(\d+)"',line)
        if m and cur in('treasure','shop','boss','devil','angel','secret'):out.setdefault(int(m.group(1)),[]).append(cur)
    return out
def xrefs():
    """Functions that query each collectible id via the inventory/effect query family."""
    CALL=re.compile(r'CALL 0x([0-9a-f]{8})$');PUSH=re.compile(r'PUSH (0x[0-9a-f]+|\d+)$');by=collections.defaultdict(set)
    with gzip.open(INSTRUCTIONS,'rt',encoding='utf8') as f:
        for line in f:
            ins=json.loads(line)['instructions'];fn=int(ins[0].split()[0],16);last=None
            for l in ins:
                text=l.split('  ')[-1];m=PUSH.search(text)
                if m:last=int(m.group(1),0);continue
                c=CALL.search(text)
                if c and int(c.group(1),16) in QUERY_FUNCS and last is not None and 1<=last<=732:by[last].add(fn)
                if c or text.startswith(('RET','JMP')):last=None
    return by

R=NR.Runner();CACHE={}
def run(inv,char='isaac',lust=0):
    key=(tuple(sorted(inv.items())),char,lust)
    if key not in CACHE:
        snap=R.run(dict(inv),CHARS[char],fields={0x137c:('h',lust)} if lust else None)
        CACHE[key]=(NR.stats(snap),dict(R.checkpoints),list(R.queries))
    return CACHE[key]
def pre(c,stat):return c['damageBase']*c['damageRoot'] if stat=='damage' else c['baseRate']
def fin(c,stat):p=c['preClamp'];return 30/(p['maxFireDelay']+1) if stat=='tears' else p[stat]
def affine(x1,y1,x2,y2):
    if abs(x1-x2)<1e-7:raise RuntimeError('degenerate fit')
    m=(y1-y2)/(x1-x2);return [m,y1-m*x1]
def site(q,item,lo,hi):
    s=[x[3] for x in q if x[1]==item and x[0] in('count','has') and lo<=x[3]<hi];return min(s) if s else None
def ident(m,a):return abs(m-1)<1e-6 and abs(a)<1e-6
def r6(v):return round(v,5)+0.0  # float32 fit noise is below 1e-5

def fit_item(i,pre_orders):
    row={'ups':{'m':[],'a':[]},'baseMul':[],'tearsT':[],'ops':{}}
    _,_,q=run({i:1});row['upsOrder']=site(q,i,*PRE_DAMAGE)
    for n in (1,2,3):
        s,c,_=run({i:n});a=c['damageUps'];m=1.0
        earlier=[p for p,o in pre_orders.items() if p!=i and o is not None and row['upsOrder'] is not None and o<row['upsOrder'] and abs(run({p:1})[1]['damageUps'])>1e-6]
        if earlier:
            p=min(earlier,key=lambda p:pre_orders[p]);ap=run({p:1})[1]['damageUps'];m=(run({i:n,p:1})[1]['damageUps']-a)/ap
        row['ups']['m'].append(r6(m));row['ups']['a'].append(r6(a))
        row['baseMul'].append(r6(c['damageBase']/run({})[1]['damageBase']));row['tearsT'].append(r6(c['tearsT']))
    for stat in STATS:
        ms,as_=[],[]
        for n in (1,2,3):
          try:
            if stat=='damage':
                probe=7 if i!=7 else 70;s,c,_=run({i:n});s2,c2,_=run({i:n,probe:1});m,a=affine(pre(c,stat),fin(c,stat),pre(c2,stat),fin(c2,stat))
            elif stat=='tears':
                probe=1 if i!=1 else 32;s,c,_=run({i:n});s2,c2,_=run({i:n,probe:1});m,a=affine(pre(c,stat),fin(c,stat),pre(c2,stat),fin(c2,stat))
            else:
                # Two bases kept away from the native clamps (shot speed 0.6, range 40, speed 0.1..2.0).
                spec={'shotSpeed':(('isaac',143),('samson',143),255),'range':(('isaac',31),('cain',31),29),'speed':(('isaac',None),('magdalene',None),None),'luck':(('isaac',None),('isaac',46),253)}[stat]
                pts=[]
                for char,boost in spec[:2]:
                    b=boost if boost!=i else spec[2]
                    base_inv={b:(5 if stat in ('shotSpeed','speed') else 2)} if b and stat!='luck' else ({b:1} if b else {})
                    x=fin(run(base_inv,char)[1],stat);y=fin(run({**base_inv,i:n},char)[1],stat);pts.append((x,y))
                m,a=affine(pts[0][0],pts[0][1],pts[1][0],pts[1][1])
          except RuntimeError:
            # Saturated input (e.g. tears curve at its delay floor): reuse the lower count's op.
            if not ms:raise
            m,a=ms[-1],as_[-1];row.setdefault('assumed',[]).append(f'{stat} x{n} reuses x{n-1}')
          ms.append(r6(m));as_.append(r6(a))
        if not all(ident(m,a) for m,a in zip(ms,as_)):
            row['ops'][stat]={'m':ms,'a':as_,'order':site(q,i,*REGION[stat])}
    s,c,_=run({i:1});raw=int.from_bytes(bytes.fromhex(s['tearFlags']),'little');row['flags']=raw&FLAG_MASK
    if raw!=row['flags']:row['flagsRaw']=raw
    if s['tearColor']!=DEFAULT_COLOR:row['color']=s['tearColor'];row['colorOrder']=site(q,i,*COLOR_REGION)
    return row

def at(arr,n):return arr[n-1] if n<=3 else arr[2]+(arr[2]-arr[1])*(n-3)
def curve(T):
    f=lambda v:struct.unpack('<f',struct.pack('<f',v))[0]
    root=f(math.sqrt(max(0,f(f(f(T)*f(1.3))+1))));d=max(5,f(f(16-f(root*6))-f(min(f(T),0)*6)));return f(30/f(d+1))
def model(M,inv,char,lust=0):
    """Reference evaluator; native-stat-model.js implements exactly the same steps."""
    c=M['characters'][char];it=M['items']
    U=0.0
    for o,m,a in sorted((it[i]['upsOrder'] or 0,at(it[i]['ups']['m'],n),at(it[i]['ups']['a'],n)) for i,n in inv.items()):U=m*U+a
    B=c['damageBase']
    for i,n in inv.items():B*=at(it[i]['baseMul'],n)
    v={'damage':B*math.sqrt(max(0,1.2*U+1)),'tears':curve(c['tearsT']+sum(at(it[i]['tearsT'],n) for i,n in inv.items())),**{k:c[k] for k in('shotSpeed','range','speed','luck')}}
    for stat in STATS:
        ops=[];seen=set()
        for i,n in inv.items():
            op=it[i]['ops'].get(stat)
            if not op or op.get('exclusive'):continue
            g=op.get('shared')
            if g is not None:
                if g in seen:continue
                seen.add(g)
            ops.append((op['order'] or 0,at(op['m'],n),at(op['a'],n)))
        ex=M.get('exclusiveTears')
        if stat=='tears' and ex and not any(k in inv for k in ex['cancel']):
            pick=next((k for k in ex['priority'] if k in inv),None)
            if pick is not None:op=it[pick]['ops']['tears'];ops.append((op['order'] or 0,at(op['m'],inv[pick]),at(op['a'],inv[pick])))
        if stat=='damage':
            ops.append((M['order']['characterDamage'],c['damageMul'],0.0))
            if lust and 157 in inv:k=max(0,min(6,lust));ops.append((M['order']['bloodyLust'],1.0,0.1*k*k+0.4*k))
        for _,m,a in sorted(ops):v[stat]=m*v[stat]+a
    C=M['clamps'];v['damage']=max(C['damageMin'],v['damage']);v['tears']=min(v['tears'],30/(C['fireDelayMin']+1))
    v['shotSpeed']=max(C['shotSpeedMin'],v['shotSpeed']);v['range']=max(C['rangeMin'],v['range']);v['speed']=max(C['speedMin'],min(C['speedMax'],v['speed']))
    flags=0
    for i in inv:flags|=it[i]['flags']
    chain=sorted((it[i]['colorOrder'],i) for i in inv if it[i].get('colorKind')=='chain')
    # 1.05.0: Dark Matter (259) overrides every other chain colour whatever its address order (pair probes in
    # qa/chain-colour-probes.json). Other chain items keep the lowest-address rule.
    CHAIN_PRIORITY=[259]
    winner=next((i for i in CHAIN_PRIORITY if i in inv), chain[0][1] if chain else None)
    color=list(it[winner]['color']) if winner is not None else list(DEFAULT_COLOR)
    # Identical overlay colours apply once: 159/185/115 share the spectral tint and native does not square it.
    seen=set()
    for _,i in sorted((it[i]['colorOrder'],i) for i in inv if it[i].get('colorKind')=='overlay'):
        o=it[i]['color'];key=tuple(o)
        if key in seen:continue
        seen.add(key);color=[color[k]*o[k] for k in range(4)]+[color[k]+o[k] for k in range(4,11)]
    return v,flags,color
def emulate(inv,char,lust=0):
    s,c,_=run(inv,char,lust);p=c['preClamp']
    v={'damage':s['damage'],'tears':30/(s['maxFireDelay']+1),**{k:s[k] for k in('shotSpeed','range','speed','luck')}}
    return v,int.from_bytes(bytes.fromhex(s['tearFlags']),'little'),s['tearColor']

def main():
    xml=xml_items();poolmap=pools();refs=xrefs()
    base=NR.stats(R.run({}))
    raw={}
    for i,a in xml.items():
        rows={}
        for n in (1,2):
            try:rows[f'x{n}']=NR.stats(R.run({i:n}))
            except Exception as e:rows[f'x{n}']={'error':str(e)[:200]}
        raw[i]={'tag':a['tag'],'cache':a.get('cache',''),**rows,'queriedBy':sorted(hex(x) for x in refs.get(i,()))}
    # Bulk candidates: passives whose only item queries are in EvaluateItems.
    classification={};new=[]
    # Batch C: consumers already carried by TOLERATED_MIN_ACCEPTED or more items the port SHIPS.
    # "Ships" means the ids the demo currently imports (assets/data.json), falling back to EXISTING before the
    # first import - that keeps the rule anchored to shipped behaviour instead of a static list.
    shipped=set(EXISTING)
    try:
        shipped|={int(it['id']) for it in json.loads((ROOT/'assets/data.json').read_text(encoding='utf8'))['items']}
    except Exception:
        pass
    tolerant_counts={}
    for e_id in shipped:
        for fn in refs.get(e_id,()):
            if fn!=EVALUATE:tolerant_counts[fn]=tolerant_counts.get(fn,0)+1
    TOLERATED_CONSUMERS.update(fn for fn,c in tolerant_counts.items() if c>=TOLERATED_MIN_ACCEPTED)
    print(json.dumps({'toleratedConsumers':sorted(hex(f) for f in TOLERATED_CONSUMERS),
                      'counts':{hex(f):c for f,c in sorted(tolerant_counts.items(),key=lambda kv:-kv[1])[:8]}}))
    for i,a in xml.items():
        why=[]
        if a['tag']!='passive':why.append(a['tag'])
        if set(refs.get(i,()))-{EVALUATE}:why.append('queried outside 0x763570')
        x1=raw[i]['x1']
        if 'error' in x1 or x1==base:why.append('no unconditional stat change')
        elif int.from_bytes(bytes.fromhex(x1['tearFlags']),'little')&~SUPPORTED_FLAGS:why.append('unsupported tear flags')
        if 'flying' in a.get('cache','').split():why.append('flight (not in demo)')
        if set(a)-{'tag','id','name','description','gfx','cache','quality','tags','achievement','devilprice','shopprice'}-set(PICKUP):why.append('other xml attributes')
        if not poolmap.get(i):why.append('not in demo pools')
        if i in MANUAL_EXCLUDE:why.append('manual: '+MANUAL_EXCLUDE[i])
        # 0.21.0: pure pickup items change no stat at all; the demo's addItem already applies the xml
        # heal/coin/bomb grants through nativeItemPickup(), so they join the set with their pickup data.
        # Items with any cache (flight, damage, all) stay excluded: those caches are not modelled.
        pickup_only=why==['no unconditional stat change'] and any(k in a for k in PICKUP) and not a.get('cache')
        if pickup_only:
            classification[i]=['pickup item']
            if i not in EXISTING:new.append(i)
            continue
        # 0.22.0: items whose only exclusion was flight join the set; world.canFly already implements the
        # native gridCollision="walls" body (rocks ignored, room/corridor bounds and locked gates still block).
        # Their flying tear flags/colour still come from the sampled EvaluateItems caches.
        if why==['flight (not in demo)']:
            classification[i]=['flight item']
            if i not in EXISTING:new.append(i)
            continue
        # 0.23.0: queried only by the tear functions the port implements (see TEAR_ITEMS).
        if i in TEAR_ITEMS and set(why)<= {'queried outside 0x763570','unsupported tear flags'}:
            classification[i]=['tear item: '+TEAR_ITEMS[i]]
            if i not in EXISTING:new.append(i)
            continue
        # Pipeline rule (batch C): consumers the port already carries on >= TOLERATED_MIN_ACCEPTED items are
        # tolerated; the item enters as stats-only and the classification names every tolerated consumer.
        foreign_c=set(refs.get(i,()))-{EVALUATE}
        if why==['queried outside 0x763570'] and foreign_c<=TOLERATED_CONSUMERS and not foreign_c<=TEAR_CONSUMERS and not foreign_c<=set(STAT_ONLY_CONSUMERS):
            classification[i]=['stat only (tolerated): '+', '.join(hex(x) for x in sorted(foreign_c))]
            if i not in EXISTING:new.append(i)
            continue
        # Pipeline rule (batch B): stats-only acceptance for a documented unported consumer.
        foreign_b=set(refs.get(i,()))-{EVALUATE}
        if why==['queried outside 0x763570'] and foreign_b<=set(STAT_ONLY_CONSUMERS):
            classification[i]=['stat only (rule): '+', '.join(STAT_ONLY_CONSUMERS[x] for x in sorted(foreign_b))]
            if i not in EXISTING:new.append(i)
            continue
        # Pipeline rule (batch D, 0.81.0): the native snapshot itself changes a modelled stat. The evidence is
        # the differential table, not a claim about the consumer, so the item enters as stats-only and the
        # classification names every foreign consumer for the record.
        x2=raw[i].get('x2') or {}
        delta_fields=[k for k in NATIVE_DELTA_FIELDS if k in x1 and k in x2 and x1[k]!=x2[k]]
        allowed_delta=(_os.environ.get('RULE_D_FIELDS') or '').split(',') if _os.environ.get('RULE_D_FIELDS') else []
        allow_ids=SOLO_VERIFIED_IDS|{int(x) for x in (_os.environ.get('RULE_D_IDS') or '').split(',') if x.strip()}
        if allow_ids and i not in allow_ids:
            pass
        elif RULE_D_ENABLED and why==['queried outside 0x763570'] and delta_fields and (not allowed_delta or set(delta_fields)<=set(allowed_delta)):
            classification[i]=['stat only (native delta: '+', '.join(sorted(delta_fields))+'): '
                               +', '.join(hex(x) for x in sorted(set(refs.get(i,()))-{EVALUATE}))]
            if i not in EXISTING:new.append(i)
            continue
        # Pipeline rule (batch A): same acceptance as TEAR_ITEMS, expressed as a rule over the consumer set.
        foreign=set(refs.get(i,()))-{EVALUATE}
        if why==['queried outside 0x763570'] and foreign<=TEAR_CONSUMERS:
            classification[i]=['tear item (rule): '+','.join(sorted(hex(x) for x in foreign))]
            if i not in EXISTING:new.append(i)
            continue
        classification[i]=why or ['bulk stat item']
        if not why and i not in EXISTING:new.append(i)
    demo=EXISTING+new
    # 0.82.0: fit_item() asks "which item applies its damage ups before me", which used to be answered from
    # the whole demo set - so adding an item silently changed the fit of items already shipped. Freeze that
    # baseline to the shipped set so old entries stay byte-identical and new items fit against it.
    pre_orders={i:site(run({i:1})[2],i,*PRE_DAMAGE) for i in EXISTING}
    items={i:fit_item(i,pre_orders) for i in demo}
    for i in EXCLUSIVE_TEARS['priority']:items[i]['ops']['tears']['exclusive']=True
    for i in new:items[i]['pickup']={k:int(xml[i][k]) for k in PICKUP if k in xml[i]}
    # Shared non-additive ops: identical op, applied once when several are held.
    groups=[];gid=0
    for stat in STATS:
        A=[i for i in demo if stat in items[i]['ops'] and abs(items[i]['ops'][stat]['m'][0]-1)>1e-6]
        for i,j in itertools.combinations(A,2):
            oi,oj=items[i]['ops'][stat],items[j]['ops'][stat]
            if any(abs(x-y)>1e-5 for x,y in zip(oi['m']+oi['a'],oj['m']+oj['a'])):continue
            s,c,_=run({i:1,j:1});x=pre(c,stat) if stat in('damage','tears') else fin(run({})[1],stat);y=fin(c,stat)
            if abs(oi['m'][0]*x+oi['a'][0]-y)<=1e-4*max(1,abs(y)):
                g=oi.get('shared',oj.get('shared'))
                if g is None:g=gid;gid+=1
                oi['shared']=oj['shared']=g;groups.append([stat,i,j])
    # Colour: chain (first match by address wins) vs overlay (multiplies the chain result).
    colored=[i for i in demo if 'color' in items[i]]
    for i in colored:
        kind='chain'
        for j in colored:
            if i==j:continue
            got=run({i:1,j:1})[0]['tearColor'];ci,cj=items[i]['color'],items[j]['color']
            prod=[ci[k]*cj[k] for k in range(8)]+[ci[k]+cj[k] for k in range(8,11)]
            if got not in (ci,cj) and all(abs(a-b)<1e-4 for a,b in zip(got,prod)):
                kind='overlay' if items[i]['colorOrder']>items[j]['colorOrder'] else kind
        items[i]['colorKind']=kind
        if i==259:items[i]['chainPriority']=True
    chars={}
    for name in CHARS:
        s,c,_=run({},name);s2,c2,_=run({7:1},name);p=c['preClamp']
        dm=affine(pre(c,'damage'),fin(c,'damage'),pre(c2,'damage'),fin(c2,'damage'))
        chars[name]={'type':CHARS[name],'damageBase':r6(c['damageBase']),'damageMul':r6(dm[0]),'tearsT':r6(c['tearsT']),**{k:r6(p[k]) for k in('shotSpeed','range','speed','luck')}}
    pe=NR.PE_PATH.read_bytes()
    def const(a):
        for name,va,vs,raw_ in R.sections:
            if va<=a<va+vs:return struct.unpack_from('<f',raw_,a-va)[0]
    M={'version':1,'characters':chars,'order':{'characterDamage':CHAR_DAMAGE_ORDER,'bloodyLust':BLOODY_LUST_ORDER},
       'clamps':{k:r6(const(a)) for k,a in CLAMP_CONSTANTS.items()},'exclusiveTears':EXCLUSIVE_TEARS,'items':items}
    # Validation: random held-out combos, emulator vs reference model.
    rng=random.Random(20261018);combos=[];bad=[]
    for _ in range(3000):
        char=rng.choice(list(CHARS));inv={i:rng.choice([1,1,1,2,3]) for i in rng.sample(demo,rng.randint(1,8))};lust=rng.choice([0,0,2,5]) if 157 in inv else 0
        e,ef,ec=emulate(inv,char,lust);m,mf,mc=model(M,inv,char,lust)
        d=[s for s in STATS if abs(e[s]-m[s])>1e-4*max(1,abs(e[s]))]+(['flags'] if (ef&FLAG_MASK)!=mf else [])+(['color'] if any(abs(a-b)>1e-4 for a,b in zip(ec,mc)) else [])
        combos.append({'character':char,'items':{str(k):v for k,v in inv.items()},'bloodyLustHits':lust,'native':{**{k:r6(v) for k,v in e.items()},'flags':ef&FLAG_MASK,'flagsHex':format(ef,'032x'),'color':ec}})
        if d:bad.append({'character':char,'items':inv,'lust':lust,'fields':d,'native':e,'model':m})
    # 0.52.0: the model extrapolates beyond three copies from the 1..3 samples (see at()). That region used to be
    # untested, so a second held-out set samples 4..6 copies and compares native against the extrapolation.
    high=[];bad_high=[]
    for _ in range(1000):
        char=rng.choice(list(CHARS));inv={i:rng.choice([4,5,6]) for i in rng.sample(demo,rng.randint(1,4))};lust=rng.choice([0,2,5]) if 157 in inv else 0
        e,ef,ec=emulate(inv,char,lust);m,mf,mc=model(M,inv,char,lust)
        d=[s for s in STATS if abs(e[s]-m[s])>1e-4*max(1,abs(e[s]))]+(['flags'] if (ef&FLAG_MASK)!=mf else [])+(['color'] if any(abs(a-b)>1e-4 for a,b in zip(ec,mc)) else [])
        high.append({'character':char,'items':{str(k):v for k,v in inv.items()},'bloodyLustHits':lust,'native':{**{k:r6(v) for k,v in e.items()},'flags':ef&FLAG_MASK,'flagsHex':format(ef,'032x'),'color':ec}})
        if d:bad_high.append({'character':char,'items':inv,'lust':lust,'fields':d,'native':e,'model':m})
    print(json.dumps({'highCopyCombos':len(high),'highCopyMismatches':len(bad_high),'firstHighMismatches':bad_high[:2]},default=str))
    js='// Generated by scripts/extract-native-item-stats.py from the original EvaluateItems 0x763570.\n// Do not edit by hand; see docs/NATIVE-ITEM-STATS.md.\nexport const NATIVE_ITEM_STATS='+json.dumps(M,separators=(',',':'))+';\n'
    (ROOT/'native-item-stats.js').write_bytes(js.encode('utf8'))
    extra={i:fit_item(i,pre_orders) for i in EXTRA_STAT_IDS if i not in items}
    exjs='// Generated by scripts/extract-native-item-stats.py (probe-only extras).\n// Do not edit by hand.\nexport const NATIVE_ITEM_STATS_EXTRA='+json.dumps(extra,separators=(',',':'))+' ;\n'
    (ROOT/'native-item-stats-extra.js').write_bytes(exjs.encode('utf8'))
    print(json.dumps({'extraRows':len(extra),'extraWithOps':sum(1 for v in extra.values() if v.get('ops'))}))  # LF bytes: the hash below must match the file
    out=ROOT/'qa/native-item-stats';out.mkdir(parents=True,exist_ok=True)
    evidence={'schemaVersion':1,'peSha256':NR.PE_SHA,'generatorSha256':sha(__file__),'runnerSha256':sha(NR.__file__),
        'initEvidence':{'path':str(NR.INIT_EVIDENCE),'sha256':sha(NR.INIT_EVIDENCE),'phase':R.init_phase},
        'sources':{'items':{'path':str(ITEMS_XML),'sha256':sha(ITEMS_XML)},'pools':{'path':str(POOLS_XML),'sha256':sha(POOLS_XML)},'instructions':{'path':str(INSTRUCTIONS),'sha256':sha(INSTRUCTIONS)}},
        'cacheFlags':hex(NR.CACHE_FLAGS),'stubs':NR.STUBS,'baseline':base,'characters':chars,
        'rawTable':{str(k):v for k,v in raw.items()},'classification':{str(k):v for k,v in classification.items()},
        'demoItems':demo,'newItems':new,'sharedGroups':groups,'model':M,
        # 0.52.0: the high-copy set exercises the at() extrapolation (4..6 copies) instead of leaving it untested.
        'validation':{'combos':len(combos),'mismatches':bad,'combosHigh':len(high),'mismatchesHigh':bad_high},'combos':combos,
        'modelSha256':hashlib.sha256(js.encode()).hexdigest()}
    (out/'evidence.json').write_text(json.dumps(evidence,separators=(',',':')),encoding='utf8')
    print(json.dumps({'collectibles':len(raw),'changed':sum(1 for v in raw.values() if 'error' not in v['x1'] and v['x1']!=base),'demo':len(demo),'new':new,'sharedGroups':groups,'colorKinds':{i:items[i]['colorKind'] for i in colored},'combos':len(combos),'mismatches':len(bad),'firstMismatches':bad[:5]},default=str))

if __name__=='__main__':main()
