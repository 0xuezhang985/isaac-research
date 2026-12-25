"""Build a private RC11 from the fingerprinted RC10, never from or into the installation."""
from pathlib import Path
import sys,shutil,importlib.util,json,subprocess,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1];PREV=R.parents[1]/'isaac-re-batch-floorreveal-proof04/candidate';SRC=R/'migration/candidates/machine-transactions'
def module(n,p):
 spec=importlib.util.spec_from_file_location(n,p);m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m);return m
def main(out):
 base=module('prev',R/'scripts/build-sack-contact-candidate.py');assert base.tree(PREV/'stage')=='3aa1e1a9149c32ed7ffda4aec83822965903e4ca063c474d59f2f8cff73d8e4d';assert base.sha(PREV/'FLOOR-REVEAL-TRIAL.html')=='7e40e12d6938f4f802e75f32e87a76ac05e3ca42a031b0f1cc084852fcdd1f0e'
 out=Path(out).resolve();proof=json.loads((out.parent/'native/machine-a.json').read_bytes());assert sorted({r[4] for r in proof['cards']})==[1,2,3,4,5,7,9,13,16,18] and len(proof['pay'])==240
 out.mkdir(exist_ok=False);st=out/'stage';shutil.copytree(PREV/'stage',st)
 def patch(f,a,b,n=1):
  p=st/f;s=p.read_bytes();assert s.count(a.encode())==n,(f,a[:60],s.count(a.encode()));p.write_bytes(s.replace(a.encode(),b.encode()))
 for f,n in [('content.js',1),('package.json',1),('index.html',3)]:patch(f,'1.03.70-bone.rc10','1.03.70-bone.rc11',n)
 for f in SRC.glob('*.js'):shutil.copyfile(f,st/f.name)
 patch('pocket-cards.js','import {CARD_CATALOG}',"import {machineTrialAction,useDonationCard} from './machine-runtime.js';\nimport {CARD_CATALOG}")
 patch('pocket-cards.js','!CARD_ACTIONS[p.id]','!(CARD_ACTIONS[p.id]??machineTrialAction(g,p.id))',2)
 patch('pocket-cards.js','action=CARD_ACTIONS[id];','action=CARD_ACTIONS[id]??machineTrialAction(g,id);')
 patch('pocket-cards.js',"    case 'mapWorld':","    case 'bloodMachine':return useDonationCard(g);\n    case 'mapWorld':")
 patch('pocket-cards.js',"const id=g.pocketCard?.id,a=CARD_ACTIONS[id];","const id=g.pocketCard?.id,a=CARD_ACTIONS[id]??machineTrialAction(g,id);")
 patch('pocket-cards.js',"a.kind==='double'&&(g[a.resource]","a.kind==='bloodMachine'||a.kind==='double'&&(g[a.resource]")
 patch('pocket-cards.js',"pocketDetails(near.id,lang):null","pocketDetails(near.id,lang,'nearby',g):null")
 patch('pocket-cards.js',"pocketDetails(id,lang='en',mode='nearby'){","pocketDetails(id,lang='en',mode='nearby',g=null){\n  if(g&&machineTrialAction(g,id))return {id,name:pocketCardName(id,lang),description:lang==='zh'?'触碰捐血机支付生命，开奖后拾取奖励。输血袋和儿童之心暂不可使用。':'Touch the machine to pay health. Collect the payout; IV Bag and Child’s Heart are not usable in this trial.',mode,owned:0,changes:[],notes:[],pickupHint:lang==='zh'?'触碰收取；C 使用。':'Touch to pocket; C to use.',pocket:true};")
 patch('game.js',"import {cardBookFrame}","import {stepMachine} from './machine-runtime.js';\nimport {cardBookFrame}")
 patch('game.js',"'map+sack'].includes(trialItem)","'map+sack','machine+practice'].includes(trialItem)")
 q=next(t['source'] for t in json.loads((R/'qa/sack-contact-rc9/frontier.json').read_bytes())['testedCards'] if t['id']==15);assert q['sub']==1
 patch('game.js',"if(this.floor===1&&this.trialItem==='map+sack')",f"if(this.floor===1&&this.trialItem==='machine+practice'){{const room=this.rooms[0];createRewardSack(this,{{variant:69,subtype:0,seed:{q['seed']}}},this.player,{{kind:'practice'}},{{room,x:W/2+84,y:H/2}},true);}}else if(this.floor===1&&this.trialItem==='map+sack')")
 patch('main.js',"of [['map+sack'","of [['machine+practice','Temperance · Isaac donation trial','节制 · 以撒捐血机试用'],['map+sack'")
 patch('main.js',']),character,trialItem,runOptions()',"]),trialItem==='machine+practice'?'isaac':character,trialItem,runOptions()")
 patch('game.js','if(stepSack(this,room,item,dt))','if(stepMachine(this,room,item,dt)||stepSack(this,room,item,dt))')
 patch('game.js',"...(p.kind==='rewardSack'?", """...(p.kind==='donationMachine'?{anim:p.anim.animation,frame:p.anim.frame,delay:p.delay,state:p.state,seed:p.spawnSeed,dropSeed:p.seed,visible:p.visible,paid:p.paid,awards:p.awards}:{}),...(p.machineSource?{machineSource:p.machineSource,machineId:p.machineId,walletValue:p.value,spawnSeed:p.spawnSeed}:{}),...(p.kind==='rewardSack'?""")
 patch('pocket-cards.js',"(p.kind!=='card'&&p.kind!=='pill')","(p.kind!=='card'&&p.kind!=='pill'&&p.kind!=='machineUnported')")
 patch('pocket-cards.js',"nearby:near?.kind==='pill'?", "nearby:near?.kind==='machineUnported'?{id:near.machineId,name:near.machineId===135?(lang==='zh'?'输血袋':'IV Bag'):(lang==='zh'?'儿童之心':'Child’s Heart'),description:lang==='zh'?'原版奖品已掉落；此试用尚未接入它的效果，不会拾取或重掷。':'Original prize. Its effect is not ported in this trial; it stays here without rerolling.',mode:'nearby',pocket:true,owned:0,changes:[],notes:[],pickupHint:''}:near?.kind==='pill'?")
 patch('autonomy.js',"if(p.kind==='rewardSack')","if(p.kind==='machineFx'||p.kind==='machineUnported'||p.kind==='donationMachine')return false;\n  if(p.kind==='card'&&p.id===15&&game.trialItem==='machine+practice')return !game.pocketCard&&!p.droppedPocket;\n  if(p.kind==='rewardSack')")
 patch('item-render.js','import {walletPickupRow}',"import {drawMachine} from './machine-runtime.js';\nimport {walletPickupRow}")
 patch('item-render.js',"  if(p.kind==='rewardSack')","  if(drawMachine(renderer,p))return true;\n  if(p.kind==='rewardSack')")
 sys.path.insert(0,str(R/'scripts'));imp=module('local_art',R/'scripts/import-assets.py');imp.OUT=st
 roots=[imp.SOURCE/q for q in ('repentance/resources-dlc3','afterbirthp/resources-dlc2','afterbirth/resources-dlc1','afterbirthp/resources','afterbirth/resources','graphics/resources')];imp.ROOTS=roots
 cfg=ET.parse(roots[0]/'entities2.xml').getroot();n=next(n for n in cfg if n.get('id')=='6' and n.get('variant')=='2')
 df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json';d=json.loads(df.read_bytes());m=json.loads(mf.read_bytes())
 a=imp.actor(n.get('anm2path'));d['actors']['donationMachine']=a;assert [(a['eventNames'][t['EventId'] if isinstance(t['EventId'],str) else str(int(t['EventId']))],t['AtFrame']) for t in a['animations']['Prize']['events']]==[('Prize',3)]
 items=ET.parse(roots[0]/'items.xml').getroot()
 for id,kind,folder in [(34,'trinket','trinkets'),(135,'active','collectibles')]:
  node=next(n for n in items if n.tag==kind and n.get('id')==str(id));rel=Path('gfx/items')/folder/node.get('gfx');d['images']['machineReward'+str(id)]=imp.copy(next(p/rel for p in roots if (p/rel).is_file()))
 roots.append(imp.SOURCE/'sfx/resources');banks=[ET.parse(p/'sounds.xml').getroot() for p in roots if (p/'sounds.xml').is_file()]
 for sid in [265,174]:
  n=next(a for t in banks for a in t if a.get('id')==str(sid));keys=[]
  for i,ss in enumerate(n.findall('sample')):
   src=next(p/'sfx'/ss.get('path') for p in roots if (p/'sfx'/ss.get('path')).is_file());key=f'machineSfx{sid}_{i}';keys.append(key);d['sounds'][key]=imp.copy(src)
  assert keys;d['originalPickupSounds'][str(sid)]=keys
 known={x['source'] for x in m['files']};m['files'].extend(v for k,v in sorted(imp.RECORDS.items()) if k not in known);df.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());m['data_sha256']=base.sha(df);mf.write_bytes(json.dumps(m,ensure_ascii=False,indent=2).encode())
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'MACHINE-TRANSACTIONS-TRIAL.html')],cwd=st,check=True)
if __name__=='__main__':main(sys.argv[1])
