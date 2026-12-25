from pathlib import Path
import re
R=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors')
O=Path('F:/xuhuohua/isaac-re-familiar-obstacle-path-20261024')
p=(O/'path-model.mjs').read_text(encoding='utf8')
p=p.replace('// This is NOT imported by the game and does NOT generate native grid costs.', '// Grid costs are explicit inputs; the continuous-world producer is a separate mode adapter.')
p=p.replace('Explicit prepared13x7 world.', 'Prepared ordinary grid; maximum native storage is 448 cells.')
p=p.replace('function gridIndex([x,y])','export function nativeFamiliarGridIndex(q,[x,y])').replace('c>=13||r<0||r>=7?-1:r*13+c','c>=q.cols||r<0||r>=q.rows?-1:r*q.cols+c')
p=p.replace('const center=i=>[i%13*40+40,Math.trunc(i/13)*40+120];','const center=(q,i)=>[i%q.cols*40+40,Math.trunc(i/q.cols)*40+120];')
p=p.replace('function neighbors(i){const c=i%13,r=Math.trunc(i/13);return [c>0?i-1:-1,r>0?i-13:-1,c<12?i+1:-1,r<6?i+13:-1];}', 'function neighbors(q,i){const c=i%q.cols,r=Math.trunc(i/q.cols);return [c>0?i-1:-1,r>0?i-q.cols:-1,c<q.cols-1?i+1:-1,r<q.rows-1?i+q.cols:-1];}')
p=p.replace('gridIndex(', 'nativeFamiliarGridIndex(q,').replace('center(current)','center(q,current)').replace('center(nativeFamiliarGridIndex(q,position))','center(q,nativeFamiliarGridIndex(q,position))').replace('center(chosen)','center(q,chosen)').replace('neighbors(cur.index)','neighbors(q,cur.index)').replace('neighbors(q.pathIndex)','neighbors(q,q.pathIndex)').replace('cur.cost>=45','cur.cost>=Math.floor(q.cols*q.rows/2)')
# Unique module-level names: the private single-file build flattens ESM modules.
for a,b in {'f':'afPathF32','length':'afPathLength','center':'afPathCenter','neighbors':'afPathNeighbors','push':'afHeapPush','pop':'afHeapPop','findPath':'afFindPath','lineCheck':'nativeFamiliarLineCheck','pathControl':'nativeFamiliarPathControl'}.items():
 p=re.sub(r'(?<![.\w])'+a+r'\b',b,p)
(R/'native-familiar-path.js').write_text(p,encoding='utf8')
c=(O/'control-model.mjs').read_text(encoding='utf8')
c=c.replace("import {pathControl} from './path-model.mjs';", "import {nativeFamiliarPathControl} from './native-familiar-path.js';")
c=c.replace('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/','./')
c=c.replace('// Evidence model, NOT imported by the game. Four ordinary advanced familiars.', '// Four ordinary advanced familiars. Original branches: 0x616db0 / 0x7e33c0.')
c=c.replace('advancedObstacleControl(q,input,rng)', 'nativeAdvancedFamiliarControl(q,input,rng,pathStep=nativeFamiliarPathControl)')
c=c.replace("  const length=f(Math.sqrt(d2));\n  if(length>=750)throw new RangeError('Unverified long-path branch');\n", '')
c=c.replace('pathControl(q,input,', 'pathStep(q,input,')
for a,b in {'f':'afControlF32','squared':'afControlSquared'}.items():c=re.sub(r'(?<![.\w])'+a+r'\b',b,c)
(R/'native-advanced-familiar.js').write_text(c,encoding='utf8')
