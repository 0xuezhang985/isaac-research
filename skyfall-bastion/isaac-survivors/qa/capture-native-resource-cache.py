"""Finish the actual seven-slot loop and retain its next genuine call boundary."""
from pathlib import Path
import hashlib,json

def run(h,M,runner,out):
 out=Path(out);assert len(runner.units)==6 and not runner.inResource
 def save(name,value):(out/name).write_text(json.dumps(value,indent=2)+'\n',encoding='utf8')
 runner.resume([0x756a47],'seven-slot-loop-exit')
 assert h.u.reg_read(M.X.UC_X86_REG_EAX)==0x1c
 sprites=[]
 for index in range(7):
  offset=0x758+index*0x114;sprite=M.P.PLAYER+offset;raw=bytes(h.u.mem_read(sprite,0x114));assert raw[0x109]==1
  layers=h.ri(sprite+0x7c);count=h.ri(sprite+0x80);assert count==3
  images=[h.ri(layers+i*0xa0+0x98) for i in range(count)]
  assert len(set(images))==1 and h.ri(images[0]+0x58)==4
  (out/f'slot-{index}.bin').write_bytes(raw)
  sprites.append(dict(index=index,offset=offset,path=h.strval(sprite),layers=hex(layers),animations=hex(h.ri(sprite+0x74)),images=[hex(i) for i in images],texture=4))
 assert len({s['layers'] for s in sprites})==7 and sprites[0]['animations']==sprites[1]['animations']
 save('loop-exit.json',dict(passed=True,boundary='0x756a47',counter=28,slots=sprites,textures=h.pngGpuDevice.textures,pixels=runner.gpu_readback(h.pngGpuDevice.textures),completePlayerInit=False))
 old=json.loads((Path(__file__).resolve().parents[1]/'qa/native-player-resource-sequence/verified-3/native-spans.json').read_text('utf8'))
 for span in old:
  address=int(span['address'],16);raw=bytes(h.u.mem_read(address,span['bytes']))
  assert raw==h.pe.bytes_at(address,span['bytes']) and hashlib.sha256(raw).hexdigest()==span['sha256'],span
 save('native-spans.json',old)
 # No native GL call occurred in this recorder: readbacks are QA observations.
 (runner.gpu.out/'gpu.json').write_text(json.dumps(dict(device=runner.gpu.device.info,initialTextures=runner.gpu.initialTextures,textures=runner.gpu.device.textures,trace=runner.gpu.trace,qaReadback=runner.gpu_readback(h.pngGpuDevice.textures)),indent=2)+'\n',encoding='utf8')
 runner.resume([0x756a86],'next-init-call')
 sp=h.u.reg_read(M.X.UC_X86_REG_ESP);call=bytes(h.u.mem_read(0x756a86,5));assert call==h.pe.bytes_at(0x756a86,5)
 result=dict(boundary='0x756a86',target='0x7a6450',callBytes=call.hex(),ecx=hex(h.u.reg_read(M.X.UC_X86_REG_ECX)),arguments=[h.ri(sp),h.ri(sp+4)],executed=False,completePlayerInit=False,naturalStartup=False)
 save('next-call.json',result);return result
