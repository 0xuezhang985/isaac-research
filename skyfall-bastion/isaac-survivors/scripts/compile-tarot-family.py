"""Compile normal owned UseCard programs from observed event streams, not item-specific combinations."""
from collections import defaultdict
from pathlib import Path
from itertools import product
import json
scope=json.loads((Path(__file__).resolve().parents[1]/'migration/candidates/temperance/family-scope.json').read_bytes())
def compile_family(rows):
 programs={};witness=defaultdict(set)
 for card,role,cloth,flags,seed,word,n,end,events in rows:
  assert flags==4 and card in scope['ownedCards'] and role in scope['roles']
  ops=[];even=False;rolls=0;v=seed
  for i,e in enumerate(events):
   k=e[0]
   if k=='roll':rolls+=1;even=e[1]%2==0;ops.append(['roll'])
   elif k=='dispatch':assert e[1]==card
   elif k=='pose':
    assert e[1]==card and ((i+1<len(events) and events[i+1][0]=='voice')==even)
    ops.append(['voiceIfEnabled']) # native pose branch followed by conditional voice; visual pose not recreated
   elif k=='voice':assert even and ops[-1]==['voiceIfEnabled']
   elif k=='playerSound':ops.append(['sound',e[1],e[2]])
   elif k=='spawn':
    _,t,var,sub,body,vx,vy=e;assert (t,var) in ((5,10),(5,20),(5,30),(5,40),(6,2)) and vx==vy==0
    v=(v^(v>>5))&0xffffffff;v=(v^(v<<9))&0xffffffff;v=(v^(v>>7))&0xffffffff
    assert v==body;ops.append(['spawn',t,var,sub])
   else:raise ValueError('Unknown source event '+k)
  assert v==end and rolls==n
  key=(card,int(cloth));witness[key].add((role,word,seed))
  if key in programs:assert programs[key]==ops
  programs[key]=ops
 assert set(programs)==set(product(scope['ownedCards'],(0,1)))
 profiles=set(product(scope['roles'],scope['firstWords'],scope['sourceSeeds']))
 assert len(rows)==len(programs)*len(profiles) and all(w==profiles for w in witness.values())
 return {str(c):[programs[c,0],programs[c,1]] for c in sorted({k[0] for k in programs})}
