"""Learn the neutral chest-family contract from executed state, without copying PE code."""
import json,runpy,sys,itertools
from pathlib import Path
sys.dont_write_bytecode=True
case=runpy.run_path(str(Path(__file__).with_name('capture-chests.py')))['case'];r=case.__globals__['r'];u=r.u;m=r.m;X=r.X
def monitor(u,a,l,_):
 bp=u.reg_read(X.UC_X86_REG_EBP)
 if a==0x6db220:order.append(m.r(bp+4*u.reg_read(X.UC_X86_REG_EAX)-0x28))
 elif a==0x6db408:threshold.append(m.r(bp-0xb8))
 elif 0x6dd174<=m.r(u.reg_read(X.UC_X86_REG_ESP))<=0x6dd20c:streams.append(r.words(u.reg_read(X.UC_X86_REG_ECX),4))
for a in [0x6db220,0x6db408,0x7e90f0]:u.hook_add(r.U.UC_HOOK_CODE,monitor,begin=a,end=a)
def probe(s,held):
 global order,threshold,streams
 order=[];threshold=[];streams=[];row=case(s,held);return {'seed':s,'held':held,'visits':order,'thresholds':threshold,'streams':streams,'selector':row[3],'category':row[4],'requests':row[5]}
def main():
 src=probe(1,{});ids=src['visits'];assert len(set(ids))==len(ids)==5
 results=[src]
 for id in ids:
  for power in [1,2,3]:
   for s in range(1,200):
    x=probe(s,{id:power})
    if x['requests']:results.append(x);break
   else:raise ValueError('No single positive witness')
 for a,b in itertools.combinations(ids,2):
  for s in range(1,200):
   x=probe(s,{a:3,b:3})
   if x['requests']:results.append(x);break
  else:raise ValueError('No pair witness')
 return results
if __name__=='__main__':Path(sys.argv[1]).open('x',encoding='utf8').write(json.dumps(main(),separators=(',',':'))+'\n')
