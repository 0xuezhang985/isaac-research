"""Independently audit retained native pixels/code/API records, not game completion."""
from pathlib import Path
import argparse,hashlib,importlib.util,json,struct,sys
R=Path(__file__).resolve().parents[1];A=R.parents[1]/'isaac-re-analysis'
sys.path.insert(0,str(A/'python_deps'));import pefile
p=argparse.ArgumentParser();p.add_argument('--run',type=Path,required=True);args=p.parse_args();O=args.run.resolve()
def load(p):return json.loads(p.read_text('utf8'))
def sha(b):return hashlib.sha256(b).hexdigest()
checks=[]
def check(v,label):
 assert v,label
 checks.append(label)
pixels=load(O/'pixels/pixel-result.json');tail=load(O/'tail/tail-result.json')
exe=(A/'native_target/isaac-ng.exe').read_bytes();check(sha(exe)=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b','pinned native PE identity')
pe=pefile.PE(data=exe,fast_load=True)
for key,s in tail['codeSpans'].items():
 offset=pe.get_offset_from_rva(int(s['address'],16)-pe.OPTIONAL_HEADER.ImageBase)
 check(sha(exe[offset:offset+s['bytes']])==s['sha256'],'original code '+key)
for s in pixels['jumpTables']+pixels['deflateConstants']:
 offset=pe.get_offset_from_rva(int(s['address'],16)-pe.OPTIONAL_HEADER.ImageBase)
 check(sha(exe[offset:offset+s['bytes']])==s['sha256'],'original table '+s['address'])
raw=Path(pixels['source']['path']).read_bytes();check(len(raw)==5778 and sha(raw)==pixels['source']['sha256']==tail['sourceSha256'],'original PNG identity')
spec=importlib.util.spec_from_file_location('reference',R/'qa/png-rgba-reference.py');ref=importlib.util.module_from_spec(spec);spec.loader.exec_module(ref);decoded=ref.decode(raw)
logical=(O/'pixels/native-logical.rgba').read_bytes();storage=(O/'pixels/native-storage.rgba').read_bytes()
check(logical==decoded['pixels'] and sha(logical)==pixels['logicalSha256'],'native rows equal independent deflate and PNG unfilter')
check(len(logical)==192*192*4 and len(storage)==256*256*4,'logical and power-of-two storage sizes')
check(b''.join(storage[y*1024:y*1024+768] for y in range(192))==logical,'native storage row stride')
padding=b''.join(storage[y*1024+768:(y+1)*1024] for y in range(192))+storage[192*1024:]
check(not any(padding) and len(padding)==114688,'native padding stays zero')
check((O/'tail/gpu/gpu-readback.rgba').read_bytes()==storage,'actual host GPU readback equals native bytes')
check(pixels['nativeIdatCrcAccumulator']==pixels['referenceIdatCrc'][0],'native IDAT CRC equals file CRC')
check(pixels['inflateStateWords'][1]==pixels['inflateStateWords'][2]==pixels['referenceAdler32'],'native inflate Adler accumulators')
check(pixels['filterKinds']==[1,2],'actual source exercises Sub and Up only')
check(tail['readEnd']['chunk']=='IEND' and tail['readEnd']['flags']==29,'native read_end processed IEND')
check(tail['readEnd']['files'][0]['position']==5778 and tail['pngFileClosed']==False,'all file bytes consumed; outer file still open at boundary')
check(tail['returnAL']==1 and tail['boundary']=='0xa11b98','native decoder successful return')
check(tail['pixelAllocationFreed'] and all(t['freed'] for t in tail['pngTemps']),'pixel buffer and three PNG contexts freed')
check(tail['heapCounterAfter']==pixels['heapCounterBefore'] and tail['heapCounterDelta']==-262148,'native main-heap accounting restored')
check(tail['playerBytesPreserved'],'whole player byte range preserved during upload/destruction')
check([c['api'] for c in tail['gpuCalls']]==['glGenTextures','glBindTexture','glTexImage2D'],'exact original GL boundary sequence')
check(all(c['glError']==0 for c in tail['gpuCalls']) and tail['gpuCalls'][-1]['readbackMatches'],'no actual GPU API errors')
check(all(not s['error'] and not s['fault'] for s in pixels['passes']+tail['stages'] if 'fault' in s),'tail stages have no fault or error')
check(all(not s['error'] for s in pixels['passes']),'all native row decode passes succeeded')
check(not any(tail[k] for k in ['outerImageLoaderReturned','spriteReady','completePlayerInit','naturalStartup','renderOptionsStartupVerified']),'unverified outer engine state remains unclaimed')
report=dict(passed=True,checks=checks,scope='One actual RGBA8 PNG: Sub/Up rows, native cleanup and real host GL upload. No full Sprite/player/startup claim.',
 logicalSha256=sha(logical),storageSha256=sha(storage),acceptedMilestonesAdded=0)
(O/'audit.json').write_text(json.dumps(report,indent=2)+'\n',encoding='utf8');print(json.dumps(dict(passed=True,checks=len(checks),logicalSha256=sha(logical))))
