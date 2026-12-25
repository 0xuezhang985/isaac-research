"""Owned-card program synthesis. Only operations with a runtime contract are accepted."""
from itertools import product
from collections import defaultdict
def compile_effects(bundle,cfg):
 cards=bundle['cards'];matrix=defaultdict(dict);progs={};covered=set()
 for id,prior,cap,role,cloth,flags,seed,word,n,end,events,credits in bundle['rows']:
  assert flags==4 and id in cards and seed==end
  key=(id,int(cloth));profile=(prior,cap,role,seed,word)
  assert profile not in matrix[key];matrix[key][profile]=1
  ops=[];extra=0;capacity=cap;roll=None;rolls=0;i=0;expected_dispatch=[['dispatch',id,4]]+([['dispatch',id,32]] if cloth else [])
  assert [e for e in events if e[0]=='dispatch']==expected_dispatch
  while i<len(events):
   e=events[i];i+=1;k=e[0]
   if k=='dispatch':continue
   if k=='roll':roll=e[1];rolls+=1;ops.append(['roll']);continue
   if k=='pose':
    assert e[1]==id and roll is not None
    if roll%2==0:assert events[i]==['voice',cfg[str(id)]['announcer'],cfg[str(id)]['delay'],900];i+=1
    ops.append(['voiceIfEnabled']);continue
   if k=='effect':
    _,item,t,show,count=e;assert item in (12,20,34,65,77,122,192) and show==count==1 and t>=0
    if item==12:
     if capacity<24:assert events[i]==['capacity',2,0];i+=1;capacity+=2;extra+=1
     assert events[i]==['heal',2,0,0];i+=1;ops.append(['strength']);continue
    ops.append(['effect',item,t]);continue
   if k=='fx':
    assert e[1:] in ([3,3,0],[34,3,0]);ops.append(['nativePresentation',*e[1:]]);continue
   if k=='sound':
    assert e[2:]==[2,0,1065353216];ops.append(['sound',e[1],1]);continue
   raise ValueError('unknown native event: '+k)
  assert credits==extra and n==rolls
  idx=(key,prior)
  if idx in progs:assert progs[idx]==ops
  progs[idx]=ops
 expected=set(product((False,True),(6,22,24),(0,1,2,3,6),(1,22),(1,2)))
 assert set(matrix)==set(product(cards,(0,1))) and all(set(v)==expected for v in matrix.values())
 result={}
 for id in cards:
  out=[]
  for cloth in (0,1):
   a,b=[progs[((id,cloth),p)] for p in (False,True)]
   if a!=b:
    # Only certified presence predicate: effect 122 suppresses presentation request 3 on reuse.
    assert len(a)==len(b)+1;ix=next(i for i,z in enumerate(a) if z==['nativePresentation',3,3,0]);assert a[:ix]+a[ix+1:]==b and a[ix+1]==['effect',122,0]
    a=[*a[:ix],['firstPresentation',122,3,3],*a[ix+1:]]
   out.append(a)
  result[str(id)]=out
 return result
