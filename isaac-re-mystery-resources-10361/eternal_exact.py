from probe import *
class H(m.Harness):
 def guard(self,u,access,a,size,value,ud):
  if self.collectActive and (u.reg_read(m.X.UC_X86_REG_EIP),a-m.C.GAME,size) in {(4226904, 114748, 1), (4229447, 114824, 4), (4229212, 114800, 4), (4227031, 114880, 4), (4229440, 114820, 4), (4227245, 114956, 4), (4227305, 114996, 4), (4227374, 115008, 4), (4227185, 114932, 4), (4229429, 114844, 4), (4227051, 114888, 4), (4227014, 114872, 4), (4226941, 114772, 1), (4227061, 114892, 4), (4227135, 114912, 4), (4227195, 114936, 4), (4227255, 114976, 4), (4227041, 114884, 4), (4227145, 114916, 4), (4227205, 114940, 4), (4227215, 114944, 4), (4229447, 114856, 4), (4227155, 114920, 4), (4227165, 114924, 4), (4227225, 114948, 4), (4229212, 114832, 4), (4226934, 114788, 4), (4226954, 114868, 4), (4226947, 114864, 4), (4227235, 114952, 4), (4227365, 115004, 2), (4227021, 114876, 4), (4227393, 114860, 1), (4227295, 114992, 4), (4226892, 114764, 4), (4229436, 114816, 1), (4227397, 115016, 4), (4227079, 114896, 4), (4227175, 114928, 4), (4227111, 114904, 4), (4227315, 115000, 4), (4227127, 114908, 4), (4227325, 114960, 4), (4229440, 114852, 4), (4227095, 114900, 4), (4227265, 114980, 4), (4227345, 114968, 4), (4229429, 114812, 4), (4227355, 114972, 4), (10146426, 114744, 4), (10146912, 119248, 4), (4227285, 114988, 4), (4229436, 114848, 1), (10146910, 114740, 4), (4227335, 114964, 4), (4227275, 114984, 4), (4227384, 115012, 2), (4227407, 115020, 4)}:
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
