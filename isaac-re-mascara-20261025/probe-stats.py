"""Original EvaluateItems on explicit ordinary fixtures, new outputs only.
Reuses the existing REA-backed stat runner and extraction algorithm read-only.
"""
from pathlib import Path
import sys,importlib.util,json,hashlib,random,argparse
sys.dont_write_bytecode=True
R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');O=Path(__file__).resolve().parent
sys.path.insert(0,str(R/'scripts'))
s=importlib.util.spec_from_file_location('extract',R/'scripts/extract-native-item-stats.py');G=importlib.util.module_from_spec(s);s.loader.exec_module(G)
s=importlib.util.spec_from_file_location('effects',R/'scripts/probe-native-temporary-stats.py');T=importlib.util.module_from_spec(s);s.loader.exec_module(T)
import re,struct
p=argparse.ArgumentParser();p.add_argument('--out',type=Path,required=True);args=p.parse_args()
if args.out.exists():raise SystemExit('Refusing overwrite')
M=json.loads(re.search(r'export const NATIVE_ITEM_STATS\s*=\s*(\{.*\});', (R/'native-item-stats.js').read_text(encoding='utf8'), re.S)[1])
orders={int(k):v.get('upsOrder') for k,v in M['items'].items()}
fits={str(i):G.fit_item(i,orders) for i in (6,310)}
for k,v in fits.items():v['colorKind']='chain';v['pickup']={}
rng=random.Random(310006);cases=[];seen=set()
def add(char,inv,effects=None):
    q={'character':char,'inventory':{int(i):n for i,n in inv.items() if n},'effects':effects or []}
    key=json.dumps(q,sort_keys=True)
    if key not in seen:seen.add(key);cases.append(q)
chars=T.CHARACTERS
for char in chars:
    for id in (6,310):
        for n in (1,2,3,6):
            for rest in ({},{1:2},{4:1,12:1},{2:1,153:1},{2:1,153:1,245:1},{3:1},{259:1},{7:1}):
                for effects in ([],[{'id':122,'kind':1,'count':2,'timeout':0}],[{'id':192,'kind':3,'count':1,'timeout':0}],[{'id':34,'kind':3,'count':1,'timeout':0}]):add(char,{**rest,id:n},effects)
        for other in M['items']:add(char,{id:1,int(other):1})
    add(char,{6:1,310:1})
ids=list(map(int,M['items']))
for _ in range(3000):
    inv={i:rng.randint(1,3) for i in rng.sample(ids,rng.randint(0,9))};inv[310]=rng.choice([1,2,3,6]);add(rng.choice(list(chars)),inv)
runner=T.EffectRunner();results=[];failures=[]
for i,q in enumerate(cases):
    try:results.append({'input':q,'native':runner.evaluate(q['inventory'],chars[q['character']],q['effects'])})
    except Exception as e:failures.append({'input':q,'error':str(e)})
    if i%500==0:print('sampled',i,'of',len(cases),flush=True)
constants={hex(a):{'bits':bytes(runner.uc.mem_read(a,4)).hex(),'float':struct.unpack('<f',runner.uc.mem_read(a,4))[0]} for a in (0xbaa328,0xbaa198,0xba9ff4)}
report={'targetSHA256':T.N.PE_SHA,'scope':'Original EvaluateItems entry-to-return on prepared ordinary player; no live engine, original clock, weapon lifecycle or presentation proof. Six explicit inventory/CRT/environment adapters. ColorKind remains a candidate until differential.', 'explicitAdapters':T.N.STUBS,'flags':hex(T.N.CACHE_FLAGS),'fitRows':fits,'constants':constants,'sources':[{'path':str(x),'sha256':hashlib.sha256(x.read_bytes()).hexdigest()} for x in (Path(G.__file__),Path(T.__file__),Path(T.N.__file__),R/'native-item-stats.js',Path(__file__))],'cases':results,'failures':failures}
args.out.parent.mkdir(parents=True,exist_ok=True)
with args.out.open('x',encoding='utf8') as f:json.dump(report,f,ensure_ascii=False,separators=(',',':'))
print(json.dumps({'cases':len(results),'failures':len(failures),'fitRows':fits,'constants':constants}))
if failures:raise SystemExit(1)
