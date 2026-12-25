"""Counterexamples: compiler must not silently invent a missing or contradictory family row."""
from pathlib import Path
import copy,json,runpy,sys
rows=json.loads(Path(sys.argv[1]).read_bytes());compile=runpy.run_path(str(Path(__file__).resolve().parents[2]/'scripts/compile-chest-charm-family.py'))['compile_family']
a=copy.deepcopy(rows);a.pop()
b=copy.deepcopy(rows);b[-1]['requests'][0][1]=999
c=copy.deepcopy(rows);c[-1]['selector'][0][1]+=1
for v in [a,b,c]:
 try:compile(v)
 except (AssertionError,ValueError):continue
 raise ValueError('Expected fail-closed compiler')
print('3 compiler counterexamples rejected')
