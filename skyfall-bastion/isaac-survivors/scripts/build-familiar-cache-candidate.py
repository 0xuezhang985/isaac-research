"""Rebuild RC6 and compile only independently verified quantity observations into bindings."""
from pathlib import Path
import sys,runpy,hashlib,json,subprocess,shutil
sys.dont_write_bytecode=True
R=Path(__file__).resolve().parents[1]
def main(out):
 out=Path(out).resolve();raw=out.parent/'native';a=(raw/'cache-a.json').read_bytes();assert a==(raw/'cache-b.json').read_bytes()
 d=json.loads(a);assert d['pe']=='3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b' and d['sites']==len(d['rows'])+len(d['exceptions'])==151
 rows={}
 for r in d['rows']:
  i=r['id'];assert i not in rows and len(r['samples'])>=12
  rule=dict(variant=r['variant'],effect=r['explicit']+r['implicit'],active=r['active'],cap=1 if r['rule']=='capped-one' else 0)
  for n,e,sl,v,count in r['samples']:
   predicted=(sl if rule['active'] else n)+e*rule['effect'];assert (v,count)==(rule['variant'],min(1,predicted) if rule['cap'] else predicted)
  rows[i]=rule
 assert len(rows)==113
 runpy.run_path(str(R/'scripts/build-revival-stream-candidate.py'))['main'](out)
 assert hashlib.sha256((out/'PLAYER-STREAM-TRIAL.html').read_bytes()).hexdigest()=='a3e910a08e17bebb9850854f93c9d8b2f36444e95dc23c3067d8357533d6a046'
 st=out/'stage'
 def patch(f,old,new,n=1):
  p=st/f;b=p.read_bytes();o=old.encode();assert b.count(o)==n,(f,old,b.count(o));p.write_bytes(b.replace(o,new.encode()))
 for f,n in [('content.js',1),('package.json',1),('index.html',3)]:patch(f,'1.03.70-bone.rc6','1.03.70-bone.rc7',n)
 (st/'native-cache-rows.js').write_text('export const nativeBodyRows=Object.freeze('+json.dumps(rows,separators=(',',':'))+');\n',encoding='ascii',newline='\n')
 shutil.copyfile(R/'migration/candidates/familiar-cache/body-cache.js',st/'body-cache.js')
 patch('familiar-variants.js','import {PLAYABLE_REWARD', "import {cacheFamilyCount} from './body-cache.js';\nimport {nativeBodyRows} from './native-cache-rows.js';\nimport {PLAYABLE_REWARD")
 patch('familiar-variants.js','??FAMILIAR_VARIANTS[itemId]','??nativeBodyRows[itemId]?.variant??FAMILIAR_VARIANTS[itemId]')
 patch('familiar-variants.js','  if(id===10)return','  const nativeCount=cacheFamilyCount(id,owned,effects);if(nativeCount!==null)return [nativeCount];\n  if(id===10)return')
 patch('game.js','import {createPlayerItemStreams}',"import {nativeBodyRows} from './native-cache-rows.js';\nimport {cacheBirthPlan,ordinaryBodyPlacement} from './body-cache.js';\nimport {createPlayerItemStreams}")
 patch('game.js','owned=this.familiars.filter(f=>f.item===id&&f.variant===variant);','native=nativeBodyRows[id]?cacheBirthPlan(this,id,variant,count):null,owned=native?native.kept:this.familiars.filter(f=>f.item===id&&f.variant===variant);\n      if(native){const excess=new Set(native.removed);if(excess.size)this.familiars=this.familiars.filter(f=>!excess.has(f));for(const f of native.kept)f.cacheSource=id;}')
 patch('game.js','if(config.levels)levelFamiliar(f);',"""if(native){
          const born=native.born[k-owned.length];f.initSeed=born.seed;f.cacheSubtype=born.subtype;f.cacheSource=id;f.cacheOwner=this.player;
          // Only common follow bodies. Orbit/copy/special AI retains its existing placement.
          if(config.mode==='reviveFollower'||config.mode==='clearReward'||isCommonShooter(variant)){
            const room=this.world?.roomAt(this.player.x,this.player.y);
            const bounds=room?[(room.x+LEFT)/ENEMY_UNIT,(room.y+TOP)/ENEMY_UNIT,(room.x+(room.width??W)-32)/ENEMY_UNIT,(room.y+(room.height??H)-32)/ENEMY_UNIT]:null;
            const pos=ordinaryBodyPlacement(variant,f.x/ENEMY_UNIT,f.y/ENEMY_UNIT,bounds,()=>this.tearRng.next());f.x=pos[0]*ENEMY_UNIT;f.y=pos[1]*ENEMY_UNIT;
          }
        }
        if(config.levels)levelFamiliar(f);""")
 patch('game.js','id:f.id,item:f.item,kind:f.kind,x:f.x,y:f.y,aimDy:', 'id:f.id,item:f.item,kind:f.kind,x:f.x,y:f.y,initSeed:f.initSeed??null,aimDy:')
 patch('game.js',"'118+2+3'].includes(trialItem)","'118+2+3','8+96+81+357'].includes(trialItem)")
 patch('main.js',"of [['118+3','Brimstone","of [['8+96+81+357','Follower formation + Box of Friends','跟班编队 ＋ 朋友盒'],['118+3','Brimstone")
 subprocess.run(['node','scripts/build-portable.mjs','--out',str(out/'FAMILIAR-CACHE-TRIAL.html')],cwd=st,check=True)
if __name__=='__main__':main(sys.argv[1])
