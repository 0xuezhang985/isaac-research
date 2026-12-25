"""Build a fresh private RC15 on the sealed RC14 stage; never edit previous stages or sources."""
from pathlib import Path
import hashlib,importlib.util,json,sys,subprocess,shutil,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1];PREV=R.parents[1]/'isaac-re-batch-temperance-proof03/candidate'
def load(name,f):
 sp=importlib.util.spec_from_file_location(name,R/'scripts'/f);m=importlib.util.module_from_spec(sp);sp.loader.exec_module(m);return m
def build(out):
 base=load('base','build-sack-contact-candidate.py');assert base.sha(PREV/'TEMPERANCE-TRIAL.html')=='39f34f866c81d83cf04cd0e1abf9319a382f53ce97014c02a88718af308d548f' and base.tree(PREV/'stage')=='2f81ebac4bbe7a56543a3a32fab949ace6df07bfe885f7f77d5fe2641644b62e'
 out=Path(out).resolve();assert out.parent.parent==R.parents[1] and out.parent.name.startswith('isaac-re-');out.mkdir(exist_ok=False);st=out/'stage';shutil.copytree(PREV/'stage',st)
 raw=out.parent/'native' if (out.parent/'native').is_dir() else out.parent;bundle=json.loads((raw/'effects-a.json').read_bytes());assert (raw/'effects-a.json').read_bytes()==(raw/'effects-b.json').read_bytes()
 def patch(file,a,b,n=1):
  p=st/file;s=p.read_bytes();assert s.count(a.encode())==n,(file,a,s.count(a.encode()));p.write_bytes(s.replace(a.encode(),b.encode()))
 for f,n in [('content.js',1),('package.json',1),('index.html',3)]:patch(f,'1.03.70-bone.rc14','1.03.70-bone.rc15',n)
 art=load('art','import-assets.py');art.OUT=st;roots=[art.SOURCE/x for x in ('repentance/resources-dlc3','afterbirthp/resources-dlc2','afterbirth/resources-dlc1','afterbirthp/resources','afterbirth/resources','graphics/resources','sfx/resources')];art.ROOTS=roots
 pack=ET.parse(roots[0]/'pocketitems.xml').getroot();cfg={e.get('id'):{'announcer':int(e.get('announcer')),'delay':int(e.get('announcerdelay','0'))} for e in pack if e.tag=='card' and int(e.get('id','0')) in bundle['cards']}
 programs=load('compile_fx','compile-tarot-effects.py').compile_effects(bundle,cfg)
 f=st/'tarot-generated.js';lines=f.read_text(encoding='utf8').splitlines()
 for i,(prefix,delta) in enumerate([('export const tarotPrograms=',programs),('export const tarotVoice=',cfg)]):
  ix=next(i for i,ln in enumerate(lines) if ln.startswith(prefix));old=json.loads(lines[ix][len(prefix):-1]);assert not (old.keys()&delta.keys());lines[ix]=prefix+json.dumps({**old,**delta},separators=(',',':'))+';'
 f.write_bytes(('\n'.join(lines)+'\n').encode());shutil.copyfile(R/'migration/candidates/tarot-effects/effect-runtime.js',st/'effect-runtime.js')
 f='tarot-runtime.js';patch(f,'import {queueCardVoice}',"import {applyTarotEffect,describeTarotEffects} from './effect-runtime.js';\nimport {queueCardVoice}");patch(f,'const counts=new Map()',"""const info=describeTarotEffects(tarotPrograms[id][Number(!!g?.items?.[451])],lang);if(info)return info;
 const counts=new Map()""");patch(f,"if(op!=='spawn')","if(applyTarotEffect(g,op,a,b,c))continue;\n  if(op!=='spawn')")
 f='native-temporary-item-effects.js';patch(f,'{65:{kind:3','{20:{kind:1,timeout:0},34:{kind:3,timeout:0},65:{kind:3');patch(f,'addRoomItemEffect(input,id,disabled=false)','addRoomItemEffect(input,id,disabled=false,timeout=ROOM_ITEM_EFFECT_CONFIG[id]?.timeout)');patch(f,'if(disabled)return effects;','if(disabled)return effects;\n  if(!Number.isInteger(timeout)||timeout<0)throw RangeError("Invalid native effect duration");');patch(f,'current.timeout+=config.timeout','current.timeout+=timeout');patch(f,'timeout:config.timeout,varData','timeout,varData')
 f='game.js';patch(f,'{addRoomItemEffect,nativeTemporaryShootBlocked}','{addRoomItemEffect,nativeTemporaryShootBlocked,collectibleEffectCount}');patch(f,'const belial=effects.belial||0;', 'const activeBelial=effects.belial||0,belial=activeBelial+collectibleEffectCount(temporaryEffects,34);');patch(f,'collectibleEffects:[...temporaryEffects,...(belial?[{kind:3,id:34,count:belial}]:[])]','collectibleEffects:activeBelial?[...temporaryEffects.filter(e=>e.id!==34),{kind:3,id:34,count:belial}]:temporaryEffects');patch(f,'s.flight=flightHeld(items);','s.flight=flightHeld(items)||collectibleEffectCount(temporaryEffects,20)>0;')
 # AI uses combat invulnerability near a threat. Do not use a newly registered combat card on an empty floor.
 f='tarot-runtime.js';patch(f,'export function hasTarotProgram','export function needsCombatTarget(id){return tarotPrograms[id]?.[0].some(op=>op[0]==="effect"&&op[1]===77)??false;}\nexport function hasTarotProgram')
 f='pocket-cards.js';patch(f,'hasTarotProgram,tarotDescription','hasTarotProgram,tarotDescription,needsCombatTarget');patch(f,"a.kind==='tarotProgram'||","(a.kind==='tarotProgram'&&(!needsCombatTarget(id)||nearby))||")
 f='content.js';patch(f,'The Hierophant and The Lovers drop three hearts; Justice gives two sets; Temperance spawns two machines. Other tarot interactions are not verified.','Enhances eleven verified tarot cards. Examples: two donation machines with Temperance; 12 seconds of Chariot protection. Other interactions are unverified.');patch(f,'教皇与恋人各掉三颗心；正义掉两套资源；节制生成两台机器。其他联动尚未验证。','已验证十一张牌的增强：如节制生成两台捐血机，战车延长至 12 秒。其他联动尚未验证。')
 df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json';d=json.loads(df.read_bytes());manifest=json.loads(mf.read_bytes());banks=[ET.parse(p/'sounds.xml').getroot() for p in roots if (p/'sounds.xml').is_file()]
 load('costumes','import-tarot-costumes.py').add(art,d,programs)
 patch('item-costume-runtime.js',"[77,192].includes(e.id)&&e.kind===3?'active:'+e.id:[1,3,4].includes(e.kind)&&[3,122].includes(e.id)?'passive:'+e.id:null","e.kind===3&&this.prepared.has('active:'+e.id)?'active:'+e.id:[1,3,4].includes(e.kind)&&this.prepared.has('passive:'+e.id)?'passive:'+e.id:null")
 for sid in sorted({v['announcer'] for v in cfg.values()}|{34}):
  if str(sid) in d['originalPickupSounds']:continue
  n=next(n for bank in banks for n in bank if n.get('id')==str(sid));keys=[]
  for i,node in enumerate(n.findall('sample')):
   key='tarotSound'+str(sid)+'_'+str(i);rel=Path('sfx')/node.get('path');d['sounds'][key]=art.copy(next(p/rel for p in roots if (p/rel).is_file()));keys.append(key)
  assert keys;d['originalPickupSounds'][str(sid)]=keys
 known={e['source'] for e in manifest['files']};manifest['files'].extend(v for k,v in sorted(art.RECORDS.items()) if k not in known);df.write_bytes(json.dumps(d,ensure_ascii=False,separators=(',',':')).encode());manifest['data_sha256']=base.sha(df);mf.write_bytes(json.dumps(manifest,ensure_ascii=False,indent=2).encode())
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'TAROT-EFFECTS.html')],cwd=st,check=True)
if __name__=='__main__':build(sys.argv[1])
