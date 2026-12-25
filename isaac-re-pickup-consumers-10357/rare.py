from full_selector import *
out=N/sys.argv[1];assert not out.exists();run=machine();chosen={};cases=[]
for seed in range(1,1000000):
 n=seed;rolls=[]
 for mod in (7,100,50,10):
  x=(n>>5)^n;x^=(x<<9)&0xffffffff;n=x^(x>>7);rolls.append(n%mod)
 if rolls[1]:continue
 key=(rolls[2]==0,rolls[3]==0)
 if key in chosen:continue
 chosen[key]=seed
 for flags in (0,1,2):
  for owner in (0,25):
   for items in ((),(250,)):
    rv,rs,ok,sp,rsd=run(40,0,seed,flags,0,items,owner);assert ok==1 and sp==4;cases.append([40,0,seed,flags,0,list(items),owner,rv,rs,rsd])
 if len(chosen)==4:break
assert len(chosen)==4;out.write_text(json.dumps(cases,separators=(',',':'))+'\n',encoding='utf8');print(chosen)

