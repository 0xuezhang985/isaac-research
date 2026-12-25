"""Compile gameplay reward programs from paired PE samples; never write into an earlier stage."""
from pathlib import Path
import sys,json,re,xml.etree.ElementTree as ET,shutil,subprocess,importlib.util
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1];P=R.parents[1]/'isaac-re-batch-arrival-proof01/candidate'
def load(n):
 sp=importlib.util.spec_from_file_location(n,R/'scripts'/(n+'.py'));m=importlib.util.module_from_spec(sp);sp.loader.exec_module(m);return m
def step(n):
 n^=n>>5;n^=(n<<9)&0xffffffff;return n^(n>>7)
def compile(c,trees,xml,d):
 rules={};red=None;gate=set()
 for id in range(105):
  rows=[v for v in c['rare'] if v[0]==id and step(v[1])%100==0 and v[2]]
  def selector(rows):
   ids={};kind=None;multi=False
   for _,s,_,_,it,tr,last,accepted in rows:
    if not accepted:assert (it,tr)==(0,0);continue
    k='item' if it else 'trinket';assert kind in (None,k);kind=k;idx=0
    if last!=step(s):assert last==step(step(s));idx=last%11;multi=True
    assert ids.setdefault(idx,it or tr)==(it or tr);gate.add((k,it or tr))
   if not ids:return None
   assert len(ids)==(11 if multi else 1);return dict(kind=kind,ids=[ids[i] for i in range(len(ids))])
  rare=selector([v for v in rows if not v[3]]);override=selector([v for v in rows if v[3]]);assert red in (None,override);red=override
  rules[id]=dict(primary=trees['normal'][id],rare=rare)
  if trees['specialState'][id]!=trees['normal'][id]:rules[id]['specialState']=trees['specialState'][id]
  def scan(tree):
   if len(tree)==3:
    if tree[0]=='available':gate.add(('item',tree[1]))
    for child in tree[2]:scan(child)
  scan(trees['normal'][id]);scan(trees['specialState'][id])
 bynum={};byname={}
 def norm(s):return re.sub('[^a-z0-9]','',s.lower())
 for b in ET.parse(xml/'bossportraits.xml').getroot():
  num=int(b.get('id'));m=re.search(r'portrait_(\d+)\.(\d+)_',b.get('portrait',''),re.I)
  if m:bynum.setdefault(tuple(map(int,m.groups())),set()).add(num)
  byname.setdefault(norm(b.get('name','')),set()).add(num)
 actors={}
 for name,a in d['actors'].items():
  e=a.get('entity') or {}
  if not e.get('boss'):continue
  candidates=bynum.get((int(e['id']),int(e['variant'])),set());names=byname.get(norm(e.get('name','')),set())
  hit=candidates&names or names or candidates
  if len(hit)==1:actors[name]=next(iter(hit))
 locks={}
 for b in ET.parse(xml/'items.xml').getroot():
  if not b.get('id'):continue
  typ='trinket' if b.tag=='trinket' else 'item';id=int(b.get('id'))
  if (typ,id) in gate and b.get('achievement'):locks[f'{typ}:{id}']=int(b.get('achievement'))
 return dict(rules=rules,red=red,actors=actors,locks=locks)
