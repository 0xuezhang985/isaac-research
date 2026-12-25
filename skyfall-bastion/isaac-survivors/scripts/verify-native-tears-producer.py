"""Original stat-cache entry through tears curve; no prepared T/gates or query stubs.

Weapon cache must already be resolved (bit 0x100 clear); stop before Eye Drops.
"""
from pathlib import Path
import argparse,copy,hashlib,importlib.util,json,random
ROOT=Path(__file__).resolve().parents[1]
spec=importlib.util.spec_from_file_location('counts',Path(__file__).with_name('verify-native-collectible-count.py'));CQ=importlib.util.module_from_spec(spec);spec.loader.exec_module(CQ)
CODE={**CQ.CODE,'fireCachePrelude':(0x763570,0x763b99),'tearsProducer':(0x7640a9,0x764945),
      'statVectorIndex':(0x42c810,0x42c81f),'experimentalRng':(0x7e90f0,0x7e912e),
      'temporaryTrinketPresence':(0x930640,0x930678),'activeCharge':(0x7910f0,0x7911b8),
      'activeMaxByItem':(0x7911f0,0x791316),'activeMaxBySlot':(0x791320,0x791375),
      'curveMin':(0x40c780,0x40c78d),'curveMax':(0x41cb70,0x41cb7d),'curveSqrtEntry':(0x431260,0x431268),'curveSqrt':(0x435a50,0x435a7c)}
PASSIVE=[32,80,381,1,370,341,342,183,394,547,601,598,6,669,564,255,115,72,196,182,189,101,90,331,237,438,443,465]
ACTIVE=[35,263,286,348,510,489,713,722,711,422,655,326,100]
def fire_cache():return dict(flags1574=2,baseCounts16d4=[0]*17,transform7Count=0,transform15Count=0,counter18c4=0,edenTears1550=0,redCharge1da8=0,soulCharge1dac=0,active0=dict(charge=0,battery=0,varData=0),candyStats1db0=[0]*6,soulStats1dbc=[0]*6)
def base():
    q=CQ.base();ids=sorted({c['id'] for c in q['configs']}|set(PASSIVE+ACTIVE+[22,23,24,25,26,346,456,707,664,671,686,304,245]))
    q['configs']=[CQ.TR.INV.item(id) for id in ids]
    for c in [*q['configs'],*q['negativeConfigs']]:c.update(maxCharges=0,chargeType=0)
    for p in q['players']:p['fireCache']=fire_cache()
    q['game']['roomDescriptorSeed5c']=123456789;return q
