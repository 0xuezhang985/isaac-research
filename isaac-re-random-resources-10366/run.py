from pathlib import Path
import hashlib,json,sys,runpy,random,collections
sys.dont_write_bytecode=True
N=Path(__file__).resolve().parent
S=runpy.run_path(str(N.parent/'isaac-re-mystery-resources-10361/explicit.py'))['s']
def change(a,b):
 global S
 assert S.count(a)==1,a
 S=S.replace(a,b)
change("if 0x44bfb0<=a", "if 0x6f8100<=a<0x6f811b or 0x9be630<=a<0x9be670 or 0x49cbf0<=a<0x49cd90 or 0x9bea80<=a<0x9beb30 or 0x44bfb0<=a")
change("if a==0x7cb6e0:", """if a==0x4a11c0:
   # Vector storage boundary only. Ensure append semantics; original retains its weight computation and draw.
   vec=u.reg_read(X.UC_X86_REG_ECX);begin=r(vec) or E+0x600;end=r(vec+4) or begin
   assert arg(1)==r(vec+4) and end-begin<32
   u.mem_write(end,bytes(u.mem_read(arg(2),8)));w(vec,begin);w(vec+4,end+8);w(vec+8,begin+64);ret(2,end)
  elif a==0xaef15c:ret(0,0)
  elif a==0x7cb6e0:""")
change("assert arg(1)==87 and u.reg_read(X.UC_X86_REG_ECX)==PERSON","assert arg(1) in (17,18,22,38,87) and u.reg_read(X.UC_X86_REG_ECX)==PERSON")
change("ret(1,state['mult'])","ret(1,state['mult'].get(arg(1),0))")
change("mult=0):","mult=None,diff=0,hflags=0):")
change("state.update(items=items,rng=None,mult=mult)", """state.update(items=items,rng=None,mult=mult or {});w(G+0x269c8,diff)
  for i,off in enumerate([0x1e7,0x194,0x6d,0x1d3,0x12c,0x199]):byte(APP+off,(hflags>>i)&1)
  w(PERSON+0x1de8,0)
  """.rstrip())
scope={'__file__':str(N.parent/'isaac-re-pickup-consumers-10357/full_selector.py'),'__name__':'fixture'}
exec(compile(S,'prepared_selector','exec'),scope);machine=scope['machine']
def run(dest):
 f=machine();rng=random.Random(10366);ss=[1,2,3,0x7fff,0x8000,0x8001,0x80000000,0xffffffff,*range(4,88),*[rng.randrange(1,2**32) for i in range(308)]]
 profiles=[(0,[],{},0,0),(0,[203],{},0,0),(0,[238,239,173],{},0,0),(0,[],{87:1},0,0),(0,[],{22:1},0,0),(5,[],{17:1,18:2,38:1},1,0),(16,[],{},0,63),(17,[203],{},1,63),(0,[],{},0,32)]
 rows=[]
 for profile,(owner,items,tr,diff,mask) in enumerate(profiles):
  for variant in [10,30]:
   for seed in (ss if profile in (0,6,8) else ss[:140]):
    try:out=f(variant,0,seed,0,0,items,owner,0,tr,diff,mask)
    except Exception as ex:raise RuntimeError((profile,variant,seed,str(ex),str(ex.__cause__))) from ex
    assert out[2:4]==[1,4]
    rows.append([profile,variant,seed,out[1],out[4]])
 result={'pe':hashlib.sha256(scope['p'].read_bytes()).hexdigest(),'profiles':profiles,'rows':rows}
 with (N/dest).open('x',encoding='utf8') as fp:json.dump(result,fp,separators=(',',':'))
 print(len(rows),collections.Counter((r[1],r[3]) for r in rows),flush=True)
if __name__=='__main__':run(sys.argv[1])
