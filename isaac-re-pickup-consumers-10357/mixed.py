from full_selector import *
f=N/'full_selector.py';raw=f.read_text()
frag='for k in [0x13c,0x13e,0x2b1,0x12e,0x2a8]:byte(APP+k,int(flags==1))'
assert raw.count(frag)==1
scope={'__name__':'mixed_capture','__file__':str(f)};exec(compile(raw.replace(frag,"for j,k in enumerate([0x13c,0x13e,0x2b1,0x12e,0x2a8]):byte(APP+k,int(bool(flags&(1<<(j+2)))))"),str(f),'exec'),scope);run=scope['machine']()
def main():
 out=N/sys.argv[1];assert not out.exists();matrix=json.loads((N/'matrix-a.json').read_bytes())['rows']
 # native-affecting candidates plus a bounded random baseline, across all 32 independent flag combinations.
 candidates=set();base={}
 for v,s,seed,flag,m,items,t,rv,rs,rng in matrix:
  if s:continue
  k=(v,seed);val=(rv,rs,rng)
  if flag==0:base[k]=val
  elif k in base and val!=base[k]:candidates.add(k)
 for v in (20,40,69):
  candidates.update((v,i) for i in (1,2,3,1234,32768,0xffffffff))
 rows=[]
 for v,seed in sorted(candidates):
  for mask in range(32):
   rv,rs,ok,sp,rng=run(v,0,seed,mask<<2);assert ok==1 and sp==4;rows.append([v,seed,mask,rv,rs,rng])
 out.write_text(json.dumps(rows,separators=(',',':'))+'\n',encoding='utf8');print(len(rows))
if __name__=='__main__':main()
