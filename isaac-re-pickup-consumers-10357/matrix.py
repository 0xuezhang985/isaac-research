from full_selector import *
rng=random.Random(0x10357)
def queries():
 seeds=[1,2,3,0x8000,0x7fffffff,0x80000000,0xffffffff]+[rng.randrange(1,1<<32) for _ in range(511)]
 for i,seed in enumerate(seeds):
  for v in (20,40,69):
   for flags in (0,1,2):
    yield [v,0,seed,flags,(0,7)[i%2],((),(203,),(250,),(203,250))[(i//2)%4],(0,25)[(i//8)%2]]
 for v,subs in [(20,7),(40,6),(69,2)]:
  for sub in range(1,subs+1):
   for i in range(32):
    yield [v,sub,seeds[i],i%3,(0,7)[i%2],((),(203,),(250,),(203,250))[(i//2)%4],(0,25)[(i//8)%2]]
def main():
 out=N/sys.argv[1];assert not out.exists()
 run=machine();rows=[];counts=collections.Counter()
 for v,s,seed,f,m,items,t in queries():
  val=run(v,s,seed,f,m,items,t);assert val[2:4]==[1,4] and val[4] is not None
  rows.append([v,s,seed,f,m,list(items),t,*val[:2],val[4]]);counts[v]+=1
 o={'sha256':hashlib.sha256(p.read_bytes()).hexdigest(),'columns':['variant','sub','seed','unlockProfile','mode','items','playerType','finalVariant','finalSub','finalRng'],'rows':rows}
 assert o['sha256']=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b'
 out.write_text(json.dumps(o,separators=(',',':'))+'\n',encoding='utf8');print(len(rows),counts)
if __name__=='__main__':main()
