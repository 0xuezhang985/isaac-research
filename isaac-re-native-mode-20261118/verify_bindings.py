"""Verify shipped Lua method bindings against the PE and record direct, independently decoded call edges."""
import sys,json,hashlib,struct
from pathlib import Path
sys.dont_write_bytecode=True
sys.path.insert(0,r'F:\xuhuohua\isaac-re-analysis\python_deps')
import pefile
root=Path(__file__).resolve().parent
g=Path(r'D:\Program Files (x86)\Steam\steamapps\common\The Binding of Isaac Rebirth')
lookup=Path(r'F:\xuhuohua\isaac-re-analysis\ghidra-dump\familiar-api-names.json')
exe=g/'isaac-ng.exe';pe=pefile.PE(str(exe),fast_load=True);base=pe.OPTIONAL_HEADER.ImageBase
sha=lambda f:hashlib.sha256(f.read_bytes()).hexdigest()
sig=sha(exe);assert sig=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
names=json.loads(lookup.read_text(encoding='utf-8-sig'))
wanted={'TriggerClear':0x8068f0,'IsClear':0x436080,'SpawnClearAward':0x7fb250,'GetShootingJoystick':0x779620,'GetShootingInput':0x779620,'SetActiveCharge':0x791420}
for k,a in wanted.items():assert int(names[k].split('_')[-1],16)==a
edges=[]
for src,target in [(0x806b93,0x7fb250),(0x7797b9,0x9562d0),(0x7797d4,0x9562d0),(0x7797eb,0x9562d0),(0x779808,0x9562d0),(0x791475,0x791320)]:
 b=pe.get_data(src-base,5);assert b[0]==0xe8 and src+5+struct.unpack('<i',b[1:])[0]==target
 edges.append([hex(src),hex(target)])
for site in (0x95636a,0x95639f):assert pe.get_data(site-base,3)==b'\xc2\x10\x00'
script=g/'resources/scripts/main.lua';lines=script.read_text(encoding='utf8').splitlines()
font=[i for i,t in enumerate(lines,1) if t.startswith('function META:DrawStringScaledUTF8(')]
assert len(font)==1
(root/'bindings.json').write_text(json.dumps({'exe_sha256':sig,'provenance':'method names from prior native binding index (not original source symbols); current PE directly checked for the six relative call edges and input reader returns','mapping_input_sha256':sha(lookup),'bindings':{k:hex(v) for k,v in wanted.items()},'verified_rel32_calls':edges,'action_reader_ret16':['0x95636a','0x95639f'],'installed_lua_wrapper':{'file':'resources/scripts/main.lua','sha256':sha(script),'DrawStringScaledUTF8_line':font[0]}},indent=2)+'\n',encoding='utf8')
print('Verified 6 names, 6 direct calls, 2 reader returns, and shipped font wrapper.')
