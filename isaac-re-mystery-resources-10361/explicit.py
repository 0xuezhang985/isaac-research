from pathlib import Path
import sys,json,gzip,itertools,hashlib
N=Path(__file__).parent;old=N.parent/'isaac-re-pickup-consumers-10357/full_selector.py'
s=old.read_text().split("if __name__==")[0].replace('if 0x6ddcd0<=a', 'if 0x44bfb0<=a<0x44c070 or 0x771550<=a<0x771613 or 0x6ddcd0<=a')
s=s.replace('if a==0x9be080:',"""if a==0x7cb6e0:
   assert arg(1)==87 and u.reg_read(X.UC_X86_REG_ECX)==PERSON
   ret(1,state['mult'])
  elif a==0x9be080:""")
s=s.replace('challenge=0):','challenge=0,mult=0):').replace('state.update(items=items,rng=None)','state.update(items=items,rng=None,mult=mult)')
scope={'__file__':str(old),'__name__':'prepared'};exec(compile(s,str(old),'exec'),scope)
if __name__=='__main__':
 f=scope['machine']();matrix=[];joins=[]
 for v,sub in [(10,i) for i in range(1,7)]+[(30,i) for i in range(1,4)]:
  for seed,mode,owner,mask in itertools.product([1,0x7fff,0x8000,0x8001,0x10000,0xffffffff],[0,7],[0,1,2,3,6,25],range(4)):
   q=[v,sub,seed,mode,owner,mask];result=f(v,sub,seed,1,mode,[203] if mask&1 else [],owner,0,1 if mask&2 else 0);assert result[2:4]==[1,4];matrix.append([q,[result[0],result[1],result[4]]])
 repo=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
 rows=json.loads(gzip.decompress((repo/'qa/familiar-rewards-10356/factory.json.gz').read_bytes()))['rows']
 for i,(q,r) in enumerate(rows):
  for e in r[2]:
   if e[0]!='spawn' or e[2] not in (10,30) or e[3]==0:continue
   for mask in range(4):
    z=f(e[2],e[3],e[4],1,0,[203] if mask&1 else [],q[4],0,1 if mask&2 else 0);assert z[2:4]==[1,4];joins.append([i,q[0],*e[2:],q[4],mask,z[0],z[1],z[4]])
 out=dict(pe=hashlib.sha256(scope['p'].read_bytes()).hexdigest(),matrix=matrix,joins=joins,scope='Complete original selector; fixed nonzero variants/subtypes in standard early room, no late-floor interventions. Roster scan and player predicate executed; calls to inventory ownership and trinket multiplier are prepared.')
 with (N/sys.argv[1]).open('x') as f:json.dump(out,f,separators=(',',':'))
 print(len(matrix),len(joins),flush=True)
