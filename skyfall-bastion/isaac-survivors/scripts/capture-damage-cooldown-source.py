from pathlib import Path
import sys,runpy,json,hashlib,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1];A=Path(r'F:\xuhuohua\isaac-re-analysis');O=R/'qa/v0.12.0'
sys.path.insert(0,str(A/'python_deps'))
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
old=json.loads((R/'qa/v0.11.0/invulnerability-source.json').read_text(encoding='utf8'))['files']
assert all(sha(Path(f['path']))==f['sha256'] for f in old)
pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe')
spots=[];asm=[]
for name,start,end in [('unreducedQuantization',0x773c2c,0x773c52),('astralFlagOverwrite',0x777e42,0x777e9f),('tickBeforeNormalFlagGuard',0x788749,0x7887aa)]:
 raw=pe.bytes_at(start,end-start);ins=list(Cs(CS_ARCH_X86,CS_MODE_32).disasm(raw,start));assert sum(i.size for i in ins)==len(raw),(name,len(raw),sum(i.size for i in ins))
 spots.append(dict(name=name,start=hex(start),endExclusive=hex(end),bytes=len(raw),sha256=hashlib.sha256(raw).hexdigest()));asm.append(name+'\n'+'\n'.join(f'{i.address:#x}: {i.mnemonic} {i.op_str}' for i in ins))
paths=[Path(f['path']) for f in old]+[A/f'native_full/pseudocode/{f}.c' for f in ['00417470','007cb6e0','0060d090','004361d0']]
files=[dict(path=str(p),bytes=p.stat().st_size,sha256=sha(p)) for p in dict.fromkeys(paths)]
xml=A/'resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml';nodes=[n for n in ET.parse(xml).getroot() if (n.tag=='passive' and n.get('id')=='677') or (n.tag=='trinket' and n.get('id')=='81')];assert len(nodes)==2
out=dict(targetSHA256=pe.sha,files=files,staticSpots=spots,xml=[dict(kind=n.tag,**n.attrib) for n in nodes],proof=dict(path='qa/native-damage-cooldown-evidence.json',sha256=sha(R/'qa/native-damage-cooldown-evidence.json')),scope='Read-only static caller/field identity and bounded prepared numeric replay. No original process, whole TakeDamage or native scheduler execution.')
(O/'damage-cooldown-source.json').write_text(json.dumps(out,ensure_ascii=False,indent=2)+'\n',encoding='utf8');(O/'damage-cooldown-source.asm.txt').write_text('\n\n'.join(asm)+'\n',encoding='utf8')
print(json.dumps(dict(sourceFiles=len(files),staticSpots=len(spots))))
