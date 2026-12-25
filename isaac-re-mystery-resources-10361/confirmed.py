from eternal_exact import *
def cases():
 for sub in (1,2,3):
  for k,g in [(0,0),(98,0),(99,0),(0,1),(99,1)]:
   yield (30,sub,k,0,g,6,2,0,4711,0,0)
  for wait,side in [(1,0),(0,1)]:yield (30,sub,7,0,0,6,2,0,4711,wait,side)
 for sub in (4,5):
  for e,m,r,s in [(0,6,2,0),(0,6,5,0),(0,6,6,0),(0,24,24,0),(1,6,2,0),(1,6,6,0),(1,24,24,0),(1,6,6,18)]:
   yield (10,sub,0,e,0,m,r,s,4711,0,0)
  if sub==4:yield (10,4,0,1,0,22,22,2,4711,0,0)
  for wait,side in [(1,0),(0,1)]:yield (10,sub,0,0,0,6,2,0,4711,wait,side)
def main():
 h=H();h.gui=[];h.lastCalls=[];out=[]
 for q in cases():
  try:x=capture(h,*q)
  except Exception as ex:x=dict(input=q,exception=str(ex)[:300],pc=hex(h.u.reg_read(m.X.UC_X86_REG_EIP)),history=h.history[-4:])
  print(q,x.get('stop'),x.get('health'),x.get('boundary'),x.get('exception'),flush=True);out.append(x)
 with (N/sys.argv[1]).open('x',encoding='utf8') as f:json.dump(out,f,separators=(',',':'))
if __name__=='__main__':main()
