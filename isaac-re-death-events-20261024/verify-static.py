"""Read-only native switch/exception checks; not an AI execution claim."""
from pathlib import Path
import hashlib,json,runpy,struct,sys
B=Path(__file__).resolve().parent;R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');A=Path('F:/xuhuohua/isaac-re-analysis')
sys.dont_write_bytecode=True;sys.path.insert(0,str(A/'python_deps'))
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe')
d=json.loads((B/'affected-dispatch.json').read_bytes());assert sha(A/'native_target/isaac-ng.exe')==d['peSha256']
cs=Cs(CS_ARCH_X86,CS_MODE_32)
for row in d['rows']:
    case=pe.bytes_at(0x6c45a4+row['type']-10,1)[0]
    branch=struct.unpack('<I',pe.bytes_at(0x6c41dc+case*4,4))[0]
    assert case==row['dispatcherCase'] and branch==int(row['dispatcherBranch'],16)
    code=list(cs.disasm(pe.bytes_at(branch,24),branch))
    for expected,actual in zip(row['branchInstructions'],code):
        assert expected=={'address':hex(actual.address),'asm':actual.mnemonic+' '+actual.op_str}
    assert sha(A/'resource_work/all_assets_by_pack'/row['source'])==row['sourceSha256']
gas=json.loads((B/'gas-dwarf-static-reference.json').read_bytes());assert sha(Path(gas['path']))==gas['sha256']
fn=next(json.loads(line) for line in (A/'native_full/functions.jsonl').open(encoding='utf-8') if int(json.loads(line)['address'],16)==0x561a20)
lines=[];calls=[]
for part in fn['body']:
    lo,hi=int(part['start'],16),int(part['end'],16)+1
    for ins in cs.disasm(pe.bytes_at(lo,hi-lo),lo):
        lines.append(f'{ins.address:08x}: {ins.bytes.hex():24} {ins.mnemonic} {ins.op_str}')
        if ins.mnemonic=='call' and ins.op_str in ['0x700060','0x6cb2e0']:calls.append({'address':hex(ins.address),'target':ins.op_str})
assert any(c['target']=='0x700060' for c in calls) and any(c['target']=='0x6cb2e0' for c in calls)
out=B/'gas-dwarf.asm';assert not out.exists();out.write_text('\n'.join(lines)+'\n',encoding='utf-8')
report={'status':'verified-static-only','dispatchRows':len(d['rows']),'peSha256':d['peSha256'],'gasDwarfCalls':calls,'gasDwarfAssemblySha256':sha(out),'gasPseudocodeSha256':gas['sha256'],'limitations':['Dispatch and exception source checks only; no complete Gas Dwarf AI or death execution, no runtime proximity producer acceptance.']}
p=B/'static-verification.json';assert not p.exists();p.write_text(json.dumps(report,indent=2)+'\n',encoding='utf-8');print(json.dumps(report))
