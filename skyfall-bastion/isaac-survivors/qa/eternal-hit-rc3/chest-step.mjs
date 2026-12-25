// Observe the ordinary seed in the engine at update resolution, without changing loot, interactions or clocks.
import fs from 'node:fs';import assert from 'node:assert/strict';import path from 'node:path';import {pathToFileURL} from 'node:url';
const [stage,out]=process.argv.slice(2),{Game}=await import(pathToFileURL(path.resolve(stage,'game.js'))),d=JSON.parse(fs.readFileSync(path.join(stage,'assets/data.json'))),g=new Game(d,75,'isaac',null,{auto:true,route:'balanced',roomSize:'large',trinkets:true});let sequence=[],frame=0;
// The engine replaces pickup arrays when filtering; observe pushes on the current arrays for this step only.
sequence=[];for(frame=0;frame<3600&&!g.items[179];frame++){
 const undo=[];for(const r of g.rooms){const a=r.pickups,own=Object.getOwnPropertyDescriptor(a,'push');a.push=function(...v){for(const x of v)if(x.kind==='item'&&x.id===179){const c=r.chests.find(c=>c.x===x.x&&c.y===x.y);sequence.push({step:frame,kind:'born',chest:c?.pool,opened:c?.opened,heldBefore:g.items[179]||0});}return Array.prototype.push.apply(this,v);};undo.push(()=>{if(own)Object.defineProperty(a,'push',own);else delete a.push;});}
 g.step(1/60,{});for(const restore of undo)restore();if(g.items[179])sequence.push({step:frame,kind:'held',copies:g.items[179],ground:g.rooms.some(r=>r.pickups.some(x=>x.kind==='item'&&x.id===179))});
}
assert.equal(sequence.length,2,JSON.stringify(sequence));assert.equal(sequence[0].chest,'goldenChest');assert.equal(sequence[0].heldBefore,0);assert.ok(sequence[0].opened);assert.deepEqual(sequence.map(x=>x.step),[1274,1278]);assert.equal(sequence[1].copies,1);assert.equal(sequence[1].ground,false);fs.writeFileSync(out,JSON.stringify({seed:75,sequence}));console.log('Golden chest spawns and collects in four game steps',sequence[0].step);
