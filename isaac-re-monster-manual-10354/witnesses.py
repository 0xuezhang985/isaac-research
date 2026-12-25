"""Find witnesses without fixing native outputs; the real PE must reproduce every nomination."""
import sys
sys.dont_write_bytecode=True
import importlib.util,json,struct,hashlib
from pathlib import Path
sp=importlib.util.spec_from_file_location('mm',Path(__file__).with_name('replay.py'));mm=importlib.util.module_from_spec(sp);sp.loader.exec_module(mm)
import numpy as np
ids=mm.ids;scale=np.float32(struct.unpack('<f',bytes.fromhex('feff7f2f'))[0]);root=mm.home
def step(s,a,b,c):
 s=s^(s>>a);s=s^(s<<b);return s^(s>>c)
def find():
 found={};tie=None
 for start in range(1,10000000,65536):
  seeds=np.arange(start,start+65536,dtype=np.uint32);s=step(seeds,5,9,7);hi=np.full(s.shape,-1,dtype=np.float32);idx=np.zeros(s.shape,dtype=np.int32);equal=np.zeros(s.shape,dtype=bool);later=np.zeros(s.shape,dtype=np.int32)
  for i,id in enumerate(ids):
   s=step(s,1,21,20);score=s.astype(np.float32)*scale;better=score>hi;same=score==hi;idx[better]=i;equal[better]=False;equal[same]=True;later[same]=i;np.maximum(hi,score,out=hi)
  for i,id in enumerate(ids):
   if id not in found:
    ix=np.flatnonzero(idx==i)
    if ix.size:found[id]=int(seeds[ix[0]])
  if tie is None and np.any(equal):
   j=np.flatnonzero(equal)[0];tie=[int(seeds[j]),ids[idx[j]],ids[later[j]],float(hi[j])]
  if len(found)==len(ids) and tie:break
 assert len(found)==len(ids) and tie
 return found,tie
def main(out):
 assert out.parent==root and not out.exists();seeds,tie=find();r=mm.Replay();rows=[]
 for n,(id,seed) in enumerate([*seeds.items(),(tie[1],tie[0])]):
  r.prepare(seed,ids,{},[]);s=r.run(['manual'])[0];assert s['history']==[id] and s['visited']==ids
  rows.append(dict(seed=seed,id=id,itemRng=s['itemRng'],requests=s['requests'],tagScans=len(s['visited'])))
 data=dict(pe=mm.m['PE_SHA'],generator=mm.sha(__file__),rows=rows,tie=dict(seed=tie[0],first=tie[1],later=tie[2],score=tie[3]),scope='Search predicts witnesses, then 60 unmodified native branch runs assert actual winner and filter scans. Tie label independently reconstructed from native local scores in verify-tie.py.')
 with out.open('x',encoding='utf8') as f:json.dump(data,f,separators=(',',':'));f.write('\n')
 print(len(rows),tie)
if __name__=='__main__': main(Path(sys.argv[1]).resolve())
