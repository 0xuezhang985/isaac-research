"""Read-only source provenance and focused static disassembly. No target execution."""
from pathlib import Path
import runpy,sys,struct,json,hashlib,xml.etree.ElementTree as ET
ROOT=Path(__file__).resolve().parents[1]
SOURCE=Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0,str(SOURCE/'python_deps'))
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
pe=runpy.run_path(str(ROOT/'scripts/verify-native-fire-rate.py'))['PE'](SOURCE/'native_target/isaac-ng.exe')
out=ROOT/'qa/v0.9.0';out.mkdir(exist_ok=True)
names=['007588a0','00758a70','00758d00','00758f90','007592a0','007591e0','00759220','007cae60','007cafe0','007cb060','007ce420','007c9ea0','007ca7c0','007cabc0','007cacb0','007729d0','006ac530','00866960']
paths=[SOURCE/f'native_full/pseudocode/{n}.c' for n in names]+[SOURCE/'native_retry/pseudocode/00763570.c']
assets=SOURCE/'resource_work/all_assets_by_pack'
paths.extend([assets/'repentance/resources-dlc3/items.xml',assets/'repentance/resources-dlc3/itempools.xml',assets/'afterbirthp/resources/gfx/ui/ui_hearts.anm2'])
files=[{'path':str(p),'bytes':p.stat().st_size,'sha256':hashlib.sha256(p.read_bytes()).hexdigest()} for p in paths]
index=pe.bytes_at(0x5c746c+35-33,1)[0];target=struct.unpack('<I',pe.bytes_at(0x5c73a0+4*index,4))[0]
assert index==2 and target==0x5b40f3
ranges={'necronomicon':(target,0x5b4310),'waferSelection':(0x773c2f,0x773dfc),'ordinaryDelta':(0x7dd380,0x7dd398)}
snippets=[];lines=[]
for name,(a,b) in ranges.items():
 raw=pe.bytes_at(a,b-a);snippets.append({'name':name,'start':hex(a),'endExclusive':hex(b),'sha256':hashlib.sha256(raw).hexdigest()});lines.append(name)
 lines.extend(f'{i.address:#x}: {i.mnemonic} {i.op_str}' for i in Cs(CS_ARCH_X86,CS_MODE_32).disasm(raw,a))
(out/'player-health-static.asm.txt').write_text('\n'.join(lines),encoding='utf8')
constants={hex(a):struct.unpack('<f',pe.bytes_at(a,4))[0] for a in [0xbaa904,0xbaa87c,0xbaa81c,0xbaa2d0]}
assert constants['0xbaa904']==40 and constants['0xbaa2d0']==.5
items={int(n.get('id')):dict(n.attrib) for n in ET.parse(assets/'repentance/resources-dlc3/items.xml').getroot() if n.get('id') and int(n.get('id')) in [108,216,428]}
assert items[216]['blackhearts']=='6' and items[428]['soulhearts']=='8' and items[428]['hearts']=='24'
(out/'player-health-source.json').write_text(json.dumps({'targetSHA256':pe.sha,'files':files,'staticSnippets':snippets,'necronomiconJump':{'item':35,'index':index,'target':hex(target)},'constants':constants,'itemAttributes':items,'scope':'Static references supplement isolated raw instruction execution. No original process playback, third-party code execution or full engine recovery.'},indent=2),encoding='utf8')
print(json.dumps({'sourceFiles':len(files),'staticSnippets':len(snippets),'items':list(items)}))
