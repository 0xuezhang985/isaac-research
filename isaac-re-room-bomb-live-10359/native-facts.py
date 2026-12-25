from pathlib import Path
import gzip,json,struct,runpy
D=Path('F:/xuhuohua/isaac-re-analysis');N=Path(__file__).parent
pe=runpy.run_path('F:/xuhuohua/skyfall-bastion/isaac-survivors/scripts/verify-native-fire-rate.py')['PE'](D/'native_target/isaac-ng.exe')
want={'009a3eb0':['0x1361]'],'007a4ba0':['0x1360],0x0'],'00780560':['0x1361]'],'006ff2a0':['CALL 0x0041a790'],'00700060':['CALL 0x006ff2a0'],'00744940':['CALL 0x009bb960'],'009bb960':['CALL 0x007a4ba0']}
out={}
for s in gzip.open(D/'native_full/instructions.jsonl.gz','rt'):
 d=json.loads(s);k=d['function']
 if k not in want:continue
 ins=d['instructions'];out[k]=[ins[max(0,i-6):i+19] for i,l in enumerate(ins) if any(v in l for v in want[k])]
(N/'windows.json').write_text(json.dumps({'sha':pe.sha,'goldFlag':list(struct.unpack('<4I',pe.bytes_at(0xc34830,16))),'windows':out},indent=2))
for l in out['009a3eb0'][0][5:24]:print(l)

