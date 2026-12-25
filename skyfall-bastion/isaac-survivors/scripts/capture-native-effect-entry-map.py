"""Static effect factory boundaries. This does not execute Init or Update."""
from pathlib import Path
import hashlib,json,struct,sys
R=Path(__file__).resolve().parents[1];A=Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0,str(A/'python_deps'));import pefile
pepath=A/'native_target/isaac-ng.exe';digest=hashlib.sha256(pepath.read_bytes()).hexdigest()
assert digest=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
pe=pefile.PE(str(pepath));vtable=0xb63bdc;raw=pe.get_data(vtable-0x400000,0x70);targets=[]
for offset,label in [(4,'Init'),(12,'Update'),(0x28,'pool overwrite callback A'),(0x38,'overwrite eligibility'),(0x40,'damage setter'),(0x44,'pool overwrite callback B')]:
 address=struct.unpack_from('<I',raw,offset)[0];source=A/'native_full/pseudocode'/f'{address:08x}.c'
 data=source.read_bytes() if source.exists() else None;prefix=pe.get_data(address-0x400000,32)
 row=dict(offset=hex(offset),roleFromCallSite=label,target=hex(address),pseudocode=str(source),pseudocodeAvailable=data is not None,sourceSha256=hashlib.sha256(data).hexdigest() if data else None,prefixBytes=prefix.hex(),prefixSha256=hashlib.sha256(prefix).hexdigest())
 if data:row.update(sourceLines=len(data.splitlines()),directGlobalRngMentions=data.count(b'FUN_006eef60'))
 targets.append(row)
metadata=[];symbols=[]
with (A/'native_full/functions.jsonl').open(encoding='utf8') as f:
 for line in f:
  if '005d4380' in line:metadata.append(json.loads(line))
with (A/'native_full/symbols.jsonl').open(encoding='utf8') as f:
 for line in f:
  if 'IsaacRepentancePlus::Entity_Effect::vftable' in line and '00b63bdc' in line:symbols.append(json.loads(line))
assert len(symbols)==1 and len(metadata)==1 and metadata[0]['decompile_complete'] is False
proof=dict(scope='Static RTTI-labelled table bytes and direct call-site roles only. No live type assignment, initializer or update executed. Direct RNG text count does not prove total RNG consumption through callees.',peSha256=digest,vtable=hex(vtable),bytes=raw.hex(),sha256=hashlib.sha256(raw).hexdigest(),targets=targets,updateFunctionMetadata=metadata,vtableSymbols=symbols,analysisIndexes=[dict(path=str(A/'native_full'/name),sha256=hashlib.sha256((A/'native_full'/name).read_bytes()).hexdigest()) for name in ['functions.jsonl','symbols.jsonl']],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),captureIssue='Initial ad-hoc capture assumed all pseudocode files existed and failed for 005d4380.c. This capture preserves the unavailable/timeout state instead of treating it as an empty implementation.')
(R/'qa/native-jupiter-geometry/factory-entry-map.json').write_text(json.dumps(proof,indent=2)+'\n',encoding='utf8')
print(json.dumps(dict(targets=len(targets),missingPseudocode=[x['target'] for x in targets if not x['pseudocodeAvailable']],liveExecution=False)))
