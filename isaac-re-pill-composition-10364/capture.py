from pathlib import Path
import sys,json,runpy,hashlib
sys.dont_write_bytecode=True
here=Path(__file__).resolve().parent
size=Path('F:/xuhuohua/isaac-re-player-size-20261025')
box=Path('F:/xuhuohua/isaac-re-box-friends-10352')
def transformed(p,changes):
 s=p.read_text('utf8')
 for a,b in changes:
  assert s.count(a)==1,a
  s=s.replace(a,b)
 g={'__name__':'probe','__file__':str(p)}
 exec(compile(s,str(p),'exec'),g)
 return g
p=size/'probe-size-cache.py'
s=p.read_text('utf8')
cases=""" cases=[dict(character=h,items=it,effects=ef,pills=pair) for h in [0,1,2,3,6] for it,ef in [({},[]),({71:1},[]),({340:1,120:1},[dict(id=12,kind=1,count=1)])] for pair in [[0,0],[1,0],[0,1],[2,0],[1,1],[0,2],[3,1],[2,5],[8,0],[0,8]]]"""
g=transformed(p,[(s[s.index(' cases=[]'):s.index('\n instructions=0')],cases+'\n'),('  def code_hook(','''  def pi(self,a,v):
   super().pi(a,v)
   if a==N.PLAYER+0x16d4:
    for j,count in enumerate(self.pair,32):super().pi(v+4*j,count)
  def code_hook('''),('  r.effects=[','  r.pair=q["pills"];r.effects=[')])
# no sibling output or code cache in the old evidence tree
def dump(name,data):
 with (here/(name+'-'+sys.argv[1]+'.json')).open('x',encoding='utf8') as f:json.dump(data,f,separators=(',',':'),sort_keys=True)
j=g['capture']();dump('size',{'pe':j['peSha256'],'crt':j['crt'],'cases':[{k:q[k] for k in ('character','items','effects','pills','output','returned')} for q in j['cases']],'instructions':j['instructions']})
sys.path.insert(0,str(box))
g=transformed(box/'special-cache.py',[('self.pi(P+0x153c,extra);self.pi(P+0x1540,extra)','self.pi(P+0x153c,0);self.pi(P+0x1540,0)')])
r=g['Special']()
dump('fly',[[n,e,x,r.sample(10,n,e,x)] for n in [0,1,2,5,8] for e in [0,1,3] for x in range(13)])
