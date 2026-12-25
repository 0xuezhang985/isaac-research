"""Record completed native cases; no execution of the game process or source writes."""
from pathlib import Path
from datetime import datetime,timezone
import hashlib,json,re,sys,xml.etree.ElementTree as ET
R=Path(__file__).resolve().parents[1];A=Path(r'F:\xuhuohua\isaac-re-analysis');O=R/'qa/native-animation-metadata';V=O/'verified-7'
sys.path.insert(0,str(A/'python_deps'))
import pefile
def read(p):return json.loads(p.read_text(encoding='utf8'))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(p,v):p.write_text(json.dumps(v,ensure_ascii=False,indent=2)+'\n',encoding='utf8')
results=read(V/'results.json');assert len(results['cases'])==4
pePath=A/'native_target/isaac-ng.exe';pe=pefile.PE(str(pePath))
assert sha(pePath)=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
functions={int(x['address'],16):x for x in map(json.loads,(A/'native_full/functions.jsonl').read_text(encoding='utf8').splitlines())}
spans=[];sources={x['path']:x['sha256'] for x in read(R/'qa/native-animation-cold-load/source-identity.json')}
for p in sorted((V/'source').glob('*.asm.txt')):
 m=re.match(r'([0-9a-f]{8})_(\d+)\.asm\.txt$',p.name)
 if m:
  f=functions[int(m[1],16)];b=f['body'][int(m[2])];lo=int(b['start'],16);hi=int(b['end'],16)+1
  source=A/'native_full'/f['pseudocode'];sources[str(source)]=sha(source)
 else:
  ranges={'layer_ctor_40d140.asm.txt':(0x40d140,0x40d16d),'animation_ctor_40bec0.asm.txt':(0x40bec0,0x40bf1d),'layer_animation_ctor_40c210.asm.txt':(0x40c210,0x40c221)}
  assert p.name in ranges,p.name;lo,hi=ranges[p.name]
 offset=pe.get_offset_from_rva(lo-pe.OPTIONAL_HEADER.ImageBase);raw=pe.get_data(lo-pe.OPTIONAL_HEADER.ImageBase,hi-lo)
 spans.append(dict(name=p.name,address=hex(lo),bytes=len(raw),fileOffset=offset,sha256=hashlib.sha256(raw).hexdigest()))
cases=[]
for row in results['cases']:
 assert row['passed'] and row['parentFrameRegistersSehPlayerAndRngPreserved'] and row['sixTemporaryPoolsFreed']
 assert row['bindingContinuation']['phase']=='unmodeled-image-io' and not row['bindingContinuation']['ready']
 folder=V/row['case'];xml=(folder/'input.anm2').read_text(encoding='utf8');tree=ET.fromstring(xml)
 row.update(xml=xml,frameAttributes=[[dict(f.attrib) for f in track] for a in tree.find('Animations') for track in a.find('LayerAnimations')])
 snapshot=read(folder/'probe-result.json');row.update(largeAllocations=snapshot['largeAllocations'],largeFreed=snapshot['largeFreed'],pathTrace=snapshot['pathTrace'])
 identity=read(folder/'runtime-identity.json');trace=read(folder/'runtime-trace.json')
 for runtime in [identity,identity['exceptionRuntime']]:sources[runtime['path']]=runtime['sha256']
 row['runtime']=dict(instructions=trace['instructions'],uniqueInstructions=trace['uniqueInstructions'],startupExecuted=False,originalLoadedRuntimeVersionKnown=False,ptdInitializerExecuted=identity['exceptionRuntime']['ptdInitializerExecuted'])
 image=Path(row['bindingContinuation']['nextResource']['path']);sources[str(image)]=sha(image)
 row['bindingContinuation']['nextResource'].update(sourceSha256=sha(image),sourceBytes=image.stat().st_size)
 cases.append(row)
asset=A/'resource_work/all_assets_by_pack/afterbirthp/resources/gfx/characters/blood gush.anm2'
sources[str(asset)]=sha(asset)
sourceFiles=[dict(path=p,sha256=s) for p,s in sorted(sources.items())]
assert all(sha(Path(x['path']))==x['sha256'] for x in sourceFiles)
dependencies=['qa/probe-animation-metadata.py','qa/native-msvc-stream-runtime.py','qa/decode-animation-metadata.py','qa/verify-animation-metadata-cases.py','qa/collect-animation-metadata.py','qa/check-msvc-exception-runtime.py','native-animation-metadata.js']
e=dict(unit='native-animation-metadata',recordedAt=datetime.now(timezone.utc).isoformat(),scope='Conditional original ANM2 metadata conversion and native sprite cache attachment, stopping before unsupported PNG I/O; identity-root, one-layer fixtures only',nativeExecutable=dict(path=str(pePath),sha256=sha(pePath),bytes=pePath.stat().st_size),asset=dict(path=str(asset),sha256=sha(asset),bytes=asset.stat().st_size),cases=cases,codeSpans=spans,sourceFiles=sourceFiles,dependencies=[dict(path=p,sha256=sha(R/p)) for p in dependencies],exceptionQuery=read(O/'exception-query/results.json'),runtimeIntegrated=False,nativeEngineRecovered=False,acceptedMilestonesAdded=0,limits=[
 'Actual source bytes use an explicit absolute path substitution; relative mounts and pack precedence are not recovered.',
 'Initial manager, configuration, four warm-tree links, TearFlags, single-thread locks/FLS and C-locale services remain explicit fixtures/adapters; not a natural startup.',
 'Original game snippets and selected current system x86 MSVCP/VCRUNTIME code execute in Unicorn; DLL entrypoints do not run, original loaded runtime versions are unknown.',
 'atof/atoi and memory/read-only I/O use bounded host adapters, not recovered x86 UCRT implementations.',
 'Only identity root, one sheet/layer/animation, ten source keyframes are covered. Root composition, nulls/events, multi-layer assets and full animation playback remain open.',
 'The real sprite references parsed definitions and animation arrays, but ready stays false. The PNG access request stops before any unsupported adapter result.',
 'Game rendering/input/clock/collision/weapons integration, complete Player.Init and normal native frames are not completed.'
])
save(R/'qa/native-animation-metadata-evidence.json',e)
print(json.dumps(dict(cases=len(cases),frames=sum(len(t['frames']) for c in cases for a in c['metadata']['animations'] for t in a['tracks']),spans=len(spans),sourceFiles=len(sourceFiles))))
