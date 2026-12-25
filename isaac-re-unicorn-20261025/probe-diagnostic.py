from pathlib import Path
import json,runpy,sys,struct
E=Path(__file__).resolve().parent;R=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors');A=Path(r'F:\xuhuohua\isaac-re-analysis')
sys.dont_write_bytecode=True;sys.path.insert(0,str(R/'scripts'));T=runpy.run_path(str(R/'scripts/probe-native-temporary-stats.py'));N=T['N'];runner=T['EffectRunner']()
cases=[]
for inventory in [{},{12:1},{14:1},{118:1}]:
 for count in [0,1,2]:
  effects=[]if count==0 else [dict(kind=3,id=77,count=count,timeout=180)]
  cases.append(dict(input=dict(inventory=inventory,effects=effects),native=runner.evaluate(inventory,0,effects)))
p=E/'stats-diagnostic.json';assert not p.exists();p.write_text(json.dumps(cases,indent=2)+'\n',encoding='utf-8')
for row in cases:print(row['input'],row['native']['stats'])
sys.path.insert(0,str(A/'python_deps'));from capstone import Cs,CS_ARCH_X86,CS_MODE_32
pe=runpy.run_path(str(R/'scripts/verify-native-fire-rate.py'))['PE'](A/'native_target/isaac-ng.exe');cs=Cs(CS_ARCH_X86,CS_MODE_32)
for name,a,b in [('active-prefix',0x5b39d0,0x5b3f00),('speed',0x768700,0x768d00),('player-contact',0x78e1f0,0x78f400)]:
 ins=list(cs.disasm(pe.bytes_at(a,b-a),a));out='\n'.join(f'{i.address:#x}: {i.mnemonic} {i.op_str}'for i in ins);(E/(name+'.asm.txt')).write_text(out+'\n',encoding='utf-8');indices=set()
 for n,i in enumerate(ins):
  if i.mnemonic=='push' and i.op_str=='0x4d' or '5c746c' in i.op_str:indices.update(range(max(0,n-4),min(len(ins),n+18)))
 print(name,'\n'+'\n'.join(f'{ins[i].address:#x}: {ins[i].mnemonic} {ins[i].op_str}'for i in sorted(indices)))
