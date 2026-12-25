from pathlib import Path
import hashlib,json,runpy,struct,sys,xml.etree.ElementTree as ET,datetime
sys.dont_write_bytecode=True
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');A=Path(r'F:\xuhuohua\isaac-re-analysis');B=A/'resource_work/all_assets_by_pack'
sys.path.insert(0,str(A/'python_deps'))
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe')
assert pe.sha=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
index=pe.bytes_at(0x5c746c+77-33,1)[0];handler=struct.unpack('<I',pe.bytes_at(0x5c73a0+4*index,4))[0]
print('DISPATCH',index,hex(handler))
rows=[]
for p in B.glob('*/resources*/items.xml'):
 try:rows.append(dict(path=str(p),sha256=sha(p),items=[e.attrib for e in ET.parse(p).getroot() if e.tag=='active' and e.get('id')=='77']))
 except ET.ParseError as err:rows.append(dict(path=str(p),sha256=sha(p),parseError=str(err)))
costumes=[]
for p in B.glob('*/resources*/costumes2.xml'):
 costumes.append(dict(path=str(p),sha256=sha(p),matches=[e.attrib for e in ET.parse(p).getroot() if e.get('type')=='active' and e.get('id')=='77']))
ranges=[];asm=[]
for name,start,size in [('handler77',handler,200),('ordinaryEffectAdd',0x5c7264,100),('speed77',0x7687e0,240)]:
 raw=pe.bytes_at(start,size);ins=list(Cs(CS_ARCH_X86,CS_MODE_32).disasm(raw,start));ranges.append(dict(name=name,start=hex(start),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()));asm.append(name+'\n'+'\n'.join(f'{i.address:#x}: {i.mnemonic} {i.op_str}'for i in ins))
out=E/'source-identity.json';assert not out.exists();out.write_text(json.dumps(dict(at=datetime.datetime.now(datetime.timezone.utc).isoformat(),targetSHA256=pe.sha,dispatch=dict(item=77,index=index,handler=hex(handler)),items=rows,costumes=costumes,ranges=ranges,previousTurn='progress: 1.03.44 Strength runtime integrated and sealed; active goal unchanged'),indent=2)+'\n',encoding='utf-8')
(E/'dispatch.asm.txt').write_text('\n\n'.join(asm)+'\n',encoding='utf-8');print('\n'.join(asm[:2]));print('ITEMS',rows);print('COSTUMES',costumes)
files=list(R.glob('*.js'))+[R/'assets/data.json',R/'assets/SOURCE-MANIFEST.json',R/'package.json',R/'index.html',R/'migration-progress.json']
(E/'baseline.json').write_text(json.dumps([dict(path=str(p),sha256=sha(p))for p in files],indent=2)+'\n',encoding='utf-8')
