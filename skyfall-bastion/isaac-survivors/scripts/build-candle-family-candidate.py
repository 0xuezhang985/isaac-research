"""Private standalone build; no writes to the installed game or previous candidate."""
from pathlib import Path
import importlib.util,sys,shutil,json,subprocess,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1];P=R.parents[1]/'isaac-re-batch-shopdonation-proof01/candidate'
def load(n):
 s=importlib.util.spec_from_file_location(n,R/'scripts'/(n+'.py'));m=importlib.util.module_from_spec(s);s.loader.exec_module(m);return m
def read(f):return json.loads(f.read_bytes())
def build(o):
 o=Path(o).resolve();assert o.parent.parent==R.parents[1] and o.parent.name.startswith('isaac-re-') and not o.exists()
 base=load('build-sack-contact-candidate');assert base.sha(P/'SHOP-DONATIONS.html')=='2f8b612e4760a6e6eea85576a462ed4e3e1fdecd174fe9df7ecc2cc470200242' and base.tree(P/'stage')=='0ea01ff979572cdf9adb1dd4e691e6f61e84cfa66f89a76b92b5e669a78b67e8'
 raw=o.parent/'native' if (o.parent/'native').exists() else o.parent
 for k in ['release','contact']:assert base.sha(raw/(k+'-a.json'))==base.sha(raw/(k+'-b.json'))
 cap=read(raw/'release-a.json');init={v:n for v,n,_,_ in read(raw/'contact-a.json')['init']};rules={}
 for id in cap['sharedLiftEntry']:
  ray=next(row[7] for row in cap['release'] if row[:6]==[id,[1,0],[0,0],1,1,0]);first=ray[0];v=first['entity'][1];assert first['entity'][::2]==[1000,0] and len(ray)==2
  rules[id]=dict(variant=v,speeds=[a['velocity'][0] for a in ray],timeout=first['timeout'] if first['timeout']>0 else init[v],damage=first['field388'])
 assert set(rules)=={164,289} and rules[289]['timeout']==300
 o.mkdir();st=o/'stage';shutil.copytree(P/'stage',st)
 def patch(f,a,b,n=1):
  p=st/f;s=p.read_bytes();assert s.count(a.encode())==n,(f,a,s.count(a.encode()));p.write_bytes(s.replace(a.encode(),b.encode()))
 def prepend(f,x):p=st/f;p.write_bytes(x.encode()+b'\n'+p.read_bytes())
 for f,n in [('content.js',1),('index.html',3),('package.json',1)]:patch(f,'1.03.70-bone.rc19','1.03.70-bone.rc20',n)
 (st/'candle-generated.js').write_bytes(('export const candleRules='+json.dumps(rules,separators=(',',':'))+';\n').encode());shutil.copyfile(R/'migration/candidates/candle-family/candle-runtime.js',st/'candle-runtime.js')
 patch('content.js'," 164:{en:"," 289:{en:'Red Candle',zh:'红蜡烛',desc:['Q: ready a red flame. Auto-fire releases it; hits and blocked shots weaken it. 15 s cooldown.','Q：举起红焰，自动索敌后投出。命中和拦截敌弹会削弱火焰；15 秒冷却。']},\n 164:{en:")
 patch('content.js','Q: throw a blue flame for 2 s; it damages enemies and blocks enemy projectiles.','Q: ready a blue flame. Auto-fire throws it for 2 s; it hurts enemies and blocks shots.')
 patch('content.js','Q：投出持续 2 秒的蓝色火焰，伤害敌人并阻挡敌弹。','Q：举起蓝焰，自动索敌后投出；持续 2 秒，伤害敌人并阻挡敌弹。')
 patch('active-effects.js',"164: [{kind: 'flame'}]","...Object.fromEntries(Object.keys(candleRules).map(id=>[id,[{kind:'candle',id:Number(id)}]]))")
 prepend('active-effects.js',"import {candleRules} from './candle-generated.js';")
 patch('active-items.js','164:15,','164:15,289:15,')
 f='item-effects.js';prepend(f,"import {armCandle,releaseCandle,stepCandle} from './candle-runtime.js';")
 patch(f,"case 'flame':itemEntity(g,{kind:'flame',vx:Math.cos(a)*160,vy:Math.sin(a)*160,t:2,r:16,damage:5,interval:.1});return true;","case 'candle':armCandle(g,effect.id);return true;")
 patch(f,'export function itemEntitiesStep(g,dt){','export function itemEntitiesStep(g,dt){\n  releaseCandle(g,e=>itemEntity(g,e));')
 patch(f,'    e.age+=dt;e.t-=dt;','    if(e.candleId){e.age+=dt;stepCandle(g,e,dt);continue;}\n    e.age+=dt;e.t-=dt;')
 prepend('original-item-visuals.js',"import {drawCandle} from './candle-runtime.js';");patch('original-item-visuals.js',"if(e.kind==='flame'){draw(","if(e.candleId){drawCandle(renderer,e);return true;}\n  if(e.kind==='flame'){draw(")
 patch('render.js','else if(p.luckyPoseEnd>game.time)',"else if(game.candleHeld){const held=game.candleHeld,bank=this.data.actors.player,frame=Math.max(0,Math.min(bank.animations.LiftItem.length-1,Math.floor((game.time-held.at)*bank.fps)));this.actor('player','LiftItem',0,p.x,p.y,1,{sheet,frame});const icon=this.images[this.data.items.find(i=>i.id===held.id)?.icon];if(icon)c.drawImage(icon,p.x-icon.width/2,p.y-44);}"+"\n    else if(p.luckyPoseEnd>game.time)")
 patch('game.js','this.itemEntities=[];this.playerTrail=[];','this.candleHeld=null;this.itemEntities=[];this.playerTrail=[];')
 patch('game.js','itemEntities:(this.itemEntities||[]).map(e=>({kind:e.kind,','candleHeld:this.candleHeld?.id??null,itemEntities:(this.itemEntities||[]).map(e=>({kind:e.kind,...(e.candleId?{id:e.candleId,variant:e.variant,vx:e.vx,vy:e.vy,remaining:e.remaining,strength:e.strength,ending:e.ending}:{}),')
 art=load('import-assets');art.OUT=st;xml=art.SOURCE/'repentance/resources-dlc3';df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json';d=read(df);m=read(mf)
 items,pools,*_=load('collectible_sources').build(st,art.SOURCE,lambda p:art.copy(p) if p.name.lower().startswith('collectibles_289_') else '')
 red=next(x for x in items if x['id']==289);assert red['icon'] and red['method']=='active';d['items'].append(red);d['items'].sort(key=lambda x:x['id'])
 id=289;ach=int(next(x for x in ET.parse(xml/'items.xml').getroot() if x.get('id')==str(id) and x.tag=='active').get('achievement'));assert ach==137
 for name,rows in pools.items():
  rank={y['id']:j for j,y in enumerate(rows)}
  if name in d['donationRanks'] or id in rank:
   d['donationRanks'][name]=rank
   for entry in d['donationPoolRows']:
    if entry['pool']==name:entry['rank']=rank[entry['row']['id']]
   if id in rank:d['donationPoolRows'].append(dict(pool=name,row=rows[rank[id]],rank=rank[id],achievement=ach))
 assert any(x['row']['id']==id for x in d['donationPoolRows'])
 entity=next(x for x in ET.parse(xml/'entities2.xml').getroot() if x.get('id')=='1000' and x.get('variant')=='52');d['actors']['itemRedFlame']=art.actor(entity.get('anm2path').lower());assert 'Disappear' in d['actors']['itemRedFlame']['animations']
 sample=next(x for x in ET.parse(xml/'sounds.xml').getroot() if x.get('id')=='471').find('sample');wav=xml/'sfx'/sample.get('path');d['sounds']['candleRelease471']=art.copy(wav);d['originalPickupSounds']['471']=['candleRelease471']
 df.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());m['data_sha256']=base.sha(df);m['files'].extend(art.RECORDS.values());mf.write_bytes(json.dumps(m,ensure_ascii=False,indent=2).encode())
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(o/'CANDLE-FAMILY.html')],cwd=st,check=True)
if __name__=='__main__':build(sys.argv[1])
