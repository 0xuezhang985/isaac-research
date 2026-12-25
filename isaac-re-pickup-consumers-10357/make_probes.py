from pathlib import Path
p=Path(__file__).parent/'full_selector.py';s=p.read_text(encoding='utf-8-sig');s=s.replace('if a==STOP:',"if a==0x6dfe6c:state['rng']=r(u.reg_read(X.UC_X86_REG_EBP)-0x6c)\n  if a==STOP:").replace('types=()','playerType=0').replace('state.update(items=items,types=types)','state.update(items=items,rng=None)').replace('w(PERSON+0x13c0,0)','w(PERSON+0x13c0,playerType)').replace('u.reg_read(X.UC_X86_REG_ESP)-sp]','u.reg_read(X.UC_X86_REG_ESP)-sp,state["rng"]]');p.write_text(s,encoding='utf8')
p=Path(__file__).parent/'joined.py';s=p.read_text(encoding='utf-8-sig');s=s.replace(' def hook(self,u,a,size,_):',""" def guard(self,u,access,a,size,value,_):
  if self.collectActive and a==C.GAME+0x22ed4 and size==4:
   self.fieldWrites.append((hex(u.reg_read(X.UC_X86_REG_EIP)),hex(a-C.GAME),self.ri(a),value));return
  return super().guard(u,access,a,size,value,_)
 def hook(self,u,a,size,_):""").replace('self.sel=[]','self.sel=[];self.fieldWrites=[]')
s=s[:s.index('def run(v,')]+"""def run(v,sub,seed,resolved,h):
 h.resolved=resolved;h.sel=[];h.fieldWrites=[]
 q=K.fixture()|dict(variant=v,subtype=sub,seed=seed);before=h.setup_contact(q)
 who=h.player;wallet=lambda:bytes(h.u.mem_read(who+0x1340,0xa0));initial=wallet()
 try: r=h.contact(q)
 except Exception as ex: r=dict(stop='boundary',why=str(ex)[:180],pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)))
 final=wallet();changes=[[hex(0x1340+i),int.from_bytes(initial[i:i+4],'little'),int.from_bytes(final[i:i+4],'little')] for i in range(0,0xa0,4) if initial[i:i+4]!=final[i:i+4]]
 return dict(v=v,sub=sub,seed=seed,selector=h.sel,init=before,contact=r,changed=changes,fieldWrites=h.fieldWrites)
if __name__=='__main__':
 h=Harness();tag=sys.argv[1]
 for req in sys.argv[2:]:
  v,s,se,rs=map(int,req.split(':'));file=B/f'{tag}-{v}-{s}-{se}.json';assert not file.exists()
  try:r=run(v,s,se,rs,h)
  except Exception as ex:r=dict(initError=repr(ex)[:210],pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),selector=h.sel)
  file.write_text(json.dumps(r,default=str)+'\\n',encoding='utf8');print(req,str([r.get('selector'),r.get('changed'),r.get('contact',{}).get('stop'),r.get('contact',{}).get('why'),r.get('initError')])[:550],flush=True)
"""
p.write_text(s,encoding='utf8')
