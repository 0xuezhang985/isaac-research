from joined import *
rows=json.loads((B/'joined-selection-a.json').read_bytes())['rows'];seen=set();cases=[];tag=sys.argv[1]
for i,f,v,s,seed,flag,rv,rs,_ in rows:
 if flag or rv!=v or (f,v,rs) in seen:continue
 seen.add((f,v,rs));cases.append((i,f,v,s,seed,rs,0))
for v,count in [(20,7),(40,5),(69,2)]:
 for s in range(1,count+1):
  for balance in (0,98,99):cases.append((None,None,v,s,331427,s,balance))
h=Harness();out=B/(tag+'.json');assert not out.exists();results=[]
for i,f,v,s,seed,rs,bal in cases:
 try:r=run(v,s,seed,rs,h,bal)
 except Exception as ex:r=dict(initError=repr(ex)[:200],pc=hex(h.u.reg_read(X.UC_X86_REG_EIP)),selector=h.sel)
 results.append([i,f,v,s,seed,rs,bal,r])
out.write_text(json.dumps(results,separators=(',',':'))+'\n',encoding='utf8');print(len(results),flush=True)

