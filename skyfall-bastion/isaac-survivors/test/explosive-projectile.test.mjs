import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {Game} from '../game.js';
import {nativeBlastContains,nativeBlastEligible,nativeBlastPlayerDamage,nativeHostileBlastRadius,gasDwarfDeathVelocity,gasDwarfDeathParams} from '../native-projectile-death.js';
import {selectNativeRagEffect,createNativeRagEffect,nativeRagEffectStep} from '../native-rag-effects.js';
const B='F:/xuhuohua/isaac-re-explosive-projectile-20261024/';
const read=p=>JSON.parse(fs.readFileSync(p,'utf8'));
const sha=p=>crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const bits=n=>{const b=Buffer.alloc(4);b.writeFloatLE(n);return b.readUInt32LE();};
const data=read(new URL('../assets/data.json',import.meta.url));
const blast=read(B+'blast-a.json'),fx=read(B+'fx-a.json');
const gas=read('F:/xuhuohua/isaac-re-gas-dwarf-20261024/verified-a.json');
for(const [i,c] of gas.cases.entries())if(c.native.exit==='fire-projectiles-boundary')test(`Gas Dwarf runtime projection vs original producer ${i}`,()=>{
 const v=gasDwarfDeathVelocity(c.input.velocity),p=gasDwarfDeathParams(c.native.rngLog[0].value),raw=Buffer.from(c.native.payload.paramsHex,'hex');
 assert.deepEqual(v.map(bits),c.native.payload.velocityBits);
 assert.equal(bits(p.circleAngle),raw.readUInt32LE(24));assert.equal(bits(p.fallingSpeedModifier),raw.readUInt32LE(8));assert.equal(bits(p.fallingAccelModifier),raw.readUInt32LE(12));
 assert.deepEqual(p.color.map(bits),Array.from({length:11},(_,i)=>raw.readUInt32LE(0x2c+i*4)));
 assert.equal(2**p.flags[0],raw.readUInt32LE(0x58));
});
test('new original windows and unowned effect replays repeat exactly',()=>{
 for(const name of ['blast','fx'])assert.equal(sha(B+name+'-a.json'),sha(B+name+'-b.json'));
 assert.equal(sha(B+'probe-blast.py'),blast.probeSha256);
 assert.equal(sha(B+'probe-unowned-fx.py'),fx.generatorSha256);
 assert.equal(blast.cases.length,178);assert.equal(blast.instructions,2578);
 assert.equal(fx.cases.length,18);assert.equal(fx.cases.reduce((n,c)=>n+c.rows.length,0),426);
 assert.equal(fx.updateInstructions,474012);
});
for(const [i,c] of blast.cases.entries())test(`original blast ${c.mode} ${i}`,()=>{
 const p=c.input;
 const value=c.mode==='query'?+nativeBlastContains(p.center,p.position,p.radius,p.size,p.flagsHi):
  c.mode==='admission'?+nativeBlastEligible(p):c.mode==='amount'?bits(nativeBlastPlayerDamage(p.damage,p.damageFlags,p.gameMode)):
  bits(nativeHostileBlastRadius(p.radius,p.trinketCount));
 assert.equal(value,c.native.value);
});
for(const [i,c] of fx.cases.entries())test(`original unowned explosion Init/Update/Remove ${i}`,()=>{
 const p=c.initial.prepared,selection=selectNativeRagEffect(1,0,c.initial.init.native.draws),actor=data.actors.bombExplosion;
 assert.equal(actor.sha256,c.initial.asset.sha256);assert.deepEqual(p.spriteOffset,[0,0]);
 const s=createNativeRagEffect({type:1000,variant:1,effectRag:selection,position:p.position,velocity:p.velocity},actor);
 for(const r of c.rows){
  nativeRagEffectStep(s,actor,{q:r.state.q,animationSpeed:c.input.animationSpeed});
  for(const k of ['position','velocity','color','scale','spriteOffset'])assert.deepEqual(s[k].map(bits),r.state[k].map(bits),k);
  for(const k of ['current','previous','q','friction','baseFriction','rotation'])assert.equal(bits(s[k]),bits(r.state[k]),k);
  assert.equal(s.flipX,r.state.flipX);assert.equal(bits(s.playback.frame),bits(r.state.frame));
  assert.equal(s.playback.playing,r.state.playing);assert.equal(s.removed,r.phase==='effect-remove');
 }
});
function game(){const g=new Game(data,7);for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.setSpawning({rate:0,cap:30});return g;}
function shot(g,flags=[1],at={x:g.player.x+130,y:g.player.y}){g.fireNative(at,{x:0,y:0},0,{flags});return g.hostile.at(-1);}
test('Game consumes explosive bit once, uses original effect and preserves other death flags',()=>{
 const g=game(),b=shot(g,[1,35,47]);
 const draws=[];const next=g.tearRng.next.bind(g.tearRng);g.tearRng.next=()=>{const n=next();draws.push(n);return n;};
 g.projectileDeath(b);assert.deepEqual(b.flags,[35,47]);assert.equal(g.nativeBossEffects.length,1);assert.equal(g.hazards.length,4);
 const e=g.nativeBossEffects[0];assert.equal(e.kind,'bombExplosion');assert.deepEqual(e.spriteOffset,[0,0]);assert.equal(e.playback.frame,0);
 assert.equal(draws.length,2);assert.equal(e.flipX,draws[1]%2===0);assert.ok(!g.events.some(e=>e.kind==='explosion'));
 g.projectileDeath(b);assert.equal(g.nativeBossEffects.length,1);assert.equal(g.hazards.length,4);
 for(let i=0;i<19;i++)g.updateEnemies(1/30);assert.equal(g.nativeBossEffects.length,0);
});
test('normal native shot never creates an explosion',()=>{const g=game(),b=shot(g,[]);g.projectileDeath(b);assert.equal(g.nativeBossEffects.length,0);});
test('ordinary Gas Dwarf death emits one original-color explosive projectile, not a 40-damage proximity blast',()=>{
 const g=game(),e=g.spawn('gasDwarf',{x:g.player.x+140,y:g.player.y});e.nvx=20;e.nvy=10;
 g.finishEnemyDeath(e,false);assert.equal(g.blasts.length,0);assert.equal(g.hostile.length,1);
 const b=g.hostile[0],v=gasDwarfDeathVelocity([20,10]);assert.deepEqual([b.vx,b.vy],v.map(x=>x*24));
 assert.deepEqual(b.flags,[1]);assert.deepEqual(b.color,[1,1,1,1,1.5,2,.5,1,0,0,0]);assert.equal(b.fallingSpeed,-8);assert.equal(bits(b.fallingAccel),bits(.4));
 g.finishEnemyDeath(e,false);assert.equal(g.hostile.length,1);
 b.height=-4;b.fallingSpeed=0;g.updateShots(1/30);assert.equal(g.hostile.length,0);assert.equal(g.nativeBossEffects.length,1);
});
test('blast uses 50 NPC damage, 60 native radius plus target size, strict edge and line of sight',()=>{
 const g=game(),at={x:g.player.x+120,y:g.player.y},b=shot(g,[1],at);
 const hit=g.spawn('gaper',{x:at.x+20,y:at.y}),edge=g.spawn('gaper',{x:at.x+(60+data.actors.gaper.entity.collisionRadius)*.8,y:at.y}),blocked=g.spawn('gaper',{x:at.x,y:at.y+20});
 for(const e of [hit,edge,blocked])e.hp=e.maxHp=100;
 g.world.lineClear=(a,e)=>e!==blocked;g.projectileDeath(b);
 assert.equal(hit.hp,50);assert.equal(edge.hp,100);assert.equal(blocked.hp,100);
 g.projectileDeath(b);assert.equal(hit.hp,50);
});
test('blast player amount is one half-heart, respects explosion immunity, and does not damage rocks',()=>{
 for(const pyro of [false,true]){const g=game(),b=shot(g,[1],g.player);g.items[223]=+pyro;g.player.damageCooldown=0;const hp=g.player.hp;
  const rock={x:g.player.x+20,y:g.player.y,r:8};g.room.rocks.push(rock);g.world.invalidate();g.projectileDeath(b);
  assert.equal(g.player.hp,hp-(pyro?0:1));assert.ok(g.room.rocks.includes(rock));}
});
test('mode movement supplies actual Gas Dwarf death velocity rather than a fixed zero',()=>{
 const g=game(),e=g.spawn('gasDwarf',{x:g.player.x+120,y:g.player.y});e.appearT=0;
 const old=[e.x,e.y];g.updateEnemies(1/30);
 assert.deepEqual([e.nvx,e.nvy],[(e.x-old[0])/.8,(e.y-old[1])/.8]);assert.ok(e.nvx!==0||e.nvy!==0);
 e.stun=1;g.updateEnemies(1/30);assert.deepEqual([e.nvx,e.nvy],[0,0]);
});
test('original remove and NPC death-suppression flags never generate explosions',()=>{
 const g=game(),b=shot(g,[1,35]);b.entityFlagsLo=0x20;g.projectileDeath(b);
 assert.equal(g.nativeBossEffects.length,0);assert.equal(g.hazards.length,0);
 const e=g.spawn('gasDwarf',{x:g.player.x+140,y:g.player.y});e.entityFlagsLo=0x1000000;const count=g.hostile.length;
 g.finishEnemyDeath(e,false);assert.equal(g.hostile.length,count);
});
test('blast candidate admission excludes dead, noncolliding, zero-mass and high-word blocked entities',()=>{
 const g=game(),at={x:g.player.x+130,y:g.player.y},b=shot(g,[1],at);
 const targets=[{entityCollision:0},{gridCollision:4},{entityFlagsHi:0x4000},{hp:0}].map(extra=>{
  const e=g.spawn('gaper',at);e.hp=e.maxHp=100;Object.assign(e,extra);return {e,hp:e.hp};
 });
 g.projectileDeath(b);for(const {e,hp} of targets)assert.equal(e.hp,hp);
});
