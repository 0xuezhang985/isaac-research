import fs from 'node:fs';
import assert from 'node:assert/strict';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
import {Game} from '../game.js';
// Controlled state soak, NOT natural gameplay: explicit invulnerability and forced boss damage.
export function runEndlessSoak(g,{frames=2400,floors=10,log=console.log}={}){
 assert.ok(Number.isInteger(frames)&&frames>0);assert.ok(Number.isInteger(floors)&&floors>0);
 const peak={hostile:0,visual:0,blast:0,pickup:0,enemies:0},transitions=[];
 const watch=()=>{
  for(const [key,value] of Object.entries({hostile:g.hostile.length,visual:g.visuals.length,blast:g.blasts.length,pickup:g.rooms.reduce((n,r)=>n+r.pickups.length,0),enemies:g.enemies.length}))peak[key]=Math.max(peak[key],value);
  assert.ok(g.hostile.length<=200,'hostile cap');assert.ok(g.ordinaryCount<=g.spawning.cap,'ordinary enemy cap');
  for(const body of [g.player,...g.alive,...g.hostile])for(const key of ['x','y','hp','vx','vy'])if(key in body)assert.ok(Number.isFinite(body[key]),'non-finite '+key);
 };
 const step=input=>{assert.equal(g.mode,'playing','soak must not silently resurrect a failed run');g.player.hp=g.stats.maxHp;g.player.invuln=60;g.step(1/60,input);watch();};
 for(let n=0;n<floors;n++){
  const before=g.floor;
  for(let i=0;i<frames;i++){step({x:Math.cos(i/90),y:Math.sin(i/70)});if(i%240===0)g.useActive();if(i%300===0)g.bomb();}
  const room=g.rooms.find(r=>r.kind==='boss');g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();g.interact();
  for(let wait=0;wait<600&&!room.ready;wait++){
   g.player.x=room.cx;g.player.y=room.cy;g.player.vx=g.player.vy=0;
   for(const e of g.alive.filter(e=>e.roomId===room.id))g.damageEnemy(e,1e6,'soak');
   room.charge=30;step({});
  }
  assert.ok(room.ready,'boss room must become ready after appear/death settling');
  g.player.x=room.cx;g.player.y=room.cy;g.interact();assert.equal(g.floor,before+1,'each iteration must really descend');
  transitions.push({from:before,to:g.floor,time:g.time});log(`floor ${before} -> ${g.floor} t ${g.time.toFixed(0)}`);
 }
 return {kind:'controlled-soak',naturalGameplay:false,transitions,peak};
}
if(process.argv[1]&&path.resolve(process.argv[1])===fileURLToPath(import.meta.url)){
 const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
 const report=runEndlessSoak(new Game(data,Number(process.argv[3]||11)),{frames:Number(process.argv[2]||2400)});
 console.log(JSON.stringify(report));console.log('no crash; verified transitions',report.transitions.length);
}
