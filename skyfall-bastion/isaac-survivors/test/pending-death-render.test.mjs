import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {Renderer} from '../render.js';
import {nativePlayAnimation,nativeSeekAnimation} from '../native-animation-playback.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
function setup(){
 const g=new Game(data,7);for(const room of g.rooms){room.enemies=[];room.rocks=[];room.pits=[];room.spawn=999;}
 g.world.invalidate();g.autoAim=false;g.hurt=()=>false;g.setSpawning({rate:0,cap:2});
 const head=g.spawn('ragmega',{x:g.player.x+100,y:g.player.y});g.updateEnemies(1/30);
 Object.assign(head.ragMegaControl,{state:13,counter:20});
 nativePlayAnimation(head.ragMegaAnimation,data.actors.ragmega.animations,'Attack01',true);
 nativeSeekAnimation(head.ragMegaAnimation,data.actors.ragmega.animations,20);
 g.updateEnemies(1/30);const child=g.enemies.find(e=>e.kind==='ragmansRagling');assert.ok(child);
 g.updateEnemies(1/30);assert.equal(child.raglingControl.state,3); // Freeze an initialized actor, not its original Init branch.
 const ctx=new Proxy({globalAlpha:1},{get:(o,k)=>k in o?o[k]:()=>{}}),r=new Renderer({getContext:()=>ctx},data,{}),calls=[];
 const actor=r.actor.bind(r);r.actor=(key,animation,time,...rest)=>{assert.ok(Number.isFinite(time)&&time>=0,`finite time for ${key}/${animation}: ${time}`);calls.push({key,animation,time});return actor(key,animation,time,...rest);};
 return {g,head,child,r,calls};
}
for(const hz of [30,60,120])for(const frozen of [false,true])test(`pending Ragling death draws source animation at ${hz}Hz, frozen=${frozen}`,()=>{
 const {g,head,child,r,calls}=setup(),kills=g.kills;
 if(frozen)child.stun=2;
 g.damageEnemy(child,999);
 for(let i=0;i<hz/30;i++){g.updateEnemies(1/hz);r.enemy(child);}
 assert.ok(child.hp<=0);assert.equal(child.nativeDead,true);assert.equal(child.deathDuration,undefined);assert.equal(child.deathAge,undefined);
 assert.equal(calls.at(-1).animation,child.animation);assert.equal(calls.at(-1).time,child.animationFrame/data.actors[child.kind].fps);assert.equal(g.kills,kills);
 for(let i=0;i<hz/30;i++){g.updateEnemies(1/hz);r.enemy(child);}
 if(frozen){assert.ok(child.hp<=0);child.stun=0;g.updateEnemies(1/30);r.enemy(child);}
 assert.equal(child.raglingControl.state,16);assert.equal(child.hp,child.maxHp);assert.equal(calls.at(-1).animation,'Die');assert.equal(g.kills,kills);
 head.familyRemoved=true;g.updateEnemies(1/30);
 if(g.enemies.includes(child)){r.enemy(child);assert.equal(child.familyFinalized,true);assert.ok(Number.isFinite(child.deathAge));}
});
test('ordinary finalized deaths retain their actual death animation clock',()=>{
 const {g,r,calls}=setup();g.setSpawning({rate:0,cap:20});const e=g.spawn('gaper',{x:g.player.x+80,y:g.player.y});
 g.damageEnemy(e,999);g.updateEnemies(1/60);r.enemy(e);
 const draw=calls.findLast(c=>c.key===e.kind);assert.ok(e.deathDuration>0);assert.ok(e.deathAge>0);assert.equal(draw.time,e.deathAge);
});
