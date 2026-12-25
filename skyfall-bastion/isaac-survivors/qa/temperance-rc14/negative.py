import copy,importlib.util,json,sys
from pathlib import Path
p=Path(__file__).resolve().parents[2]/'scripts/compile-tarot-family.py';spec=importlib.util.spec_from_file_location('family',p);m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
rows=json.loads((Path(sys.argv[1])/'family-a.json').read_bytes())['rows']
def bad(i):
 r=copy.deepcopy(rows)
 if i==0:r=[x for x in r if x[0]!=7]
 if i==1:r[0][-1].append(['unknown'])
 if i==2:next(e for e in r[0][-1] if e[0]=='spawn')[4]^=1
 if i==3:r=[x for x in r if x[1]!=6]
 if i==4:r[0][-1].append(['voice',999,7,900])
 if i==5:r[0][-1]=[e for e in r[0][-1] if e[0]!='pose']
 try:m.compile_family(r)
 except (AssertionError,ValueError):return
 raise AssertionError('accepted malformed trace '+str(i))
for i in range(6):bad(i)
print('6 rejected counterexamples')
