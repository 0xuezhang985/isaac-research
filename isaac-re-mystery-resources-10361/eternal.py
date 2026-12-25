from probe import *
class H(m.Harness):
 def guard(self,u,access,a,size,value,ud):
  if self.collectActive and (m.C.GAME+0x1c000<=a<m.C.GAME+0x1c300 or a==m.C.GAME+0x1d1d0 and size==4 and u.reg_read(m.X.UC_X86_REG_EIP)==0x9ad460):
   self.gui.append([hex(u.reg_read(m.X.UC_X86_REG_EIP)),hex(a-m.C.GAME),size,value]);return
  return super().guard(u,access,a,size,value,ud)
 def hook(self,u,a,size,ud):
  if self.collectActive and a in self.manifest:self.lastCalls.append([hex(a),hex(self.ri(u.reg_read(m.X.UC_X86_REG_ESP)))])
  return super().hook(u,a,size,ud)
if __name__=='__main__':
 h=H();out=[]
 for mx,r,s in [(6,2,0),(6,6,0),(6,6,18),(22,22,2),(24,24,0)]:
  h.gui=[];h.lastCalls=[]
  try:z=capture(h,10,4,0,1,0,mx,r,s)
  except Exception as e:z=dict(exception=str(e)[:230],pc=hex(h.u.reg_read(m.X.UC_X86_REG_EIP)),health=h.snapshot_health(),calls=h.lastCalls[-13:],history=h.history[-4:])
  print(mx,r,s,z.get('stop'),z.get('exception'),z['health'],h.gui[:5],z.get('calls'),flush=True);out.append(z|{'gui':h.gui})
 with (N/sys.argv[1]).open('x') as f:json.dump(out,f,separators=(',',':'))
