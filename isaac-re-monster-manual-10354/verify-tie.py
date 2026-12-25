import sys
sys.dont_write_bytecode=True
from pathlib import Path
import json,struct,importlib.util
s=importlib.util.spec_from_file_location('mm',Path(__file__).with_name('replay.py'));mm=importlib.util.module_from_spec(s);s.loader.exec_module(mm)
def main(out):
 assert out.parent==mm.home and not out.exists()
 info=json.loads((mm.home/'witness-a.json').read_bytes())['tie'];r=mm.Replay();scores=[]
 def read(u,a,n,d):
  id=u.reg_read(mm.X.UC_X86_REG_EDI);score=struct.unpack('<f',bytes(u.mem_read(r.ebp-0x5e0,4)))[0];saved=struct.unpack('<f',bytes(u.mem_read(r.ebp-0x5d4,4)))[0];scores.append([id,score,saved])
 r.u.hook_add(mm.U.UC_HOOK_CODE,read,begin=0x5b6b7f,end=0x5b6b7f)
 r.prepare(info['seed'],mm.ids,{},[]);state=r.run(['manual'])[0];hi=max(x[1] for x in scores);tied=[i for i,v,_ in scores if v==hi];assert tied==[info['first'],info['later']] and state['history']==[tied[0]]
 with out.open('x',encoding='utf8') as f:json.dump(dict(generator=mm.sha(__file__),seed=info['seed'],scores=scores,won=state['history'][0],peak=hi,tied=tied),f,separators=(',',':'));f.write('\n')
 print(tied,hi)
if __name__=='__main__':main(Path(sys.argv[1]).resolve())
