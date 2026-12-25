"""Restore native tEXt handling and observe its actual metadata writes."""
from pathlib import Path
import json,zlib
def install(h,M,out):
 out=Path(out);(out/'native-png-text.py').write_bytes(Path(__file__).read_bytes())
 # Expected metadata comes from the pinned source bytes, not the editor name
 # guessed by the first probe. This fixture deliberately covers one tEXt chunk.
 raw=h.pngBytes;offset=8;expected=[]
 assert raw[:8]==b'\x89PNG\r\n\x1a\n'
 while offset<len(raw):
  assert offset+12<=len(raw)
  length=int.from_bytes(raw[offset:offset+4],'big');end=offset+12+length;assert end<=len(raw)
  kind=raw[offset+4:offset+8];payload=raw[offset+8:end-4]
  assert zlib.crc32(kind+payload)==int.from_bytes(raw[end-4:end],'big')
  if kind==b'tEXt':
   key,value=payload.split(b'\0',1);expected.append(dict(key=key.decode('latin1'),value=value.decode('latin1'),length=len(value)))
  offset=end
 assert len(expected)==1
 h.restore([0xab2040,0xa63390]);h.u.ctl_flush_tb();events=[];pending=[];previous=M.Harness.hook
 def hook(this,u,a,size,_):
  sp=u.reg_read(M.X.UC_X86_REG_ESP)
  if a==0xa63390:
   pending.append(dict(returnAddress=this.ri(sp),info=u.reg_read(M.X.UC_X86_REG_EDX)))
  if pending and a==pending[-1]['returnAddress']:
   p=pending.pop();info=p['info'];count=this.ri(info+0x30);table=this.ri(info+0x38);assert count==1
   key=this.ri(table+4);value=this.ri(table+8);length=this.ri(table+12)
   event=dict(returnAddress=hex(a),info=hex(info),count=count,capacity=this.ri(info+0x34),table=hex(table),keyAddress=hex(key),valueAddress=hex(value),key=this.cstr(key),value=this.cstr(value),length=length)
   event['sourceExpected']=expected[0]
   events.append(event);(out/'png-text.json').write_text(json.dumps(events,indent=2)+'\n',encoding='utf8')
   assert {k:event[k] for k in ['key','value','length']}==expected[0]
  return previous(this,u,a,size,_)
 M.Harness.hook=hook;return events
