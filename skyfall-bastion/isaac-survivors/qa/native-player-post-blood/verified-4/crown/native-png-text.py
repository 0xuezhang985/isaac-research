"""Restore native tEXt handling and observe its actual metadata writes."""
from pathlib import Path
import json
def install(h,M,out):
 out=Path(out);(out/'native-png-text.py').write_bytes(Path(__file__).read_bytes())
 h.restore([0xab2040,0xa63390]);h.u.ctl_flush_tb();events=[];pending=[];previous=M.Harness.hook
 def hook(this,u,a,size,_):
  sp=u.reg_read(M.X.UC_X86_REG_ESP)
  if a==0xa63390:
   pending.append(dict(returnAddress=this.ri(sp),info=u.reg_read(M.X.UC_X86_REG_EDX)))
  if pending and a==pending[-1]['returnAddress']:
   p=pending.pop();info=p['info'];count=this.ri(info+0x30);table=this.ri(info+0x38);assert count==1
   key=this.ri(table+4);value=this.ri(table+8);length=this.ri(table+12)
   event=dict(returnAddress=hex(a),info=hex(info),count=count,capacity=this.ri(info+0x34),table=hex(table),keyAddress=hex(key),valueAddress=hex(value),key=this.cstr(key),value=this.cstr(value),length=length)
   assert event['key']=='Software' and event['value']=='Adobe ImageReady' and length==15
   events.append(event);(out/'png-text.json').write_text(json.dumps(events,indent=2)+'\n',encoding='utf8')
  return previous(this,u,a,size,_)
 M.Harness.hook=hook;return events
