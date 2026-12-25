"""Map the stock 59-candidate set to actual CheckFamiliar requests; do not infer AI from identities."""
import sys,json,hashlib
from pathlib import Path
sys.dont_write_bytecode=True
import importlib.util
sp=importlib.util.spec_from_file_location('manual_replay',Path(__file__).with_name('replay.py'));manual=importlib.util.module_from_spec(sp);sp.loader.exec_module(manual);ids,items,home=manual.ids,manual.items,manual.home
sys.path.insert(0,'F:/xuhuohua/isaac-re-box-friends-10352');import cache,importlib.util
spec=importlib.util.spec_from_file_location('special',cache.p/'special-cache.py');s=importlib.util.module_from_spec(spec);spec.loader.exec_module(s)
cache.b.fam=list(ids)
def main(dest):
 assert dest.parent==home and not dest.exists();assert all(items[i].tag=='familiar' for i in ids)
 ordinary=cache.Cache();special=s.Special();rows=[];exceptions=[]
 for i,start,site in cache.windows():
  try:
   samples=[[p,t,[ordinary.sample(i,p,t,start,site)]] for p,t in [(0,0),(1,0),(0,1),(1,1),(0,2),(2,3)]]
  except (AssertionError,ValueError,RuntimeError) as ex:
   exceptions.append([i,hex(start),str(ex)]);continue
  rows.append(dict(id=i,start=hex(start),request=hex(site),samples=samples))
 for i in (10,73,207):
  rows.append(dict(id=i,special=True,samples=[[p,t,special.sample(i,p,t,0)] for p,t in [(0,0),(1,0),(0,1),(1,1),(0,2),(2,3)]]))
 rows.sort(key=lambda x:x['id']);assert len({r['id'] for r in rows})==len(rows)
 out=dict(pe=cache.b.m['PE_SHA'],generator=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),rows=rows,notDecoded=sorted(set(ids)-{r['id'] for r in rows}),exceptions=exceptions,scope='Stock cache instruction ranges, ordinary player. Boundaries: input extra counters zero, RNG address prepared for special windows, CheckFamiliar request only. Not complete cache or AI.')
 with dest.open('x',encoding='utf8') as f:json.dump(out,f,separators=(',',':'));f.write('\n')
 print(len(rows),'of',len(ids),'open:',out['notDecoded'],'exceptions:',exceptions)
if __name__=='__main__':main(Path(sys.argv[1]).resolve())
