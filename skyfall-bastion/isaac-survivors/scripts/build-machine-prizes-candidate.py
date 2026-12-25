"""RC12: replayable private build on pinned RC11, no change to installed/original game."""
from pathlib import Path
import sys,shutil,importlib.util,json,subprocess,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1];PREV=R.parents[1]/'isaac-re-batch-machinetransactions-proof02/candidate';SRC=R/'migration/candidates/machine-prizes'
def module(name,path):
 s=importlib.util.spec_from_file_location(name,path);m=importlib.util.module_from_spec(s);s.loader.exec_module(m);return m
def main(out):
 base=module('base',R/'scripts/build-sack-contact-candidate.py');assert base.tree(PREV/'stage')=='e18a8f77b8e0eb773440956eefb56d48c49b627f59bf6bd778fcc205dda5c1d6' and base.sha(PREV/'MACHINE-TRANSACTIONS-TRIAL.html')=='2dbb682ade39105c4a361907a62c640b4f577d6961b8d2ba1da3ae0753981ef2'
 out=Path(out).resolve();raw=out.parent/'native';assert len(json.loads((raw/'iv-a.json').read_bytes())['rows'])==1056 and len(json.loads((raw/'chests-a.json').read_bytes())['rows'])>3000
 out.mkdir(exist_ok=False);st=out/'stage';shutil.copytree(PREV/'stage',st)
 def patch(name,a,b,n=1):
  p=st/name;s=p.read_bytes();assert s.count(a.encode())==n,(name,a[:70],s.count(a.encode()));p.write_bytes(s.replace(a.encode(),b.encode()))
 for name,n in [('content.js',1),('index.html',3),('package.json',1)]:patch(name,'1.03.70-bone.rc11','1.03.70-bone.rc12',n)
 for p in SRC.glob('*.js'):shutil.copyfile(p,st/p.name)
 compiler=module('charm_compiler',R/'scripts/compile-chest-charm-family.py');family=compiler.compile_family(json.loads((raw/'family-a.json').read_bytes()))
 (st/'prize-family-generated.js').write_bytes(('export const prFamily='+json.dumps(family,separators=(',',':'))+';\n').encode())

 patch('active-items.js','{146:30,','{135:15/30,146:30,')
 patch('active-effects.js',"  357: [","  135: [{kind:'ivBag'}],\n  357: [")
 patch('game.js','import {stepMachine}',"import {lootCharmIds} from './prize-rules.js';\nimport {applyChestCharm,useIVBag} from './prize-runtime.js';\nimport {stepMachine}")
 # Native IV request 1056 precedes the damage virtual; don't also play the shared after-use sound.
 lo="for(const effect of effects)this.applyActiveEffect(effect);"
 post="const request=originalActiveSoundRequest(slot.id,Number(this.data.actors.player?.entity?.variant),this.time);this.event('activeUse',this.player.x,this.player.y,request?{id:slot.id,request}:{id:slot.id});"
 patch('game.js',lo,"if(slot.id===135){"+post+"}"+lo)
 patch('game.js',"spendTimedActive(slot);"+post,"spendTimedActive(slot);if(slot.id!==135){"+post+"}")
 for i,name in [(34,"Child's Heart"),(36,'Rusted Key'),(41,'Match Stick'),(44,'Safety Cap'),(45,'Ace of Spades')]:
  p=st/'trinket-catalog.js';a=next(l.strip() for l in p.read_text('utf8').splitlines() if l.strip().startswith(str(i)+':'));patch('trinket-catalog.js',a,str(i)+':'+json.dumps(name)+',')
 patch('game.js',"      case 'boxFriends':","      case 'ivBag':useIVBag(this);return;\n      case 'boxFriends':")
 patch('trinket-flags.js','export const TRINKET_FLAG_IDS=',"import {lootCharmIds} from './prize-rules.js';\nexport const TRINKET_FLAG_IDS=")
 patch('trinket-flags.js','export function trinketTearFlags','export const availableTrinkets=Object.freeze([...TRINKET_FLAG_IDS,...lootCharmIds]);\nexport function trinketTearFlags')
 patch('game.js','trinketTearFlags,TRINKET_FLAG_IDS','trinketTearFlags,TRINKET_FLAG_IDS,availableTrinkets')
 # Preserve fixed-seed teaching routes without suppressing genuine trinket RNG effects.
 patch('game.js','const spots=[[48,0],[-48,0],[0,48],[0,-48],[56,56],[-56,56]];',"const teaching=['machine+practice','map+sack','sack+practice'].includes(this.trialItem)||String(this.trialItem).startsWith('charm+');const spots=teaching?[[0,-72],[-72,-64],[72,-64],[0,72]]:[[48,0],[-48,0],[0,48],[0,-48],[56,56],[-56,56]];")
 patch('game.js','TRINKET_FLAG_IDS[this.seed%TRINKET_FLAG_IDS.length]','availableTrinkets[this.seed%availableTrinkets.length]')
 patch('item-effects.js','g.rng.pick([9,10,11,12,26,77,96,144])','g.rng.pick(availableTrinkets)')
 ip=st/'item-effects.js';ip.write_bytes(b"import {availableTrinkets} from './trinket-flags.js';\n"+ip.read_bytes())
 patch('game.js','if(!TRINKET_FLAG_IDS.includes(id))','if(!availableTrinkets.includes(id))')
 patch('game.js','c.opened=true;c.age=0;','c.opened=true;c.age=0;applyChestCharm(this,room,c);')
 patch('game.js',"'machine+practice'].includes(trialItem)","'machine+practice',...lootCharmIds.map(id=>'charm+'+id)].includes(trialItem)")
 patch('game.js',"if(this.floor===1&&this.trialItem==='machine+practice')","if(this.floor===1&&(String(this.trialItem).startsWith('charm+')||this.trialItem==='machine+practice'))this.rooms[0].chests[0].charmSeed=1;\n    if(this.floor===1&&String(this.trialItem).startsWith('charm+'))this.rooms[0].pickups.push({kind:'trinket',id:Number(this.trialItem.slice(6)),x:W/2+84,y:H/2,age:0});\n    if(this.floor===1&&this.trialItem==='machine+practice')")
 patch('game.js',"...(p.kind==='donationMachine'?","...(p.ivSource?{ivSource:true,spawnSeed:p.spawnSeed}:{}),...(p.charmSource?{charmSource:p.charmSource,spawnSeed:p.spawnSeed}:{}),...(p.kind==='donationMachine'?")
 patch('content.js','  146:{en:',"""  135:{en:"IV Bag",zh:"输血袋",desc:["Q: pay health to drop coins on the floor. PHD adds one coin. Half-second reuse delay.","Q：消耗生命，让金币落在地面。博士证书使金币多一枚，半秒后可再用。"]},
  146:{en:""")
 patch('native-active-sound.js','const activeSoundRows={','const activeSoundRows={"135":{"sound":1056,"variants":[0]},')
 patch('sack-runtime.js','import {nativeSackPlan',"import {charmRolls} from './prize-rules.js';\nimport {heldCharms} from './prize-runtime.js';\nimport {nativeSackPlan")
 patch('sack-runtime.js','nativeSackPlan(p.subtype,p.spawnSeed,true)','nativeSackPlan(p.subtype,charmRolls(p.spawnSeed,heldCharms(g)).cursor,true)')
 patch('machine-runtime.js',"else if(c.variant===100&&c.subtype===119){p={kind:'item',id:119", "else if(c.variant===100&&[119,135].includes(c.subtype)){if(c.subtype===135)g.machineIVRemoved=true;p={kind:'item',id:c.subtype")
 a=(st/'machine-runtime.js').read_text('utf8');z=a.index('  else{if(c.variant===100');e=a.index('  p.machineSource',z)
 patch('machine-runtime.js',a[z:e],"  else if(c.variant===350&&c.subtype===34){p={kind:'trinket',id:34,x:m.x,y:m.y,age:0};room.pickups.push(p);}else throw RangeError('Unexpected machine reward');\n")
 patch('pocket-cards.js','import {machineTrialAction,',"import {charmPreview} from './prize-runtime.js';\nimport {lootCharmIds} from './prize-rules.js';\nimport {machineTrialAction,")
 patch('pocket-cards.js',"p.kind!=='machineUnported'","!(p.kind==='trinket'&&lootCharmIds.includes(p.id))");a=(st/'pocket-cards.js').read_text('utf8');z=a.index("nearby:near?.kind==='machineUnported'");e=a.index("near?.kind==='pill'",z)
 patch('pocket-cards.js',a[z:e],"nearby:near?.kind==='trinket'?charmPreview(near.id,lang):")
 patch('pocket-cards.js','输血袋和儿童之心暂不可使用。','输血袋能产币；儿童之心能改变箱袋奖励。')
 patch('pocket-cards.js','IV Bag and Child’s Heart are not usable in this trial.','IV Bag and Child’s Heart can both be equipped.')
 patch('main.js',"of [['machine+practice'", "of ["+','.join("['charm+%s','Chest charm · %s','木箱饰品 · %s']"%(i,en,zh) for i,en,zh in [(34,'Child’s Heart','儿童之心'),(36,'Rusted Key','生锈的钥匙'),(41,'Match Stick','火柴棒'),(44,'Safety Cap','安全帽'),(45,'Ace of Spades','黑桃 A')])+",['machine+practice'")
 art=module('art',R/'scripts/import-assets.py');art.OUT=st;roots=[art.SOURCE/p for p in ('repentance/resources-dlc3','afterbirthp/resources-dlc2','afterbirth/resources-dlc1','afterbirthp/resources','afterbirth/resources','graphics/resources','sfx/resources')];art.ROOTS=roots
 df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json';d=json.loads(df.read_bytes());m=json.loads(mf.read_bytes());items=ET.parse(roots[0]/'items.xml').getroot()
 def copied(rel):return art.copy(next(p/rel for p in roots if (p/rel).is_file()))
 for i in family['query']:
  el=next(a for a in items if a.tag=='trinket' and a.get('id')==str(i));d['images']['trinketIcon'+str(i)]=copied(Path('gfx/items/trinkets')/el.get('gfx'))
 cfg=next(a for a in items if a.tag=='active' and a.get('id')=='135');assert (cfg.get('maxcharges'),cfg.get('cooldown'))==('0','15')
 d['items'].append(dict(id=135,sourceName=cfg.get('name'),name=['IV Bag','输血袋'],quote=['Portable blood bank','便携捐血机'],method='active',cache=[],icon=d['images']['machineReward135']))
 # Only insert native pool rows, never put a machine reward into treasure/shop by hand.
 for pool in ET.parse(roots[0]/'itempools.xml').getroot():
  row=next((x for x in pool if x.get('Id')=='135'),None);k=pool.get('Name')
  if row is not None and k in d['pools'] and not any(x['id']==135 for x in d['pools'][k]):d['pools'][k].append(dict(id=135,weight=float(row.get('Weight')),decrease=float(row.get('DecreaseBy')),remove=float(row.get('RemoveOn'))))
 cfg=next(a for p in roots if (p/'sounds.xml').is_file() for a in ET.parse(p/'sounds.xml').getroot() if a.get('id')=='1056');ks=[]
 for i,el in enumerate(cfg.findall('sample')):
  k='activeSfx1056_'+str(i);d['sounds'][k]=copied(Path('sfx')/el.get('path'));ks.append(k)
 assert ks;d['originalActiveSounds']['1056']=ks;known={v['source'] for v in m['files']};m['files'].extend(v for k,v in sorted(art.RECORDS.items()) if k not in known)
 df.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());m['data_sha256']=base.sha(df);mf.write_bytes(json.dumps(m,ensure_ascii=False,indent=2).encode())
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'MACHINE-PRIZES-TRIAL.html')],cwd=st,check=True)
if __name__=='__main__':main(sys.argv[1])
