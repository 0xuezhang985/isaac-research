"""Execute the original two RGBA lookup branches over the complete byte domain."""
from pathlib import Path
import contextlib,hashlib,json,struct

def run(h,M,out):
 O=Path(out);O.mkdir(parents=True,exist_ok=False);(O/'native-alpha-lookup.py').write_bytes(Path(__file__).read_bytes())
 X=M.X;entry=h.u.reg_read(X.UC_X86_REG_EIP);assert entry==0x756893
 context=h.u.context_save();seh=bytes(h.u.mem_read(0,4));flags=h.ri(0xc798e4);oldStop=h.pngStopAddress;oldOut=h.restore.__func__.__globals__['O']
 player=bytes(h.u.mem_read(M.P.PLAYER,0x2f00));rng=h.rng_snapshot();h.restore.__func__.__globals__['O']=O
 h.restore([0xa663c0]);tables={}
 for name,address in [('normal',0xc23640),('alternate',0xc13640)]:
  raw=h.pe.bytes_at(address,65536);h.put(address,raw);tables[name]=raw;(O/(name+'.lut')).write_bytes(raw)
 normal=bytes((alpha*color+127)//255 for alpha in range(256) for color in range(256));assert tables['normal']==normal
 pixels=bytes(v for alpha in range(256) for color in range(256) for v in [color,255-color,(color*37)%256,alpha])
 (O/'input.rgba').write_bytes(pixels);buffer=h.owned_alloc(len(pixels));beforeNodes=len(h.owned);results=[]
 stop=0x3b00ff00;sp=0x3b00f000
 try:
  for name,value in [('normal',flags),('alternate',flags|8)]:
   h.u.context_restore(context);h.u.mem_write(buffer,pixels);h.pi(0xc798e4,value);h.pi(sp,stop);h.pi(sp+4,256)
   h.u.reg_write(X.UC_X86_REG_ESP,sp);h.u.reg_write(X.UC_X86_REG_EIP,0xa663c0);h.u.reg_write(X.UC_X86_REG_ECX,buffer);h.u.reg_write(X.UC_X86_REG_EDX,256);h.pngStopAddress=stop
   stages=[]
   for part in range(8):
    label=name+'-'+str(part+1)
    with (O/(label+'.console.txt')).open('w',encoding='utf8') as stream,contextlib.redirect_stdout(stream):h.resume(label)
    r=json.loads((O/(label+'.json')).read_text('utf8'));stages.append({k:r[k] for k in ['boundary','instructions','error','fault']})
    assert not r['error'] and not r['fault'],r['error']
    if h.u.reg_read(X.UC_X86_REG_EIP)==stop:break
   assert h.u.reg_read(X.UC_X86_REG_EIP)==stop
   actual=bytes(h.u.mem_read(buffer,len(pixels)));expected=bytearray()
   for i in range(0,len(pixels),4):
    red,green,blue,alpha=pixels[i:i+4]
    expected.extend([tables[name][alpha*256+v] for v in [red,green,blue]]+[alpha])
   assert actual==expected and len(h.owned)==beforeNodes
   assert bytes(h.u.mem_read(M.P.PLAYER,0x2f00))==player and h.rng_snapshot()==rng
   (O/(name+'.rgba')).write_bytes(actual)
   results.append(dict(name=name,flags=value,pixels=65536,channels=196608,stages=stages,sha256=hashlib.sha256(actual).hexdigest(),lookupSha256=hashlib.sha256(tables[name]).hexdigest(),matchesIndependentLookup=True))
  result=dict(passed=True,function='0xa663c0',cases=results,regularLookupFormula='floor((alpha * color + 127) / 255)',alternateFormula='Unknown; compared against exact original PE table',callerBoundary=hex(entry),buffer=hex(buffer),standaloneFunctionInputs=True,fullPngCallerExecuted=False,naturalStartup=False,acceptedMilestonesAdded=0)
  (O/'result.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');return result
 finally:
  h.u.context_restore(context);h.u.mem_write(0,seh);h.pi(0xc798e4,flags);h.pngStopAddress=oldStop;h.restore.__func__.__globals__['O']=oldOut
