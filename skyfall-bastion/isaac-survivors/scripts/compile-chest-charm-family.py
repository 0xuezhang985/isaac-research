"""Compile only a fully witnessed, unambiguous ordinary-brown-chest projection."""
import json,itertools
def compile_family(rows):
 base,*rest=rows;ids=base['visits'];assert len(ids)==len(set(ids)) and not base['held'] and not base['requests']
 types={};wins={i:set() for i in ids};levels={};pairs=set()
 for r in rest:
  h={int(i):v for i,v in r['held'].items()};assert r['visits']==ids and r['selector']==base['selector'] and r['category']==3
  assert len(r['requests'])==len(r['streams'])==1 and r['streams'][0][0]==r['seed']
  typ,var,sub,_,flags=r['requests'][0];assert (typ,sub,flags)==(5,0,0) and var in (10,30,40,70,300)
  shifts=r['streams'][0][1:];assert len(shifts)==3 and all(0<s<32 for s in shifts)
  if len(h)==1:
   id,power=next(iter(h.items()));assert len(r['thresholds'])==1;assert types.setdefault(id,[var,shifts])==[var,shifts];assert levels.setdefault((id,power),r['thresholds'][0])==r['thresholds'][0]
  elif len(h)==2:
   assert list(h.values())==[3,3] and r['thresholds']==[100,100];keys=[k for k in h if types[k]==[var,shifts]];assert len(keys)==1
   w=keys[0];v=next(k for k in h if k!=w);assert (min(w,v),max(w,v)) not in pairs;pairs.add((min(w,v),max(w,v)));wins[w].add(v)
  else:raise ValueError('Unexpected native witness')
 assert len(set(t[0] for t in types.values()))==len(ids) and len(pairs)==len(ids)*(len(ids)-1)//2
 priority=sorted(ids,key=lambda i:-len(wins[i]));assert all(wins[i]==set(priority[ix+1:]) for ix,i in enumerate(priority))
 chances=[levels[(ids[0],n)] for n in (1,2,3)];assert all([levels[(i,n)] for n in (1,2,3)]==chances for i in ids)
 assert base['selector'] and len({i for i,_ in base['selector']})==len(base['selector']) and all(w>0 for _,w in base['selector'])
 return dict(query=ids,chances=chances,weights=base['selector'],priority=[[id,*types[id]] for id in priority])
