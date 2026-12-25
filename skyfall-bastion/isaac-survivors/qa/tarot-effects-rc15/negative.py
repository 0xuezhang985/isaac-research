import json,sys,copy,importlib.util
from pathlib import Path
raw=Path(sys.argv[1]);stage=Path(sys.argv[2]);cfg=json.loads(next(x for x in (stage/'tarot-generated.js').read_text(encoding='utf8').splitlines() if x.startswith('export const tarotVoice=')).split('=',1)[1][:-1])
q=Path(__file__).resolve().parents[2]/'scripts/compile-tarot-effects.py';s=importlib.util.spec_from_file_location('testcompiler',q);m=importlib.util.module_from_spec(s);s.loader.exec_module(m);d=json.loads((raw/'effects-a.json').read_bytes())
for case in range(7):
 v=copy.deepcopy(d);r=v['rows'];e=r[0][-2]
 if case==0:r.pop()
 if case==1:e.append(['unusedEffect',42])
 if case==2:next(z for z in e if z[0]=='effect')[1]=999
 if case==3:next(z for z in e if z[0]=='effect')[4]=2
 if case==4:r[0][-1]=3
 if case==5:r[1]=r[0]
 if case==6:next(z for x in r for z in x[-2] if z[0]=='voice')[1]=-1
 try:m.compile_effects(v,cfg)
 except (AssertionError,KeyError,ValueError,IndexError):continue
 raise AssertionError('accepted invalid case '+str(case))
print('7 rejected counterexamples')
