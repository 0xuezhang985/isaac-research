import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,stats,COMBAT} from '../game.js';
import {ENEMY_UNIT} from '../enemy-behaviors.js';
import {ITEMS} from '../content.js';
import {characterStats,itemDetails} from '../hud.js';
import {multiShotParams,multiShotPositionVelocity,tearScale,tearCollisionRadius,tearAnimation} from '../native-tears.js';
import {nativeStats} from '../native-stat-model.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=(character='isaac',items=[])=>{const g=new Game(data,5,character);for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=100;for(const id of items)g.addItem(id);g.shots=[];return g;};
const near=(a,b,eps=1e-6)=>assert.ok(Math.abs(a-b)<eps,`${a} != ${b}`);
const deg=s=>Math.atan2(s.vy,s.vx)*180/Math.PI;
const draws=(g,values)=>{let i=0;g.tearRng.next=()=>values[Math.min(i++,values.length-1)];};

test('four multishot items use official names, icons and the treasure pool',()=>{
  for(const [id,en,zh] of [[87,'Loki’s Horns','洛基的角'],[153,'Mutant Spider','变异蜘蛛'],[245,'20/20','完美视力'],[358,'The Wiz','蠢巫帽']]){
    assert.equal(ITEMS[id].en,en);assert.equal(ITEMS[id].zh,zh);
    const row=data.items.find(item=>item.id===id);assert.ok(row&&fs.existsSync(new URL('../'+row.icon,import.meta.url)));
    assert.equal(row.name[1],zh);assert.ok(data.pools.treasure.some(r=>r.id===id));
  }
  assert.ok(data.actors.cupidTear.animations.RegularTear6&&data.actors.cupidBloodTear.animations.BloodTear6);
});

test('native stats for the new items: Mutant Spider fire rate, 20/20 damage, The Wiz spectral',()=>{
  const base=stats('isaac',{});
  near(stats('isaac',{245:1}).damage,base.damage*.8);
  assert.equal(stats('isaac',{358:1}).spectral,true);assert.deepEqual({...stats('isaac',{87:1}),multishot:base.multishot},base);
  // 0x763570: 20/20 cancels the multishot fire-rate penalty; Mutant Spider (x0.42) wins over The Inner Eye (x0.51).
  const tears=items=>nativeStats('isaac',items).tearsPerSecond;
  assert.ok(tears({153:1})<tears({2:1}));assert.equal(tears({2:1,153:1}),tears({153:1}));
  assert.equal(tears({2:1,245:1}),tears({}));assert.equal(tears({153:1,245:1}),tears({}));
});

test('multishot geometry: shots match GetMultiShotPositionVelocity in demo units',()=>{
  for(const [items,count] of [[[2],3],[[153],4],[[245],2],[[358],2],[[2,153],5],[[2,358],4]]){
    const g=fresh('isaac',items),ms=multiShotParams({player:{type:0,luck:0,babySkin:0,counter1804:0,counter17f8:0,byte202c:0,byte20a9:0},items:g.items,effects:[]},1,()=>0x7fffffff);
    assert.equal(g.stats.count,count);g.shoot(0);assert.equal(g.shots.length,count,JSON.stringify(items));
    const k=g.stats.shotSpeed/10;
    g.shots.forEach((s,i)=>{const v=multiShotPositionVelocity(ms,i,1,[10,0],1);
      near(s.vx,v.velocity[0]*k*s.speed/g.stats.shotSpeed,1e-3);near(s.vy,v.velocity[1]*k*s.speed/g.stats.shotSpeed,1e-3);
      near(s.x,g.player.x+v.position[0]*ENEMY_UNIT,1e-3);near(s.y,g.player.y-8+v.position[1]*ENEMY_UNIT,1e-3);});
  }
  const twenty=fresh('isaac',[245]);twenty.shoot(0);assert.deepEqual(twenty.shots.map(s=>+(s.y-twenty.player.y+8).toFixed(3)),[-6.4,6.4]);
  const wiz=fresh('isaac',[358]);wiz.shoot(0);assert.deepEqual(wiz.shots.map(s=>Math.round(deg(s))),[-45,45]);
  const inner=fresh('isaac',[2]);inner.shoot(0);near(deg(inner.shots[2])-deg(inner.shots[0]),2*4.34,1e-3);
  near(inner.shots[1].x-inner.player.x,1.15*10*ENEMY_UNIT,1e-4);   // the middle lane leads
});

test('single tears alternate eyes from player+0x1578 = 1; Cain keeps one eye',()=>{
  const g=fresh();const sides=[];for(let i=0;i<4;i++){g.shots=[];g.shoot(0);sides.push(Math.sign(g.shots[0].y-(g.player.y-8)));}
  assert.deepEqual(sides,[-1,1,-1,1]);
  const offset=fresh();draws(offset,[0]);offset.shoot(0);near(offset.shots[0].y-(offset.player.y-8),-.3*10*ENEMY_UNIT);
  const c=fresh('cain');const cs=[];for(let i=0;i<4;i++){c.shots=[];c.shoot(0);cs.push(Math.sign(c.shots[0].y-(c.player.y-8)));}
  assert.deepEqual(cs,[1,1,1,1]);
  const multi=fresh('isaac',[245]);multi.shoot(0);multi.shoot(0);assert.equal(multi.shots.length,4);   // lanes carry no eye offset
});

