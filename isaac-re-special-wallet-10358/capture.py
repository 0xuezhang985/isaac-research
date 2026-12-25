from special import *
def bits(x):return struct.unpack('<f',struct.pack('<I',x))[0]
def step_ob(h,a):
 return [a,h.state(),[[s['id'],s['volumeBits'],s['delay'],s['pitchBits']] for s in h.sounds]]
def child(h,f,post):
 _,kind,v,sub,seed,pos,vel,spawner,depth=f;assert [kind,v,sub,spawner,depth]==[5,20,7,0,1] and not any(vel.values())
 h.setup(sub,seed,count=post[1],xy=(bits(pos['x']),bits(pos['y'])),nested=True);ini=h.init['native'];world=ini['detail']['world']
 assert world['ordinary']==world['sorted']==world['updates']==[True] and ini['pickup']['positionBits']==pos and ini['pickup']['initSeed']==seed
 h.pi(PICK+0x544,ini['pickup']['wait']);assert h.ri(PICK+0x188)==ini['pickup']['entityCollision'];h.reappear();timeline=[step_ob(h,'post')];h.pi(0xc71674,0)
 for i in range(28):timeline.append(step_ob(h,h.tick1(i)))
 return dict(seed=seed,position=pos,registered=True,timeline=timeline)
def main():
 out=N/sys.argv[1];assert not out.exists();h=Harness();rows=[]
 for sub,seed,count,balance,luck,flags,amt in (
  [[5,157,0,m,l,None,0] for m in (0,98,99) for l in (-2,0,4)]+
  [[6,77,0,49,0,f,a] for f in (0,2,4,8,0x1000000,0x2000000,0x1000004) for a in (0,1)]+
  [[7,sd,c,99 if c%2 else 0,0,None,0] for sd in (1,45678,0x34567890,0x83e6f33a,0xffffffff) for c in (0,1,4,20,100,1000)]):
  q=(sub,seed,count,balance,luck,flags,amt);h.setup(sub,seed,count,balance,luck);events=[step_ob(h,'initial')];a=h.contact1();assert a[0]=='returned',(q,a);events.append(step_ob(h,a));ext=None
  if sub==6:
   for i in range(14):events.append(step_ob(h,h.tick1(i)))
   events.append(step_ob(h,h.hit(amt,flags)));events.append(step_ob(h,h.contact1()))
  if h.state()['removed']:
   for i in range(30):
    events.append(step_ob(h,h.tick1(i+20)))
    if not h.state()['visible']:break
  obs=list(h.ob);f=next((e for e in obs if e[0]=='factory'),None)
  if f:ext=child(h,f,next(e for e in obs if e[0]=='child-post'))
  print(len(rows)+1,q,flush=True)
  rows.append(dict(q=q,events=events,original=obs,child=ext))
 out.write_bytes((json.dumps({'rows':rows,'pe':hashlib.sha256(h.pe.data).hexdigest(),'limits':'Warm fixture, prepared UI translation/banner endpoints and nested factory continuation reunited by seed/coords; direct player contact, not broadphase; audio device endpoints.'},separators=(',',':'))+'\n').encode())
 print(len(rows),flush=True)
if __name__=='__main__':main()