def fixtures():
    rows=[]
    def add(q,label,index=0):rows.append(dict(input=copy.deepcopy(q),query=dict(mode='tearsProducer',index=index,id=0,ignore=False),label=label))
    add(base(),'empty Isaac real prelude through curve')
    for id in PASSIVE:
        for n in [1,2,-1]:
            q=base();q['players'][0]['counts']=[dict(id=id,value=n)];add(q,'native quantity contribution '+str(id))
    for id in [1,6,342,237,625]:
        for n in [-1,0,2]:
            q=base();q['players'][0]['effects']=[dict(type=1,id=id,count=n)];add(q,'temporary count or presence '+str(id))
    for typ in range(41):
        q=base();q['players'][0]['playerType']=typ;add(q,'native character offset '+str(typ))
    for typ in [1,2,3,4]:
        q=base();q['players'][0]['effects']=[dict(type=typ,id=162,count=0)];add(q,'type2 trinket presence is not null effect')
    for seed in [1,2,12345,0xffffffff]:
        for disabled in [False,True]:
            q=base();q['game']['roomDescriptorSeed5c']=seed;q['players'][0].update(effectsDisabled=disabled,effects=[dict(type=1,id=240,count=0)]);add(q,'original experimental shuffle and separate descriptor seed')
    for id in [22,23,24,25,26,346,456,707]:
        q=base();q['players'][0]['counts']=[dict(id=664,value=1),dict(id=id,value=3)];add(q,'Binge Eater real food query '+str(id))
    for values in [[0]*6,[1,2,3,4,5,6],[65535,32768,32767,100,0,1]]:
        q=base();p=q['players'][0];p['counts']=[dict(id=671,value=1),dict(id=686,value=1)];p['fireCache'].update(candyStats1db0=values,soulStats1dbc=values[::-1]);add(q,'unsigned acquired-stat banks')
    for id in [10,11,26,96,92,100,101]:
        for raw in [id,id|0x8000]:
            q=base();p=q['players'][0];p['trinkets']['slots'][0]=raw;p['activeItems'][0]=286;p['fireCache']['active0']=dict(charge=0,battery=6,varData=6);add(q,'real trinket and active charge gates '+str(raw))
    for active in ACTIVE:
        for typ in [0,18,26,36,37,38,39]:
            q=base();p=q['players'][0];p['playerType']=typ;p['activeItems'][0]=active;p['counts']=[dict(id=619,value=1)];p['trinkets']['slots'][0]=101
            p['fireCache'].update(active0=dict(charge=0,battery=2,varData=1),redCharge1da8=3,soulCharge1dac=5,transform15Count=3)
            c=next(c for c in q['configs'] if c['id']==active);c.update(type=3,maxCharges=6,chargeType=0);add(q,'active helper special cases '+str(active))
    for charge,battery,cap,kind in [(0,0,0,0),(0,0,6,0),(0,6,6,0),(6,0,6,0),(3,1,6,0),(2147483647,1,6,0),(0,0,13,2),(0,0,12,2),(0,0,6,1),(-1,0,-2,0)]:
        q=base();p=q['players'][0];p['activeItems'][0]=100;p['playerType']=18;p['fireCache'].update(active0=dict(charge=charge,battery=battery,varData=0),redCharge1da8=3);p['trinkets']['slots']=[100,101];p['counts']=[dict(id=139,value=1)]
        next(c for c in q['configs'] if c['id']==100).update(type=3,maxCharges=cap,chargeType=kind);add(q,'charge signed overflow and bulb predicates')
    for disabled,ghost in [(False,False),(True,False),(False,True),(True,True)]:
        q=base();p=q['players'][0];p.update(flag202c=disabled,flag20a9=ghost,counts=[dict(id=1,value=1)]);p['fireCache'].update(transform7Count=3,baseCounts16d4=[0]*15+[2,3]);add(q,'suppression affects base counts and transformations')
    for flags in [2,3,6,10,0x1b]:
        for item in [None,304,392]:
            q=base();p=q['players'][0];p['fireCache']['flags1574']=flags;p['counts']=[] if item is None else [dict(id=item,value=1)];add(q,'native cache dependencies without weapon rebuild')
    for typ in [14,33]:
        q=base();q['players'][0].update(playerType=typ,counts=[dict(id=245,value=1)]);add(q,'20/20 cancels character-specific tears penalty')
    for active,data,transform,typ,has619,missing in [(286,0,0,0,False,False),(489,0,0,0,False,False),(489,65536,0,0,False,True),(722,0,0,37,False,False),(711,0,0,29,False,False),(422,3,0,0,False,False),(35,1,0,0,False,False),(35,2,3,0,False,False),(286,1,0,18,False,True)]:
        q=base();p=q['players'][0];p['playerType']=typ;p['activeItems'][0]=active;p['counts']=[dict(id=619,value=1)] if has619 else []
        p['fireCache'].update(active0=dict(charge=0,battery=0,varData=data),transform15Count=transform,redCharge1da8=3)
        next(c for c in q['configs'] if c['id']==active).update(type=3,maxCharges=6,chargeType=0)
        if missing:q['configs']=[c for c in q['configs'] if c['id']!=active]
        add(q,'active native fallback and absent config '+str(active))
    for extra in [-1,0]:
        q=base();p=q['players'][0];p['playerType']=18;p['activeItems'][0]=100;p['fireCache']['redCharge1da8']=extra
        next(c for c in q['configs'] if c['id']==100).update(type=3,maxCharges=6,chargeType=1);add(q,'nonpositive extra charge does not fill timed active')
    q=base();q['players'][0].update(effectsDisabled=True,effects=[dict(type=2,id=162,count=1)]);add(q,'disabled temporary trinket presence')
    for typ in [0,9,30,25]:
        for extra in [-.7,.7]:
            q=base();p=q['players'][0];p['playerType']=typ;p['fireCache'].update(edenTears1550=extra,counter18c4=1);add(q,'persistent Eden field and timed counter')
    for id in [1,6,237,196]:
        q=base();q['players'][0]['counts']=[dict(id=id,value=2147483647)];q['players'][0]['effects']=[dict(type=1,id=id,count=2147483647)];add(q,'integer wrap before float conversion '+str(id))
    rng=random.Random(2026101625)
    for _ in range(40):
        q=base();p=q['players'][0];p['counts']=[dict(id=id,value=rng.randrange(-2,4)) for id in rng.sample(PASSIVE,6)];p['playerType']=rng.randrange(41)
        p['fireCache'].update(counter18c4=rng.choice([-1,0,1,150]),transform7Count=rng.randrange(5),edenTears1550=rng.uniform(-2,2),baseCounts16d4=[0]*15+[rng.randrange(-2,4),rng.randrange(-2,4)])
        p['effects']=[dict(type=rng.choice([1,2,4]),id=rng.choice([1,6,162,237,240,625]),count=rng.randrange(-2,4))];add(q,'seeded interacting source combinations')
    return rows
def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,default=ROOT/'qa/native-tears-producer-evidence.json');ap.add_argument('--limit',type=int);args=ap.parse_args()
    from native_query_harness import capture_queries
    rows=fixtures();result=capture_queries(args.analysis_root,rows if args.limit is None else rows[:args.limit],CODE,trinkets=True)
    result.update(scope='Original cache entry and true prelude through T and curve; resolved weapon cache required; not post-curve modifiers/final MaxFireDelay or runtime integration.',generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={f:hashlib.sha256((ROOT/'scripts'/f).read_bytes()).hexdigest() for f in ['verify-native-inventory.py','verify-native-trinkets.py','verify-native-collectible-count.py']})
    args.output.write_text(json.dumps(result,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:result[k] for k in ['totalCases','codeBytes','executedInstructions','helperCounts']}))
if __name__=='__main__':main()
