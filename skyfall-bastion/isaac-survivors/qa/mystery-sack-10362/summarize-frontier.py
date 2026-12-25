"""Derived numeric evidence only. Zero-subtype preflight never promotes a playable item."""
from pathlib import Path
import json,gzip,hashlib,collections
q=Path(__file__).resolve().parent;root=q.parent.parent;z=root.parent.parent/'isaac-re-zero-frontier-10362'
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
read=lambda p:json.loads(p.read_bytes())
for a,b in [('a','b'),('fast-a','fast-b'),('weights-a','weights-b'),('last-a','last-b'),('sweep-a','sweep-b')]:
 assert sha(z/(a+'.json'))==sha(z/(b+'.json')),(a,b)
j=read(z/'last-a.json');s=read(z/'sweep-a.json');f=read(q/'family-delivery/frontier.json');r=next(x for x in f['rows'] if x['id']==362);assert j['originalPE']==f['originalPE'] and not r['inGame']
original=json.loads(gzip.decompress((root/'qa/familiar-rewards-10356/factory.json.gz').read_bytes()))['rows']
keys=set()
for row in j['rows']:
 i=row['i'];rq,ro=original[i];assert rq[0]==j['body'] and ['spawn',5,row['v'],row['sub'],row['seed']] in ro[2]
 k=(i,row['profile'],row['role']);assert k not in keys;keys.add(k);assert ('stop' in row)^('out' in row)
bounded={k:v for k,v in sorted(j['summary'].items(),key=lambda x:int(x[0]))}
sweep={str(v):{'outputs':sorted({(rv,sub) for iv,profile,seed,rv,sub,rng in s['rows'] if iv==v}),'returns':sum(iv==v for iv,*_ in s['rows'])} for v in [10,30,90]}
assert len(s['seeds'])==len(set(s['seeds'])) and len(s['seeds'])*6==len(s['rows'])+sum(s['stops'].values())
e={'item':362,'body':j['body'],'peSHA256':j['originalPE'],'producerSHA256':j['factorySHA'],'rawDirectory':str(z),'rawSha256':{name:sha(z/name) for name in ['a.json','fast-a.json','weights-a.json','last-a.json','sweep-a.json','expanded4.py','probe_last.py','sweep.py']},'factoryRows':len({x[0] for x in keys}),'sourceSeedProfileCases':len(keys),'returned':sum(v['returned'] for v in bounded.values()),'perRequest':bounded,'independentSweep':{'seeds':len(s['seeds']),'returned':len(s['rows']),'outcomes':sweep,'stops':s['stops']},'newPlayable':[],'productionRandomSelectionEnabled':False,'limits':j['limits']+' Independent sweep adds empirical outputs, not full probabilities, floor overrides, or production consumers.'}
rea=z/'rea-pools.json'
if rea.exists():
 g=read(rea);assert all(d['status']=='ok' for d in g['normalized_result']['items']);e['ghidra']={'evidenceId':g['evidence_id'],'addresses':[d['address'] for d in g['normalized_result']['items']],'sha256':sha(rea)}
(q/'zero-frontier.json').write_text(json.dumps(e,indent=2)+'\n',encoding='utf-8')
print('source',e['factoryRows'],len(keys),e['returned'],'sweep',sweep,'blocked',[(k,m['stops']) for k,m in bounded.items() if m['stops']])