def build(out):
 out=Path(out).resolve();assert out.parent.parent==R.parents[1] and out.parent.name.startswith('isaac-re-') and not out.exists()
 base=load('build-sack-contact-candidate');assert base.sha(P/'ARRIVAL-OPTIONS.html')=='57dba5c51fa694ff097fba34508e2be33534a671e6e7b4cb9a3b7e5f8eaabf87' and base.tree(P/'stage')=='7a1ff37ae925332f0650d85913c31132946a6decb2d34c353ae466254d4ddfd4'
 raw=out.parent/'native';raw=raw if raw.exists() else out.parent;assert base.sha(raw/'rules-a.json')==base.sha(raw/'rules-b.json')
 out.mkdir();st=out/'stage';shutil.copytree(P/'stage',st)
 def patch(f,a,b,n=1):
  p=st/f;v=p.read_bytes();assert v.count(a.encode())==n,(f,a);p.write_bytes(v.replace(a.encode(),b.encode()))
 for f,n in [('content.js',1),('package.json',1),('index.html',3)]:patch(f,'1.03.70-bone.rc17','1.03.70-bone.rc18',n)
 art=load('import-assets');art.OUT=st;xml=art.SOURCE/'repentance/resources-dlc3';df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json';d=json.loads(df.read_bytes());manifest=json.loads(mf.read_bytes())
 assert base.sha(raw/'programs-a.json')==base.sha(raw/'programs-b.json')
 programs=compile(json.loads((raw/'rules-a.json').read_bytes()),json.loads((raw/'programs-a.json').read_bytes()),xml,d)
 (st/'boss-rewards-generated.js').write_bytes(('export const bossPrograms='+json.dumps(programs,separators=(',',':'))+';\n').encode());shutil.copyfile(R/'migration/candidates/boss-rewards/boss-rewards.js',st/'boss-rewards.js')
 patch('content.js','export const ITEMS={',"""export const ITEMS={
 249:{en:"There's Options",zh:'额外选择',desc:['After a guardian fight, choose one of two boss rewards. Extra copies do not add choices.','击败守卫后可从两个首领奖励中择一；重复持有不增加选项。']},""")
 f='game.js';g=st/f;g.write_bytes(b"import {settleBossEncounter} from './boss-rewards.js';\n"+g.read_bytes())
 patch(f,"if(!this.spawn(kind,kind==='chub'?{x:room.cx+100,y:room.cy}:{x:room.cx,y:room.y+TOP+55}))return false;","const guardian=this.spawn(kind,kind==='chub'?{x:room.cx+100,y:room.cy}:{x:room.cx,y:room.y+TOP+55});if(!guardian)return false;room.guardianIds=[guardian.id];")
 patch(f,"if(ENEMIES[e.kind].boss){if(room.kind==='boss')resolveDeal(this,room);room.bossDead=true;room.pickups.push({kind:'item',id:this.drawItem('boss'),x:room.cx+58,y:room.cy,age:0});}","if(ENEMIES[e.kind].boss&&settleBossEncounter(this,room,e))resolveDeal(this,room);")
 patch(f,"return p;}\n  drawItem","for(const rows of Object.values(p))for(const row of rows)if(this.bossRemovedItems?.has(row.id))row.weight=0;return p;}\n  drawItem")
 patch(f,"let pick=(seed===undefined?", "if(!rows.length)return 25;let pick=(seed===undefined?")
 patch(f,"...(p.ivSource?","...(p.bossReward?{bossReward:true,optionsPickupIndex:p.optionsPickupIndex,spawnSeed:p.spawnSeed}:{}),...(p.ivSource?")
 items,pools,*_=load('collectible_sources').build(st,art.SOURCE,lambda p:art.copy(p) if p.name.lower().startswith('collectibles_249_') else '')
 new=next(i for i in items if i['id']==249);assert new['icon'];d['items'].append(new);d['items'].sort(key=lambda x:x['id'])
 ach={int(x.get('id')):int(x.get('achievement')) for x in ET.parse(xml/'items.xml').getroot() if x.tag!='trinket' and x.get('id') in ('249','414')};assert ach=={249:135,414:135}
 locked=[] # logical insertion indices after prior rows, in XML order; both share achievement 135
 for pool,rows in pools.items():
  live={v['id'] for v in d['pools'][pool]};n=0
  for row in rows:
   if row['id'] in ach:locked.append(dict(pool=pool,at=n,achievement=135,row=row));n+=1
   elif row['id'] in live:n+=1
 assert {249,414}=={x['row']['id'] for x in locked};d['lockedArrivalItems']=locked
 df.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());manifest['data_sha256']=base.sha(df);manifest['files'].extend(art.RECORDS.values());mf.write_bytes(json.dumps(manifest,ensure_ascii=False,indent=2).encode())
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'BOSS-REWARDS.html')],cwd=st,check=True)
if __name__=='__main__':build(sys.argv[1])
