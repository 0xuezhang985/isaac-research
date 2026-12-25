"""Native cache 0x40 / player+0x14c4, NOT the player's tear colour at +0x1498."""
from pathlib import Path
import sys,struct,runpy,json,hashlib,itertools
sys.dont_write_bytecode=True
proj=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors');sys.path.insert(0,'F:/xuhuohua/isaac-re-analysis/python_deps')
sys.path.insert(0,str(proj/'scripts'))
m=runpy.run_path(str(proj/'scripts/native_stat_runner.py'));r=m['Runner']()
ids=[i['id'] for i in json.loads((proj/'assets/data.json').read_bytes())['items']]
def colour(xs,c=0):
 s=r.run(dict.fromkeys(xs,1),c,flags=0x40)
 return list(struct.unpack_from('<11f',s,0x14c4))
base=colour([]);single={i:colour([i]) for i in ids};changed=[i for i in ids if single[i]!=base];assert changed==[3,6,89,103,115,159,182,185,259,305,596]
sets=set(tuple(sorted(pair)) for i in ids for pair in ([i],[i,3,118],[i,115,118]))
for mask in range(1<<len(changed)):sets.add(tuple(i for k,i in enumerate(changed) if mask>>k&1))
rows=[[list(s),0,colour(s)] for s in sorted(sets)]
for c,items in itertools.product([1,2,3,6],[[],[3,118],[6,118],[115,118],[3,115,118],changed]):rows.append([items,c,colour(items,c)])
out=Path(__file__).resolve().parent/sys.argv[1]
with out.open('x',encoding='utf8',newline='\n') as f:json.dump(dict(entry='0x763570',cache='0x40',offset='0x14c4',ordinaryIds=ids,changed=changed,base=base,rows=rows,limits='Real isolated EvaluateItems cache; prepared ordinary players / inventory queries, no temporary effect list in these cases. Does not exercise GPU shaders.'),f,separators=(',',':'));f.write('\n')
print(len(rows),hashlib.sha256(out.read_bytes()).hexdigest())