test('Mom’s Eye and Loki’s Horns roll per shot from luck',()=>{
  const u=x=>Math.floor(x*2**32);
  const mom=fresh('isaac',[55]);draws(mom,[u(.49)]);mom.shoot(0);assert.equal(mom.shots.length,2);assert.equal(Math.round(deg(mom.shots[0])),180);
  const miss=fresh('isaac',[55]);draws(miss,[u(.51)]);miss.shoot(0);assert.equal(miss.shots.length,1);
  const loki=fresh('isaac',[87]);draws(loki,[u(.2)]);loki.shoot(0);assert.deepEqual(loki.shots.map(s=>Math.round(deg(s))),[180,90,-90,0]);
  const lokiMiss=fresh('isaac',[87]);draws(lokiMiss,[u(.3)]);lokiMiss.shoot(0);assert.equal(lokiMiss.shots.length,1);
  // Luck raises the chance: native Lucky Foot luck +1 makes 0.55 pass for Mom's Eye.
  const lucky=fresh('isaac',[55,46]);draws(lucky,[u(.55)]);lucky.shoot(0);assert.equal(lucky.shots.length,2);
  // Over many shots the rate follows 0.5 + 0.1*luck.
  const g=fresh('isaac',[55]);let backs=0;for(let i=0;i<2000;i++){g.shots=[];g.shoot(0);backs+=g.shots.length-1;}
  assert.ok(backs>900&&backs<1100,`backs ${backs}`);
});

test('The Common Cold: per-tear poison roll, green tint, and only poisoned tears poison',()=>{
  const g=fresh('isaac',[103]);let poisoned=0;const n=4000;
  for(let i=0;i<n;i++){g.shots=[];g.shoot(0);if(g.shots[0].poison){poisoned++;assert.deepEqual(g.shots[0].color.slice(0,3).map(x=>+x.toFixed(3)),[.4,.97,.5]);}else assert.equal(g.shots[0].color,null);}
  assert.ok(poisoned>n*.2&&poisoned<n*.3,`poisoned ${poisoned}`);
  const hit=(poison)=>{const t=fresh('isaac',[103]);const e=t.spawn('gaper',{x:t.player.x+60,y:t.player.y});e.hp=e.maxHp=1000;draws(t,[poison?0:1]);t.shoot(0);for(let i=0;i<30;i++)t.updateShots(1/60);return e.poison;};
  assert.equal(hit(true),3);assert.equal(hit(false),0);
  // Brother Bobby's tears are not player tears.
  const b=fresh('isaac',[103]);b.shoot(0,b.player,2.5,true);assert.equal(b.shots[0].poison,false);
});

test('tear variants, sprite size and collision radius follow the native tear',()=>{
  const shot=items=>{const g=fresh('isaac',items);g.shoot(0);return g.shots[0];};
  const plain=shot([]);assert.equal(plain.variant,0);near(plain.scale,tearScale(3.5));near(plain.r,7*tearScale(3.5)*ENEMY_UNIT);
  assert.equal(tearAnimation(plain.variant,plain.scale).name,'RegularTear6');
  assert.equal(shot([7]).variant,1);assert.equal(shot([138]).variant,1);assert.equal(shot([48]).variant,11);assert.equal(shot([48,7]).variant,12);
  const scythe=shot([237]);assert.equal(scythe.variant,8);near(scythe.r,tearCollisionRadius(8,scythe.scale)*ENEMY_UNIT);
  // Judas' Book of Belial is the temporary effect 34: blood tears while it lasts.
  const j=fresh('judas');j.shoot(0);assert.equal(j.shots[0].variant,0);j.useActive();j.shots=[];j.shoot(0);assert.equal(j.shots[0].variant,1);
  assert.equal(stats('isaac',{336:1}).tearVariant,0);const onion=shot([336]);near(onion.scale,tearScale(3.5,1.5));
});

test('HUD rows and previews describe the shared tear system',()=>{
  const g=fresh();assert.equal(characterStats(g).find(r=>r.key==='projectiles').raw,1);
  assert.equal(itemDetails(g,153).changes.find(c=>c.key==='count').after,4);
  assert.ok(itemDetails(g,55).notes.some(n=>n.includes('Rolled on every shot')));
  assert.ok(itemDetails(g,103).notes.some(n=>n.includes('Rolled on every tear')));
  assert.ok(!itemDetails(g,87).notes.some(n=>n.includes('already active')));
  g.addItem(103);assert.ok(itemDetails(g,103).notes.some(n=>n.includes('No displayed stat change')));
  assert.ok(itemDetails(g,46,'zh').notes.some(n=>n.includes('洛基的角')));
});
