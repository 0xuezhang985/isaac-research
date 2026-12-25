// Which animations does each shipped enemy carry, and which ones can the renderer never select?
// An animation the code cannot play is evidence of a behaviour that is not ported yet, so this report turns
// "how many behaviours are missing" into a number that comes from the animations themselves, not from opinion.
import fs from 'node:fs';
import {ENEMIES} from '../content.js';
import {GROUPS} from './enemy-fidelity.mjs';

// Definition used here: an animation is PLAYABLE when its exact name appears as a string literal anywhere in the
// runtime sources. That is stricter than "the renderer might pick it" but it is objectively checkable: a name that
// never appears in code cannot be selected. False negatives are possible (a name built by concatenation), and the
// report says so; it never claims an animation is missing a behaviour, only that no code references it.
function sourceLiterals(){
  const files=['render.js','game.js','enemy-behaviors.js','hud-canvas.js','main.js','native-tears.js','native-projectiles.js','special-bosses.js','floor-render.js','native-rag-mega.js','ragmega-runtime.js','native-ragling-control.js','ragling-runtime.js'];
  const literals=new Set(), prefixes=new Set();
  for(const f of files){
    const src=fs.readFileSync(new URL('../'+f,import.meta.url),'utf8');
    for(const m of src.matchAll(/'([^'\\\n]{2,40})'/g))literals.add(m[1]);
    for(const m of src.matchAll(/"([^"\\\n]{2,40})"/g))literals.add(m[1]);
    // A literal immediately followed by + builds a name at runtime (e.g. 'Move '+dir), so every animation that
    // starts with it counts as reachable. Without this the report would call those animations dead.
    for(const m of src.matchAll(/'([^'\\\n]{2,40})'\s*\+/g))prefixes.add(m[1]);
    for(const m of src.matchAll(/"([^"\\\n]{2,40})"\s*\+/g))prefixes.add(m[1]);
  }
  return {literals,prefixes};
}

export function coverage(){
  const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
  const {literals,prefixes}=sourceLiterals();
  const reachable=a=>literals.has(a)||[...prefixes].some(p=>a.startsWith(p));
  const out=[];
  for(const [groupId,g] of Object.entries(GROUPS)){
    for(const kind of g.kinds){
      const actor=data.actors[kind];
      if(!actor||!ENEMIES[kind])continue;
      const anims=Object.keys(actor.animations);
      const unused=anims.filter(a=>!reachable(a));
      out.push({kind,group:groupId,animations:anims.length,unused});
    }
  }
  const withUnused=out.filter(r=>r.unused.length);
  return {
    enemies:out.length,
    enemiesWithUnused:withUnused.length,
    unusedAnimations:withUnused.reduce((a,r)=>a+r.unused.length,0),
    byGroup:out.reduce((acc,r)=>{const g=acc[r.group]||(acc[r.group]={kinds:0,withUnused:0,unused:0});
      g.kinds++;if(r.unused.length){g.withUnused++;g.unused+=r.unused.length}return acc;},{}),
    rows:out.filter(r=>r.unused.length).sort((a,b)=>b.unused.length-a.unused.length)
  };
}

const invokedDirectly = process.argv[1] && import.meta.url.endsWith(process.argv[1].replace(/\\/g,'/').split('/').pop());
if(invokedDirectly){
  const r=coverage();
  fs.mkdirSync(new URL('../qa/animation-coverage/',import.meta.url),{recursive:true});
  fs.writeFileSync(new URL('../qa/animation-coverage/report.json',import.meta.url),JSON.stringify(r,null,1)+'\n');
  console.log(`${r.enemies} enemies, ${r.enemiesWithUnused} carry animations the renderer cannot play (${r.unusedAnimations} animations total)`);
  for(const [gid,g] of Object.entries(r.byGroup).sort((a,b)=>b[1].unused-a[1].unused))
    console.log(`  ${String(g.unused).padStart(3)} unused  ${g.withUnused}/${g.kinds} kinds  ${gid}`);
  console.log('\ntop offenders:');
  for(const row of r.rows.slice(0,12))console.log(`  ${row.kind.padEnd(18)} ${row.unused.join(', ')}`);
}
