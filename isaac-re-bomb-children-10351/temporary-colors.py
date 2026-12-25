import sys,struct,runpy,json,hashlib,itertools
from pathlib import Path
sys.dont_write_bytecode=True;p=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors/scripts');sys.path.insert(0,str(p));m=runpy.run_path(str(p/'probe-native-temporary-stats.py'));r=m['EffectRunner']()
rows=[]
for c,ids,active in itertools.product([0,1,2,3,6],[[],[3],[6],[89],[103],[115],[182],[185],[259],[596],[6,118,115],[3,118]],[False,True]):
 r.effects=[dict(kind=3,id=192,timeout=0,count=1)] if active else [];r.effect_queries=[]
 s=r.run(dict.fromkeys(ids,1),c,flags=64);rows.append([ids,c,active,list(struct.unpack_from('<11f',s,0x14c4))])
out=Path(__file__).resolve().parent/sys.argv[1]
with out.open('x',encoding='utf8',newline='\n') as f:json.dump(dict(rows=rows,limits='Actual temporary-effect list with active kind 3 / item 192, or empty; prepared player.'),f,separators=(',',':'));f.write('\n')
print(len(rows),hashlib.sha256(out.read_bytes()).hexdigest())
