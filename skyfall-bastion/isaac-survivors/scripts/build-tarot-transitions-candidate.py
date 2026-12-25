"""Fresh private candidate built from native-family traces and a pinned RC15; no official assets changed."""
from pathlib import Path
import json,sys,shutil,subprocess,importlib.util,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1];prev=R.parents[1]/'isaac-re-batch-tarotfx-proof02/candidate'
def load(f):
 s=importlib.util.spec_from_file_location(f,R/'scripts'/(f+'.py'));m=importlib.util.module_from_spec(s);s.loader.exec_module(m);return m
def compile_rows(rows):
 programs={}
 for id in rows['cards']:
  def events(world,cloth):
   return next(r[-1] for r in rows['casts'] if r[:7]==[world,id,cloth,24,2,0,0])
  full=events('full',True);empty=events('empty',False);base=events('full',False)
  assert all(e[0] in {'dispatch','roll','query','request','flags','healthCall','voice','pose'} for r in rows['casts'] if r[1]==id for e in r[-1])
  req=next(e for e in base if e[0]=='request');voice=next(e for e in base if e[0]=='voice');assert req[2:4]==[-1,3] and voice[3]==900
  rolls=[i for i,e in enumerate(full) if e[0]=='roll'];assert len(rolls)==2
  types=[e[1] for e in empty if e[0]=='query'];assert types==[e[1] for e in events('no-planet',False) if e[0]=='query']
  programs[id]=dict(types=types,dimension=req[4],innerBody=any(e[0]=='request' for e in full[rolls[0]:rolls[1]]),flag=next((e[1] for e in full if e[0]=='flags'),0),soul=next((e[1] for e in full if e[0]=='healthCall'),0),announcer=voice[1],delay=voice[2])
 return programs
def build(out):
 out=Path(out).resolve();assert out.parent.parent==R.parents[1] and out.parent.name.startswith('isaac-re-')
 base=load('build-sack-contact-candidate');assert base.sha(prev/'TAROT-EFFECTS.html')=='ab2f2f728850de41d493e42f0586b2d2d2474018efbbb5dcdf9c46089a9c8452' and base.tree(prev/'stage')=='1c77abba159e100602b36fac19b42c15216c305033826899def58c5154864bcf'
 raw=out.parent/'native' if (out.parent/'native').is_dir() else out.parent
 for k in ['rows','joined']:assert (raw/(k+'-a.json')).read_bytes()==(raw/(k+'-b.json')).read_bytes()
 sel=json.loads((raw/'rows-a.json').read_bytes());casts=json.loads((raw/'joined-a.json').read_bytes());assert casts['cards']==sel['cards'] and len(sel['selector'])>=560 and len(casts['casts'])>=1920
 cfg=compile_rows(casts);out.mkdir(exist_ok=False);st=out/'stage';shutil.copytree(prev/'stage',st)
 def patch(fn,a,b,n=1):
  p=st/fn;s=p.read_bytes();assert s.count(a.encode())==n,(fn,a);p.write_bytes(s.replace(a.encode(),b.encode()))
 for fn,n in [('package.json',1),('content.js',1),('index.html',3)]:patch(fn,'1.03.70-bone.rc15','1.03.70-bone.rc16',n)
 shutil.copyfile(R/'migration/candidates/tarot-transitions/transition-runtime.js',st/'transition-runtime.js');(st/'transition-generated.js').write_bytes(('export const transitionPrograms='+json.dumps(cfg,separators=(',',':'))+';\n').encode())
 f='pocket-cards.js';patch(f,'import {pillPickupActor',"""import {useTransitionCard,transitionPreview} from './transition-runtime.js';
import {pillPickupActor""")
 p=st/f;t=p.read_bytes();a=t.index(b"    case 'teleport':{");b=t.index(b"    case 'mapWorld':",a);assert t[a:b].count(b"case ")==1;p.write_bytes(t[:a]+t[b:])
 patch(f,'hasTarotProgram(id)?useTarotFamily','action.kind===\'teleport\'?useTransitionCard(g,id):hasTarotProgram(id)?useTarotFamily');patch(f,'description:tarotDescription(id,lang,g)??','description:transitionPreview(id,lang,!!g?.items?.[451])??tarotDescription(id,lang,g)??')
 # Replace RC15's five manual teleport registrations with the classifier output; no ID allowlist remains in play.
 import re
 p=st/f;s=p.read_bytes();s,n=re.subn(rb"[0-9]+:\{kind:'teleport',room:'[a-z]+'\},",b"",s);assert n==len(cfg)
 s=s.replace(b"import {useTransitionCard,transitionPreview}",b"import {transitionPrograms} from './transition-generated.js';\nimport {useTransitionCard,transitionPreview}")
 assert s.count(b"Object.freeze({...tarotActions,")==1;s=s.replace(b"Object.freeze({...tarotActions,",b"Object.freeze({...tarotActions,...Object.fromEntries(Object.keys(transitionPrograms).map(id=>[id,{kind:'teleport'}])),")
 s,n=re.subn(rb"  if\(a\?\.kind==='teleport'\)[^\n]*\n",b"",s);assert n==1;p.write_bytes(s)
 patch('content.js','Enhances eleven verified tarot cards. Examples: two donation machines with Temperance; 12 seconds of Chariot protection. Other interactions are unverified.','Enhances tarot cards. The Chariot protects for 12 seconds; The Emperor grants a soul heart if its destination is unvisited. Not every interaction is verified.')
 patch('content.js','已验证十一张牌的增强：如节制生成两台捐血机，战车延长至 12 秒。其他联动尚未验证。','增强塔罗牌：战车提供 12 秒保护；皇帝传往未访问房间时给予一颗魂心。尚未验证全部联动。')
 # Original voice bank samples are local-only. No asset payload is written to the project.
 art=load('import-assets');art.OUT=st;roots=[art.SOURCE/x for x in ('repentance/resources-dlc3','afterbirthp/resources-dlc2','afterbirth/resources-dlc1','afterbirthp/resources','afterbirth/resources','graphics/resources','sfx/resources')];art.ROOTS=roots
 df=st/'assets/data.json';mf=st/'assets/SOURCE-MANIFEST.json';data=json.loads(df.read_bytes());manifest=json.loads(mf.read_bytes());banks=[ET.parse(p/'sounds.xml').getroot() for p in roots if (p/'sounds.xml').is_file()]
 for sid in sorted({v['announcer'] for v in cfg.values()}):
  if str(sid) in data['originalPickupSounds']:continue
  n=next(n for bank in banks for n in bank if n.get('id')==str(sid));keys=[]
  for i,sample in enumerate(n.findall('sample')):
   key='transitionVoice'+str(sid)+'_'+str(i);rel=Path('sfx')/sample.get('path');data['sounds'][key]=art.copy(next(p/rel for p in roots if (p/rel).is_file()));keys.append(key)
  assert keys;data['originalPickupSounds'][str(sid)]=keys
 known={e['source'] for e in manifest['files']};manifest['files'].extend(v for k,v in sorted(art.RECORDS.items()) if k not in known);df.write_bytes(json.dumps(data,ensure_ascii=False,separators=(',',':')).encode());manifest['data_sha256']=base.sha(df);mf.write_bytes(json.dumps(manifest,ensure_ascii=False,indent=2).encode())
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'TAROT-TRANSITIONS.html')],cwd=st,check=True)
if __name__=='__main__':build(sys.argv[1])
