"""Private RC14 overlay. Rebuild only into a fresh sibling; no original files are modified."""
from pathlib import Path
import importlib.util,json,shutil,subprocess,sys,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1];P=R.parents[1]/'isaac-re-batch-paymentdeal-proof01/candidate'
def module(n,p):
 sp=importlib.util.spec_from_file_location(n,p);m=importlib.util.module_from_spec(sp);sp.loader.exec_module(m);return m
def main(out):
 base=module('base',R/'scripts/build-sack-contact-candidate.py');assert base.sha(P/'PAYMENT-DEAL-TRIAL.html')=='3e5444e9be412821ab231caca048c6c69587b44685d0db43d71c3784bec1a248' and base.tree(P/'stage')=='bfb7895150ef611f5ae51ecd28a17b79fefb767ef562ed44783cbac3bb420880'
 out=Path(out).resolve();assert out.parent.parent==R.parents[1] and out.parent.name.startswith('isaac-re-')
 raw=out.parent/'native' if (out.parent/'native').is_dir() else out.parent;programs=module('compile_tarot',R/'scripts/compile-tarot-family.py').compile_family(json.loads((raw/'family-a.json').read_bytes())['rows'])
 out.mkdir(exist_ok=False);st=out/'stage';shutil.copytree(P/'stage',st)
 def patch(f,a,b,n=1):
  fp=st/f;s=fp.read_bytes();assert s.count(a.encode())==n,(f,a[:69],s.count(a.encode()));fp.write_bytes(s.replace(a.encode(),b.encode()))
 for f,n in [('content.js',1),('index.html',3),('package.json',1)]:patch(f,'1.03.70-bone.rc13','1.03.70-bone.rc14',n)
 for f in (R/'migration/candidates/temperance').glob('*.js'):shutil.copyfile(f,st/f.name)
 imp=module('art',R/'scripts/import-assets.py');imp.OUT=st;roots=[imp.SOURCE/q for q in ('repentance/resources-dlc3','afterbirthp/resources-dlc2','afterbirth/resources-dlc1','afterbirthp/resources','afterbirth/resources','graphics/resources','sfx/resources')];imp.ROOTS=roots
 df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json';d=json.loads(df.read_bytes());m=json.loads(mf.read_bytes())
 def asset(rel):return imp.copy(next(p/rel for p in roots if (p/rel).is_file()))
 xml=ET.parse(roots[0]/'pocketitems.xml').getroot();cards={str(c.get('id')):c for c in xml if c.tag=='card'};assert cards['15'].get('achievement') in (None,'0') and cards['15'].get('type')=='tarot'
 voice={k:dict(announcer=int(cards[k].get('announcer')),delay=int(cards[k].get('announcerdelay','0'))) for k in programs}
 (st/'tarot-generated.js').write_bytes(('export const tarotPrograms='+json.dumps(programs,separators=(',',':'))+';\nexport const tarotActions=Object.freeze(Object.fromEntries(Object.keys(tarotPrograms).map(id=>[id,{kind:"tarotProgram"}])));\nexport const tarotVoice='+json.dumps(voice,separators=(',',':'))+';\n').encode())
 banks=[ET.parse(p/'sounds.xml').getroot() for p in roots if (p/'sounds.xml').is_file()]
 for cfg in voice.values():
  sid=str(cfg['announcer']);node=next(n for bank in banks for n in bank if n.get('id')==sid);keys=[]
  for i,sample in enumerate(node.findall('sample')):
   key='tarotVoice'+sid+'_'+str(i);d['sounds'][key]=asset(Path('sfx')/sample.get('path'));keys.append(key)
  assert keys;d['originalPickupSounds'][sid]=keys
 item=next(n for n in ET.parse(roots[0]/'items.xml').getroot() if n.tag=='passive' and n.get('id')=='451')
 icon=asset(Path('gfx/items/collectibles')/item.get('gfx'));d['items'].append(dict(id=451,sourceName=item.get('name'),name=['Tarot Cloth','塔罗布'],quote=['A card on pickup; enhances supported tarot cards.','拾取时掉牌，增强已接入的塔罗牌。'],method='passive',cache=[],icon=icon))
 for pool in ET.parse(roots[0]/'itempools.xml').getroot():
  n=next((a for a in pool if a.get('Id')=='451'),None);k=pool.get('Name')
  if n is not None and k in d['pools']:
   rows=d['pools'][k];assert not any(z['id']==451 for z in rows)
   original=[int(e.get('Id')) for e in pool];after=set(original[original.index(451)+1:]);index=next((i for i,z in enumerate(rows) if z['id'] in after),len(rows))
   rows.insert(index,dict(id=451,weight=float(n.get('Weight')),decrease=float(n.get('DecreaseBy')),remove=float(n.get('RemoveOn'))))
 known={x['source'] for x in m['files']};m['files'].extend(v for k,v in sorted(imp.RECORDS.items()) if k not in known);df.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());m['data_sha256']=base.sha(df);mf.write_bytes(json.dumps(m,ensure_ascii=False,indent=2).encode())
 patch('content.js','export const ITEMS={',"export const ITEMS={\n 451:{en:'Tarot Cloth',zh:'塔罗布',desc:['Drops a tarot card. The Hierophant and The Lovers drop three hearts; Justice gives two sets; Temperance spawns two machines. Other tarot interactions are not verified.','拾取掉落塔罗牌。教皇与恋人各掉三颗心；正义掉两套资源；节制生成两台机器。其他联动尚未验证。']},")
 patch('game.js','import {recordOrdinaryRedLoss}',"import {normalHitUnits,tickCardVoice} from './ordinary-payment.js';\nimport {grantClothCard} from './tarot-runtime.js';\nimport {recordOrdinaryRedLoss}")
 patch('game.js','get room(){','get nativePlayerType(){return NATIVE_PLAYER_TYPE[this.character];}\n  get room(){')
 patch('heart-source-runtime.js','g.stats.playerType??0','g.nativePlayerType')
 patch('game.js','itemPickupExtras(this,id);','itemPickupExtras(this,id);if(id===451)grantClothCard(this);')
 patch('game.js','hurt(amount=1,flags=0,sourceType=null)','hurt(amount=1,flags=0,sourceType=null,sourceRef=null)')
 patch('game.js','nativeHasInvincibility({flags,effects:this.temporaryEffects})','nativeHasInvincibility({flags,effects:this.temporaryEffects,source:sourceRef})')
 patch('game.js','units=this.items[108]||(this.items[301]&&this.effects.cancerHit)?Math.min(1,prepared):prepared','units=prepared?normalHitUnits(prepared,this.floor,!!(this.items[108]||(this.items[301]&&this.effects.cancerHit)),!!(flags&0x2000000)):0')
 patch('game.js','this.effectAccumulator=Math.max(0,this.effectAccumulator-1);','this.effectAccumulator=Math.max(0,this.effectAccumulator-1);tickCardVoice(this);')
 f='machine-runtime.js';a=(st/f).read_text('utf8');begin=a.index('export function useDonationCard(');end=a.index(' const {room,x,y}',begin)
 patch(f,a[begin:end].rstrip(),'export function placeBloodMachine(g,seed){')
 patch(f,'seed:r.seed,spawnSeed:r.seed','seed,spawnSeed:seed');patch(f,'mtSound(g,g.player,r.sound,r.volume);','')
 patch(f,"g.hurt(pay.amount,pay.flags,'donationMachine')","g.hurt(pay.amount,pay.flags,6,{type:6,variant:2})")
 for a in ["import {nativePocketUseSeed} from './native-player-rng-stream.js';","export const machineTrialAction=(g,id)=>g.trialItem==='machine+practice'&&id===15?{kind:'bloodMachine'}:undefined;"]:patch(f,a,'')
 patch(f,'selectCardMachine,donationPrize','donationPrize')
 f='pocket-cards.js';patch(f,"import {machineTrialAction,useDonationCard} from './machine-runtime.js';","import {useTarotFamily,hasTarotProgram,tarotDescription} from './tarot-runtime.js';\nimport {tarotActions} from './tarot-generated.js';")
 patch(f,'export const CARD_ACTIONS=Object.freeze({','export const CARD_ACTIONS=Object.freeze({...tarotActions,')
 patch(f,"a.kind==='bloodMachine'||","a.kind==='tarotProgram'||")
 patch(f,'??machineTrialAction(g,p.id)','',2);patch(f,'??machineTrialAction(g,id)','',2)
 patch(f,'executePocketAction(g,action)','(hasTarotProgram(id)?useTarotFamily(g,id):executePocketAction(g,action))')
 patch(f,"    case 'bloodMachine':return useDonationCard(g);",'')
 old=next(line.strip() for line in (st/f).read_text('utf8').splitlines() if line.strip().startswith("if(g&&machineTrialAction(g,id))"));patch(f,old,'')
 patch(f,'description:pocketDescription(id,lang)','description:tarotDescription(id,lang,g)??pocketDescription(id,lang)')
 patch(f,"const pocketDescriptions={","const pocketDescriptions={\n  bloodMachine:['Spawn a blood donation machine. Touch it to pay health for a payout.','生成捐血机。接触支付生命，开奖后拾取奖励。'],")
 patch('autonomy.js',"  if(p.kind==='card'&&p.id===15&&game.trialItem==='machine+practice')return !game.pocketCard&&!p.droppedPocket;",'')
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'TEMPERANCE-TRIAL.html')],cwd=st,check=True)
if __name__=='__main__':main(sys.argv[1])
