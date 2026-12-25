import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
import {ENEMY_UNIT,hostVulnerable,filterHostHits,hostFan,stepHost,stepCharger} from '../enemy-behaviors.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,42);for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=100;return g;};
const spawn=(g,kind,x=340,y=144)=>g.spawn(kind,{x,y});
const tick=(g,n=1)=>{for(let i=0;i<n;i++)g.updateEnemies(1/30);};
const near=(a,b)=>assert.ok(Math.abs(a-b)<1e-7,`${a} != ${b}`);
const hostContext=frame=>({frame,player:{x:240,y:144},clear:true,fire:()=>{}});

test('ordinary source identities, radii, HP and imported event names',()=>{
  assert.equal(ENEMIES.charger.hp,20);assert.equal(ENEMIES.host.hp,14);assert.equal(ENEMIES.host.contactDamage,0);
  for(const name of ['charger','host'])near(ENEMIES[name].r,13*ENEMY_UNIT);
  const e=spawn(fresh(),'host');assert.deepEqual(e.hostFrames,{open:9,shoot:24,close:55,end:61});
});
test('Host gate7, attack event, completion and retained cooldown',()=>{
  const g=fresh(),e=spawn(g,'host');tick(g,6);assert.equal(e.state,'idle');tick(g);assert.equal(e.state,'attack');
  tick(g,24);assert.equal(e.animationFrame,24);assert.equal(g.hostile.length,0);
  tick(g);assert.equal(g.hostile.length,3);tick(g,36);assert.equal(g.hostile.length,3);
  assert.equal(e.state,'idle');assert.equal(e.hostCooldown,7);
});
test('Host hit delay reaching zero does not attempt an attack on that gate',()=>{
  const e=spawn(fresh(),'host');e.hostDelay=1;stepHost(e,hostContext(7));assert.equal(e.hostDelay,0);assert.equal(e.state,'idle');
  e.hostCooldown=1;stepHost(e,hostContext(14));assert.equal(e.hostCooldown,0);assert.equal(e.state,'idle');
  stepHost(e,hostContext(21));assert.equal(e.state,'attack');
});
test('Host consumes seven idle gates then attacks on the eighth',()=>{
  const e=spawn(fresh(),'host');e.hostCooldown=7;
  for(let gate=1;gate<=7;gate++){stepHost(e,hostContext(gate*7));assert.equal(e.state,'idle');assert.equal(e.hostCooldown,7-gate);}
  stepHost(e,hostContext(56));assert.equal(e.state,'attack');
});
test('Host damage gate follows Open/Close, not the whole attack animation',()=>{
  for(const frame of [0,8,9,10,24,54,55,60]){
    const e=spawn(fresh(),'host');e.state='attack';e.animationFrame=frame;e.pendingHits=[{amount:3,source:'tear'}];
    const open=frame>=9&&frame<55;assert.equal(hostVulnerable(e),open);assert.equal(filterHostHits(e).length,open?1:0);
    assert.equal(e.hostDelay,0);assert.notEqual(e.animation,'Bombed');
  }
});
for(const [damage,delay] of [[1,0],[1.5,1],[3.5,2],[20,10],[50,10]])test(`Host pending total ${damage} produces delay ${delay}`,()=>{
  const e=spawn(fresh(),'host');e.pendingHits=[{amount:damage,source:'tear'}];assert.deepEqual(filterHostHits(e),[]);assert.equal(e.hostDelay,delay);
});
test('Host Bombed threshold is batch damage strictly above20, not bomb source',()=>{
  for(const source of ['tear','bomb'])for(const amount of [20,21]){
    const e=spawn(fresh(),'host');e.pendingHits=[{amount:amount/2,source},{amount:amount/2,source}];filterHostHits(e);
    assert.equal(e.animation==='Bombed',amount>20);assert.equal(e.state,'idle');
  }
});
test('Host poison passes armor and contributes to total D, not blocked S',()=>{
  const e=spawn(fresh(),'host');e.pendingHits=[{amount:1,source:'tear'},{amount:4,source:'poison'}];
  assert.deepEqual(filterHostHits(e),[{amount:4,source:'poison'}]);assert.equal(e.hostDelay,2);assert.equal(e.animation,'Idle');
});
test('damage queue integration blocks tears/bombs, allows poison, then kills once while open',()=>{
  const g=fresh(),e=spawn(g,'host');g.addItem(103);g.damageEnemy(e,80,'bomb');g.damageEnemy(e,3);tick(g);
  assert.equal(e.hp,14);assert.equal(e.poison,0);assert.equal(e.animation,'Bombed');
  g.damageEnemy(e,2,'poison');tick(g);assert.equal(e.hp,12);
  e.state='attack';e.animation='Shoot';e.animationFrame=9;g.damageEnemy(e,100);g.damageEnemy(e,100);tick(g);
  assert.equal(e.hp,0);assert.equal(g.kills,1);assert.equal(g.xp,4);assert.ok(e.death>0);assert.ok(g.enemies.includes(e));
  tick(g,31);assert.ok(!g.enemies.includes(e));
});
test('Host is harmless on contact and auto-aim skips closed armor',()=>{
  const g=fresh(),e=spawn(g,'host',240);g.player.invuln=0;tick(g);assert.equal(g.player.hp,6);assert.equal(g.nearest(),null);
  const other=spawn(g,'gaper',320);assert.equal(g.nearest(),other);
  e.state='attack';e.animationFrame=9;assert.equal(g.nearest(),e);
});
test('Host cannot start across rocks or at/outside native240-unit range',()=>{
  for(const ctx of [{...hostContext(7),clear:false},{...hostContext(7),player:{x:340+240*.8,y:144}}]){
    const e=spawn(fresh(),'host');stepHost(e,ctx);assert.equal(e.state,'idle');
  }
});
test('Host fan preserves different side speeds and retargets at Shoot event',()=>{
  const v=hostFan(1,0);near(v[0].vx,168);near(v[0].vy,0);near(v[1].vx,.9*.961*168);near(v[1].vy,.9*.276*168);
  near(v[2].vy,-v[1].vy);assert.deepEqual(hostFan(0,0),[]);
  const e=spawn(fresh(),'host');e.state='attack';e.animationFrame=24;let shots;
  stepHost(e,{...hostContext(1),player:{x:e.x,y:e.y+100},fire:v=>shots=v});near(shots[0].vx,0);near(shots[0].vy,168);
  stepHost(e,{...hostContext(2),fire:()=>assert.fail('event repeated')});
});
const chargerContext=(e,extra={})=>({frame:1,player:{x:1000,y:0},direction:{x:0,y:0},clear:true,center:{x:e.x,y:e.y},speedScale:1,move:(e,dx,dy)=>{e.x+=dx;e.y+=dy;},...extra});
test('Charger normal branch has separate horizontal/vertical drag',()=>{
  const e=spawn(fresh(),'charger');stepCharger(e,chargerContext(e,{direction:{x:1,y:1}}));near(e.nvx,.85*.6);near(e.nvy,.85*.9647058*.6);
});
for(const [dx,dy,axis] of [[100,0,[1,0]],[-100,0,[-1,0]],[0,100,[0,1]],[0,-100,[0,-1]]])test(`Charger locks axis ${dx},${dy} on gate4`,()=>{
  const e=spawn(fresh(),'charger');stepCharger(e,chargerContext(e,{frame:4,player:{x:e.x+dx,y:e.y+dy}}));
  assert.equal(e.state,'charge');assert.deepEqual([e.chargeX,e.chargeY],axis);assert.equal(e.stall,0);
});
test('Charger geometry/LOS and phase prevent arbitrary diagonal charges',()=>{
  for(const extra of [{frame:3,player:{x:400,y:144}},{frame:4,player:{x:420,y:200}},{frame:4,clear:false,player:{x:400,y:144}},{frame:4,player:{x:500,y:144}}]){
    const e=spawn(fresh(),'charger');stepCharger(e,chargerContext(e,extra));assert.equal(e.state,'walk');
  }
});
test('Charger acceleration uses1.3 as drive and reaches native6.5-unit limit',()=>{
  const e=spawn(fresh(),'charger');e.state='charge';e.chargeX=1;e.nvx=2;let expected=2;
  for(let i=0;i<80;i++){e.previousX=e.x-4;stepCharger(e,chargerContext(e));expected=.8*expected+1.3;near(e.nvx,expected);}
  near(e.nvx,6.5);
});
test('Charger collision exit preserves residual velocity and new charge resets stall',()=>{
  const e=spawn(fresh(),'charger');e.state='charge';e.chargeX=1;e.nvx=4;e.gridCollision=true;e.stall=4;
  stepCharger(e,chargerContext(e));assert.equal(e.state,'walk');near(e.nvx,4);assert.equal(e.stall,5);
  stepCharger(e,chargerContext(e,{frame:4,player:{x:e.x+80,y:e.y}}));assert.equal(e.state,'charge');assert.equal(e.stall,0);
});
test('Charger six consecutive stalls exit, sufficient displacement clears counter',()=>{
  const e=spawn(fresh(),'charger',0,0);e.state='charge';e.chargeX=1;e.stall=5;e.previousX=Math.sqrt(2)*ENEMY_UNIT;
  stepCharger(e,chargerContext(e));assert.equal(e.stall,0);assert.equal(e.state,'charge');
  for(let i=0;i<6;i++){e.previousX=e.x;e.previousY=e.y;stepCharger(e,chargerContext(e));}
  assert.equal(e.state,'walk');assert.equal(e.stall,6);
});
test('Charger lateral correction follows current cell, not charge origin',()=>{
  const e=spawn(fresh(),'charger',80,90);e.state='charge';e.chargeX=1;
  stepCharger(e,chargerContext(e,{center:{x:80,y:80}}));near(e.nvy,-3);near(e.nvx,1.3);
});
test('Charger crosses continuous corridor and recovers after a real wall collision',()=>{
  const g=fresh(),e=spawn(g,'charger',400);g.player.x=750;e.state='charge';e.chargeX=1;e.nvx=6.5;tick(g,48);
  assert.ok(e.x>576);assert.equal(e.roomId,0);assert.ok(g.canStand(e.x,e.y,e.r));
  e.x=430;e.y=70;e.state='charge';e.chargeX=1;e.previousX=425;e.previousY=70;g.player.x=240;g.player.y=200;
  let exited=false;for(let i=0;i<30;i++){tick(g);if(e.state==='walk')exited=true;assert.ok(g.canStand(e.x,e.y,e.r));}
  assert.ok(exited);
});
test('30/60/144Hz calls produce same new NPC logic and projectile events',()=>{
  const results=[];
  for(const hz of [30,60,144]){const g=fresh(),c=spawn(g,'charger',370,110),h=spawn(g,'host',340,200);
    for(let i=0;i<hz*4;i++)g.updateEnemies(1/hz);
    results.push({frame:g.enemyFrame,c:{x:c.x,y:c.y,state:c.state,anim:c.animationFrame},h:{state:h.state,frame:h.animationFrame,delay:h.hostDelay,cooldown:h.hostCooldown},shots:g.hostile});}
  assert.deepEqual(results[0],results[1]);assert.deepEqual(results[0],results[2]);
});
test('Stop Watch slows logic, pause freezes pending damage, time growth keeps HP ratio',()=>{
  const g=fresh(),e=spawn(g,'host');g.addItem(232);for(let i=0;i<120;i++)g.updateEnemies(1/60);assert.equal(g.enemyFrame,48);
  g.damageEnemy(e,5,'poison');g.mode='paused';const before=structuredClone(e);g.step(1/30);assert.deepEqual(e,before);
  g.mode='playing';e.hp=e.maxHp/2;g.time=300;g.scaleEnemy(e);near(e.hp/e.maxHp,.5);assert.ok(e.maxHp>14);assert.equal(e.damage,0);assert.ok(e.projectileDamage>1);
});
test('natural floor-3 combat waves can spawn Chargers and Hosts, but not floor 1',()=>{
 const sample=floor=>{const g=new Game(data,11);g.floor=floor;g.newFloor();g.floorTime=60;g.autoAim=false;g.player.invuln=999;const room=g.rooms.find(r=>r.kind==='combat');g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();const seen=new Set();
  g.spawn=(kind)=>{seen.add(kind);return null;};for(let i=0;i<3000;i++){for(const r of g.rooms)r.spawn=0;g.step(1/60,{});}return seen;};
 const first=sample(1),caves=sample(3);assert.ok(!first.has('charger')&&!first.has('host'));assert.ok(caves.has('charger'));assert.ok(caves.has('host'));
});
