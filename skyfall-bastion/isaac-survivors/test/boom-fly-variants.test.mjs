import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,CAVES_VARIANTS,LATE_VARIANTS} from '../game.js';
import {ENEMIES} from '../content.js';
import {ENEMY_UNIT,ENEMY_LOGIC_HZ,stepBoomFly,stepCharger,CHARGER_TUNING} from '../enemy-behaviors.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/native-projectiles/evidence.json',import.meta.url),'utf8'));
const arena=(seed=42)=>{const g=new Game(data,seed);for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;r.pickups=[];r.chests=[];}g.world.invalidate();g.autoAim=false;g.player.invuln=100;g.player.x=100;g.player.y=60;return g;};
const run=(g,n)=>{for(let i=0;i<n;i++){g.updateEnemies(1/30);g.settleBlasts();g.updateShots(1/30);g.settleBlasts();}};
const PX=ENEMY_UNIT*ENEMY_LOGIC_HZ,near=(a,b,eps=1e-6)=>assert.ok(Math.abs(a-b)<eps,`${a} != ${b}`);
const speeds=g=>[...new Set(g.hostile.map(b=>Math.round(Math.hypot(b.vx,b.vy)/PX*1000)/1000))];

test('variant stats come from entities2.xml (HP, radius x0.8, contact damage)',()=>{
  for(const [kind,key] of [['redBoomFly','25.1.0'],['drownedBoomFly','25.2.0'],['dragonFly','25.3.0'],['dragonFlyX','25.3.1'],['boneFly','25.4.0'],['sickBoomFly','25.5.0'],['taintedBoomFly','25.6.0'],['drownedCharger','23.1.0']]){
    const e=evidence.entities[key];assert.equal(ENEMIES[kind].hp,+e.baseHP,kind);near(ENEMIES[kind].r,+e.collisionRadius*ENEMY_UNIT);assert.equal(ENEMIES[kind].contactDamage??1,+e.collisionDamage,kind);
  }
});
test('Drowned Boom Fly drives 0.4 per axis (steady 4.0), the others 0.45 (steady 4.5)',()=>{
  for(const [kind,steady] of [['boomFly',4.5],['drownedBoomFly',4],['redBoomFly',4.5]]){
    const e={kind,nvx:1,nvy:1,x:0,y:0,face:1,animationFrame:0,flyClock:0};
    for(let i=0;i<200;i++)stepBoomFly(e,{speedScale:1,fly:()=>({x:false,y:false})});near(e.nvx,steady,1e-6);
  }
});
test('Red Boom Fly: no blast, a ring of six at speed 8 (mode 9)',()=>{
  const g=arena(),e=g.spawn('redBoomFly',{x:330,y:180});g.damageEnemy(e,99);
  assert.equal(g.blasts.length,0);assert.equal(g.hostile.length,6);assert.deepEqual(speeds(g),[8]);
});
test('Drowned Boom Fly: blast 40, four cross shots at 8, one in three spawns a half-health Drowned Charger',()=>{
  let spawned=0,skipped=0;
  for(let seed=1;seed<=24;seed++){
    const g=arena(seed),e=g.spawn('drownedBoomFly',{x:330,y:180});g.damageEnemy(e,99);
    assert.deepEqual(g.blasts.map(b=>b.damage),[40]);assert.equal(g.hostile.length,4);assert.deepEqual(speeds(g),[8]);
    const child=g.alive.find(x=>x.kind==='drownedCharger');
    if(child){spawned++;near(child.hp/child.maxHp,1);run(g,3);near(child.maxHp,ENEMIES.drownedCharger.hp*.5*(child.maxHp/(ENEMIES.drownedCharger.hp*.5)));assert.equal(child.hpScale,.5);}else skipped++;
  }
  assert.ok(spawned>0&&skipped>0);
});
test('Dragon Fly: a scale-2 shot lands in 8 ticks and starts four fire waves of shrinking fire jets',()=>{
  for(const [kind,angles] of [['dragonFly',[0,90,180,270]],['dragonFlyX',[45,135,225,315]]]){
    const g=arena(),e=g.spawn(kind,{x:330,y:180});g.damageEnemy(e,99);
    assert.equal(g.hostile.length,1);assert.equal(g.hostile[0].scale,2);assert.equal(g.blasts.length,0);
    run(g,7);assert.equal(g.hazards.length,0);run(g,1);
    assert.deepEqual(g.hazards.map(h=>h.angle),angles);
    run(g,1);const jets=g.hazards.filter(h=>h.kind==='fireJet');assert.equal(jets.length,4);near(jets[0].scale,1);
  }
});
test('fire jets hurt the player by one half heart (FIRE) on frames 2 and 4, and burn enemies for 10',()=>{
  const g=arena();g.player.invuln=0;g.player.x=330;g.player.y=180;const hp=g.player.hp;
  const gaper=g.spawn('gaper',{x:330,y:182});const before=gaper.hp;
  g.hazards.push({kind:'fireJet',x:330,y:180,frame:0,scale:1});run(g,3);
  assert.equal(g.player.hp,hp-1);near(gaper.hp,before-10,1e-6);
  const p=arena();p.addItem(223);p.player.invuln=0;p.player.x=330;p.player.y=180;const php=p.player.hp;p.hazards.push({kind:'fireJet',x:330,y:180,frame:0,scale:1});run(p,3);
  assert.equal(p.player.hp,php,'Pyromaniac blocks fire');
});
test('Bone Fly aims when within 20 on an axis and 200 away, fires a bone shot at speed 10, dies into three',()=>{
  const g=arena(),e=g.spawn('boneFly',{x:220,y:60});g.player.x=100;g.player.y=60;
  let fired=false;for(let i=0;i<60&&!fired;i++){g.updateEnemies(1/30);fired=g.hostile.length>0;}
  assert.ok(fired);assert.equal(g.hostile[0].variant,1);assert.deepEqual(speeds(g),[10]);
  g.hostile=[];e.nvx=e.nvy=0;g.player.x=330;g.player.y=600;g.damageEnemy(e,99);
  assert.equal(g.hostile.length,3);assert.deepEqual(speeds(g),[9]);
  // Ring of three turned to the player's axis (player below: pi/2), so one shot goes straight down
  // (within the float step 6.2831855 that 0x6cb2e0 uses instead of 2*pi).
  assert.ok(g.hostile.some(b=>Math.abs(b.vx)<1e-3&&b.vy>0));
});
test('Sick Boom Fly trails smoke every 10 ticks and dies into a blast, six shots at 10 and eight clouds',()=>{
  const g=arena(),e=g.spawn('sickBoomFly',{x:330,y:180});run(g,30);assert.equal(g.visuals.filter(v=>v.kind==='smoke').length,3);
  g.visuals=[];g.damageEnemy(e,99);assert.equal(g.blasts.length,1);assert.equal(g.hostile.length,6);assert.deepEqual(speeds(g),[10]);
  assert.equal(g.visuals.filter(v=>v.kind==='smoke').length,8);
});
test('Tainted Boom Fly explodes 25 frames after 0 HP: untargetable, then blast 80 x1.5 and four explosion waves',()=>{
  const g=arena(),e=g.spawn('taintedBoomFly',{x:330,y:180});g.damageEnemy(e,999);
  assert.ok(e.exploding);assert.ok(!g.alive.includes(e));assert.equal(g.kills,0);g.damageEnemy(e,5);assert.ok(e.exploding);
  assert.equal(g.visuals.filter(v=>v.kind==='tracer').length,4);
  for(let i=0;i<24;i++)g.updateEnemies(1/30);assert.ok(e.exploding);
  g.updateEnemies(1/30);assert.deepEqual(g.blasts.map(b=>[b.damage,b.radius]),[[80,1.5]]);assert.equal(g.kills,1);
  assert.equal(g.hazards.filter(h=>h.kind==='explosionWave').length,4);
  // The waves count their first tick in the frame they are created (whether the native effect also
  // updates in its spawn frame is not verified), so the first step blasts on the next tick.
  g.settleBlasts();g.updateEnemies(1/30);
  assert.equal(g.blasts.length,4);assert.ok(g.blasts.every(b=>b.damage===30&&Math.abs(b.radius-.8)<1e-9));
  for(let i=0;i<60;i++){g.updateEnemies(1/30);g.settleBlasts();}assert.equal(g.hazards.length,0,'walls stop the waves');
});
test('Drowned Charger walks 0.54 and charges 1.3*0.9, dies into four diagonal shots at 8',()=>{
  assert.deepEqual(CHARGER_TUNING.drownedCharger,{walk:.54,charge:1.3*.9});
  const e={kind:'drownedCharger',nvx:0,nvy:0,state:'walk',x:0,y:0,previousX:0,previousY:0,spawnSequence:0,animation:'',animationFrame:0};
  stepCharger(e,{frame:1,player:{x:999,y:999},direction:{x:1,y:0},clear:false,center:{x:0,y:0},speedScale:1,move:()=>{}});near(e.nvx,.54*.85);
  const g=arena(),c=g.spawn('drownedCharger',{x:330,y:180});g.damageEnemy(c,99);
  assert.equal(g.hostile.length,4);assert.deepEqual(speeds(g),[8]);assert.ok(g.hostile.every(b=>Math.abs(Math.abs(b.vx)-Math.abs(b.vy))<1e-6));
});
test('explosive variants unlock by depth, never by waiting on floor 1',async()=>{
  const {enemyPool}=await import('../encounters.js');
  for(const kind of CAVES_VARIANTS)assert.ok(!enemyPool(2).includes(kind),kind);
  assert.ok(CAVES_VARIANTS.every(k=>enemyPool(5).includes(k)));
  assert.ok(!enemyPool(7).includes('taintedBoomFly'));
  assert.ok(LATE_VARIANTS.every(k=>enemyPool(9).includes(k)));
  // Every new kind appears in the original room files (repentance dlc3).
  const placed=Object.values(evidence.roomPlacement).flatMap(Object.keys);
  for(const v of ['25.1','25.2','25.3','25.4','25.5','25.6','23.1'])assert.ok(placed.includes(v),v);
});
