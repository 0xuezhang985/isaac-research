import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,stats} from '../game.js';
import {ITEMS,ENEMIES} from '../content.js';
import {ACTIVE_COOLDOWNS} from '../active-items.js';
import {itemDetails,characterStats} from '../hud.js';
import {nativeStopWatchFactor} from '../native-stopwatch.js';
import {isRagMega} from '../ragmega-runtime.js';
const read=p=>JSON.parse(fs.readFileSync(new URL('../'+p,import.meta.url),'utf8'));
const data=read('assets/data.json');
const fresh=(trial=null)=>new Game(data,42,'isaac',trial);
const close=(a,b)=>assert.ok(Math.abs(a-b)<1e-7,`${a} != ${b}`);

test('Stop Watch factor is the exact verified PE float32, not a rounded decimal replacement',()=>{
  const e=read('qa/native-time-scale-evidence.json');
  assert.equal(nativeStopWatchFactor(true),Buffer.from(e.constants.find(c=>c.address==='0xbaa3a4').bytes,'hex').readFloatLE());
  assert.equal(nativeStopWatchFactor(false),1);assert.throws(()=>nativeStopWatchFactor(1));
});
test('corrected identity matches native metadata and icons, without leaving wrong-ID effects',()=>{
  for(const [id,name,icon] of [[28,'The Belt','thebelt'],[138,'Stigmata','stigmata'],[232,'Stop Watch','stopwatch']]){
    assert.equal(ITEMS[id].en,name);assert.ok(data.items.find(i=>i.id===id).icon.toLowerCase().includes(icon));
    assert.ok(Object.values(data.pools).flat().some(i=>i.id===id));
  }
  // 0.17.0: 29/31 are now their real items (Mom's Underwear / Lipstick); they must not carry the slow-down.
  for(const [id,name] of [[29,'Mom’s Underwear'],[31,'Mom’s Lipstick']]){assert.equal(ITEMS[id].en,name);assert.equal(stats('isaac',{[id]:1}).enemyTimeScale,1);}
});
test('Stop Watch has an actual non-stacking slow-down plus native +0.3 speed, and discloses partial fidelity',()=>{
  const g=fresh(),original={...g.stats};g.addItem(232);assert.equal(g.stats.enemyTimeScale,Math.fround(.8));
  assert.deepEqual({...g.stats,enemyTimeScale:1},stats('isaac',{28:1}),'same native +0.3 speed as The Belt');assert.notEqual(g.stats.speed,original.speed);
  g.addItem(232);assert.equal(g.stats.enemyTimeScale,Math.fround(.8));
  assert.deepEqual(itemDetails(g,232).changes.map(c=>c.key),['speed']);assert.match(itemDetails(g,232).description,/Partial port/);
  assert.ok(itemDetails(g,232,'zh').notes.some(s=>s.includes('未实现')));
  assert.equal(characterStats(g).find(s=>s.key==='enemyTimeScale').value,'80%');
});
for(const kind of Object.keys(ENEMIES).filter(k=>!isRagMega(k)))test(`${kind}: living AI/animation clocks use the slow factor`,()=>{
  const a=fresh(),b=fresh();b.addItem(232);
  const ea=a.spawn(kind,{x:380,y:200}),eb=b.spawn(kind,{x:380,y:200});
  const original=ea.timer;a.updateEnemies(.1);b.updateEnemies(.1);
  close(eb.age/ea.age,Math.fround(.8));close(eb.stateTime/ea.stateTime,Math.fround(.8));
  close((original-eb.timer)/(original-ea.timer),Math.fround(.8));
});
test('movement and hostile shots slow, while friendly shots and bombs keep real time',()=>{
  const a=fresh(),b=fresh();b.addItem(232);
  for(const g of [a,b]){g.spawn('gaper',{x:380,y:144});g.shoot(0);g.enemyShot({x:350,y:70},0,80);g.bomb();}
  a.updateEnemies(.1);b.updateEnemies(.1);close((380-b.enemies[0].x)/(380-a.enemies[0].x),Math.fround(.8));
  const x=a.hostile[0].x;a.updateShots(.1);b.updateShots(.1);
  close((b.hostile[0].x-x)/(a.hostile[0].x-x),Math.fround(.8));close(b.hostile[0].life,4-.1*Math.fround(.8));
  assert.deepEqual(a.shots,b.shots);assert.deepEqual(a.bombEntities,b.bombEntities);
});
test('player, stage pressure, spawn and poison clocks are not slowed by the demo adapter',()=>{
  // Compare against The Belt: identical native +0.3 speed, no time effect.
  const a=fresh(),b=fresh();a.addItem(28);b.addItem(232);
  for(const g of [a,b]){g.autoAim=false;const e=g.spawn('gaper',{x:400,y:80});e.poison=3;g.step(1/60,{x:1});}
  assert.deepEqual(a.player,b.player);assert.equal(a.time,b.time);assert.equal(a.difficulty,b.difficulty);
  assert.equal(a.room.spawn,b.room.spawn);assert.equal(a.enemies[0].poison,b.enemies[0].poison);assert.equal(a.enemies[0].hp,b.enemies[0].hp);
});
test('corpse fade timing stays unchanged and pause freezes all effects',()=>{
  const a=fresh(),b=fresh();b.addItem(232);
  for(const g of [a,b]){const e=g.spawn('gaper',{x:380,y:144});g.damageEnemy(e,999);g.updateEnemies(.1);}
  assert.equal(a.enemies[0].death,b.enemies[0].death);assert.equal(a.enemies[0].deathAge,b.enemies[0].deathAge);
  b.mode='paused';const before=b.text();b.step(1);assert.deepEqual(b.text(),before);
});
for(const id of Object.keys(ITEMS).map(Number))test(`trial ${id}: visible pedestal, normal contact pickup, no RNG/loadout changes`,()=>{
  const standard=fresh(),g=fresh(id);assert.equal(g.trialItem,id);assert.equal(g.text().trialItem,id);
  assert.deepEqual(g.items,standard.items);assert.equal(g.rng.state,standard.rng.state);assert.deepEqual(g.pools,standard.pools);
  assert.equal(g.room.pickups.length,1);const p=g.room.pickups[0];assert.equal(p.id,id);assert.ok(g.lineClear(g.player,p));assert.ok(g.canStand(p.x,p.y));
  assert.equal(itemDetails(g,id).mode,'nearby');g.player.x=p.x;g.step(1/60);assert.equal(Object.hasOwn(ACTIVE_COOLDOWNS,id)?g.activeSlot?.id:g.items[id],Object.hasOwn(ACTIVE_COOLDOWNS,id)?id:1);
  g.step(1/60);assert.equal(Object.hasOwn(ACTIVE_COOLDOWNS,id)?g.activeSlot?.id:g.items[id],Object.hasOwn(ACTIVE_COOLDOWNS,id)?id:1);g.floor=2;g.newFloor();assert.equal(g.room.pickups.length,0);
});
test('regular run has no trial pedestal; invalid trial IDs fail explicitly',()=>{
  const g=fresh();assert.equal(g.trialItem,null);assert.equal(g.room.pickups.length,0);assert.throws(()=>fresh(999));
});
