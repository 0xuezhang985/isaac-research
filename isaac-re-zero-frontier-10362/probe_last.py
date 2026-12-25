"""Read-only native selector preflight from actual 362 body requests: successful returns vs first unmet calls."""
from pathlib import Path
import hashlib,json,gzip,sys,collections
sys.dont_write_bytecode=True
here=Path(__file__).parent; repo=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
sys.path.insert(0,str(here.parent/'isaac-re-mystery-resources-10361'))
from expanded4 import scope
factory=repo/'qa/familiar-rewards-10356/factory.json.gz'; data=json.loads(gzip.decompress(factory.read_bytes()))['rows']
fr=json.loads((repo/'qa/mystery-sack-10362/family-delivery/frontier.json').read_bytes());family=next(r for r in fr['rows'] if r['id']==362)
run=scope['machine'](); rows=[]; by={}
for i,(q,o) in enumerate(data):
 if q[0]!=family['variant']:continue
 for e in o[2]:
  if e[0]!='spawn':continue
  _,typ,v,s,seed=e;assert typ==5 and s==0
  for flags in (0,1):
   for role in sorted({0,q[4]}):
    slot={'i':i,'v':v,'sub':s,'seed':seed,'profile':flags,'role':role}
    try:
     z=run(v,s,seed,flags,0,[],role,0,0);assert z[2:4]==[1,4];slot['out']=[z[0],z[1],z[4]]
    except RuntimeError as exc:
     info=exc.args[0]
     if type(info)!=tuple or len(info)!=5:raise
     v1,s1,eip,calls,trace=info;assert(v1,s1)==(v,s);slot['stop']={'eip':eip,'caller':calls.get(eip,[[None]])[-1][0],'trace':trace,'exception':str(exc.__cause__)[:200]}
     # Never reuse a machine after the native frame did not return.
     run=scope['machine']()
    rows.append(slot)
assert set(family['requests'])=={str(s['v'])+'.'+str(s['sub']) for s in rows}
for s in rows:
 d=by.setdefault(s['v'],{'samples':0,'returned':0,'stops':{},'observed':[]});d['samples']+=1
 if 'out' in s:
  d['returned']+=1
  if s['out'][:2] not in d['observed']:d['observed'].append(s['out'][:2])
 else:
  sig=f"{s['stop']['eip']}@{s['stop']['caller']}";d['stops'][sig]=d['stops'].get(sig,0)+1
for d in by.values():d['observed'].sort()
h=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
report={'originalPE':h(scope['p']),'factorySHA':h(factory),'item':362,'body':family['variant'],'rows':rows,'summary':by,'limits':'Prepared standard early room, two preset flag profiles, empty inventory, trinket multiplier zero; only original producer seeds, not exhaustive. Native difficulty/vector and actual host VCRUNTIME140 memmove. Synthetic bounded allocator; missing game callees are not stubbed. No production or parity claim.'}
assert report['originalPE']==fr['originalPE']
with (here/sys.argv[1]).open('x',encoding='utf-8') as f:json.dump(report,f,separators=(',',':'))
print(json.dumps(by),flush=True)
