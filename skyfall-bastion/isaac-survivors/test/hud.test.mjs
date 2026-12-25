import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,COMBAT,chargeSeconds,MOVE_UNIT} from '../game.js';
import {ITEMS} from '../content.js';
import {characterStats,nearbyItem,itemDetails,buildHudState} from '../hud.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>new Game(data,42);
const put=(g,id,x=320,y=144,room=g.room)=>{const item={kind:'item',id,x,y,age:1};room.pickups.push(item);return item;};

test('the left-side stats match the real player and weapon tuning',()=>{
  const g=fresh(),rows=Object.fromEntries(characterStats(g).map(r=>[r.key,r]));
  // 0.18.0: native HUD units and "%.2f" format (0x84ca45): speed, shot speed, range = TearRange/40.
  assert.equal(rows.damage.raw,g.stats.damage);assert.equal(rows.rate.raw,g.stats.rate);assert.equal(rows.speed.raw,g.stats.speed/MOVE_UNIT);
  assert.equal(rows.shotSpeed.raw,1);assert.equal(rows.range.raw,6.5);
  assert.deepEqual(['speed','rate','damage','range','shotSpeed','nativeLuck'].map(k=>rows[k].value),['1.00',rows.rate.raw.toFixed(2),'3.50','6.50','1.00','0.00']);
  assert.deepEqual(rows.health.raw,{current:6,max:6});assert.equal(rows.projectiles.raw,1);assert.equal(rows.luck.raw,0);assert.equal(rows.discount.raw,1);
});
for(const id of Object.keys(ITEMS).map(Number))test(`item ${id}: preview is bilingual, nonmutating and agrees with actual pickup`,()=>{
  const g=fresh();const before=JSON.stringify({rng:g.rng.state,stats:g.stats,items:g.items,pools:g.pools,hp:g.player.hp});
  const en=itemDetails(g,id),zh=itemDetails(g,id,'zh');
  assert.equal(en.name,ITEMS[id].en);assert.equal(zh.name,ITEMS[id].zh);assert.ok(en.description.length>10);assert.ok(/\p{Script=Han}/u.test(zh.description));
  assert.equal(before,JSON.stringify({rng:g.rng.state,stats:g.stats,items:g.items,pools:g.pools,hp:g.player.hp}));
  g.addItem(id);const collected=itemDetails(g,id,'en','collected');assert.deepEqual(collected.changes,en.changes);assert.equal(collected.owned,1);
});
test('nearest item within 115 pixels is selected, not coins or a distant pedestal',()=>{
  const g=fresh();put(g,1,400);g.room.pickups.push({kind:'coin',x:241,y:144,age:1,value:1});assert.equal(nearbyItem(g),null);
  const a=put(g,4,340),b=put(g,7,300);assert.equal(nearbyItem(g),b);g.player.x=380;assert.equal(nearbyItem(g).id,1);a.gone=true;
});
test('nearby preview works across open passages but not across walls',()=>{
  const g=fresh();g.player.x=550;put(g,4,600,144,g.rooms[1]);assert.equal(nearbyItem(g).id,4);
  g.player.x=420;g.player.y=44;g.rooms[1].pickups[0].x=488;g.rooms[1].pickups[0].y=g.world.corridors[0].y+12;assert.equal(nearbyItem(g),null);
});
test('unopened chests do not reveal random content or consume the pool',()=>{
  const g=fresh();g.player.x=168;const rng=g.rng.state,pools=JSON.stringify(g.pools);assert.equal(buildHudState(g).item,null);assert.equal(g.rng.state,rng);assert.equal(JSON.stringify(g.pools),pools);
});
test('recently collected effect stays visible for 3.25 game seconds and new floor clears it',()=>{
  const g=fresh();g.addItem(4);assert.equal(buildHudState(g).item.mode,'collected');g.time+=3;assert.equal(buildHudState(g).item.id,4);g.time+=.3;assert.equal(buildHudState(g).item,null);
  g.addItem(7);g.newFloor();assert.equal(buildHudState(g).item,null);
});
test('a nearby item takes precedence over the collected notification',()=>{const g=fresh();g.addItem(4);put(g,3);assert.equal(buildHudState(g).item.mode,'nearby');assert.equal(buildHudState(g).item.id,3);});
test('price, coin-chance and boolean caps are explained without fake increments',()=>{
  const g=fresh();for(let i=0;i<3;i++){g.addItem(64);g.addItem(46);}g.addItem(3);
  // Lucky Foot's native luck +1 keeps stacking; only its demo coin chance is capped.
  for(const id of [64,46,3]){const preview=itemDetails(g,id);assert.deepEqual(preview.changes.map(c=>c.key),id===46?['nativeLuck']:[]);assert.ok(preview.notes.some(n=>n.includes(id===46?'cap':'No displayed stat change')));}
  const rows=characterStats(g);assert.equal(rows.find(r=>r.key==='discount').value,'25%');assert.equal(rows.find(r=>r.key==='luck').value,'90%');
});
test('beam panel shows charge time, not a nonexistent tear firing rate',()=>{
  const g=fresh();g.addItem(118);const rows=Object.fromEntries(characterStats(g).map(r=>[r.key,r]));
  // 0.18.0: shot speed and range rows keep the native stats; the beam tick is in the Brimstone note.
  assert.equal(rows.rate.raw,chargeSeconds(g.stats));assert.equal(rows.shotSpeed.raw,1);assert.equal(rows.range.raw,6.5);assert.equal(rows.projectiles.raw,1);
  assert.ok(itemDetails(g,118).notes.some(n=>n.includes(`${COMBAT.beamInterval} s tick`)));
  const preview=itemDetails(g,2);assert.ok(preview.notes.some(n=>n.includes('3 simultaneous')));assert.equal(preview.changes.find(c=>c.key==='count').after,3);assert.ok(preview.changes.some(c=>c.key==='rate'&&c.after>c.before));
});
// 0.20.0: the rear tear is a per-shot luck roll, so the guaranteed projectile count stays 1.
test('multiple copies of one rear-shot item do not invent extra rear projectiles',()=>{const g=fresh();g.addItem(55);g.addItem(55);assert.equal(characterStats(g).find(r=>r.key==='projectiles').raw,1);assert.ok(itemDetails(g,55).notes.some(n=>n.includes('No displayed stat change')));});
test('level-up is still only a full heal, and preview does not introduce upgrade choices',()=>{const g=fresh();g.player.hp=1;const stats={...g.stats};g.gainXp(20);assert.deepEqual(g.stats,stats);assert.equal(characterStats(g).find(r=>r.key==='health').value,'3 / 3');assert.equal(g.text().upgradeChoices,0);});

test('Sacred Heart discloses real curved homing with Brimstone',()=>{
  const g=fresh();g.addItem(118);const item=itemDetails(g,182);assert.ok(item.notes.some(n=>n.includes('Homing bends')));assert.ok(!item.notes.some(n=>n.includes('Tear-only')));assert.ok(item.changes.some(c=>c.key==='damage'));
});
test('mixed additive, multiplicative and shared damage previews equal the native-order result',()=>{
  for(const [held,next] of [[7,4],[182,7],[237,182],[7,120],[4,12]]){
    const g=fresh();g.addItem(held);const item=itemDetails(g,next);const delta=item.changes.find(c=>c.key==='damage');g.addItem(next);assert.equal(delta.after,g.stats.damage);
  }
});
test('beam charge floor does not display a fictional benefit from extra fire rate',()=>{
  const g=fresh();g.addItem(118);for(let i=0;i<4;i++)g.addItem(1);assert.equal(chargeSeconds(g.stats),.65);const item=itemDetails(g,1);assert.equal(item.changes.length,0);assert.ok(item.notes.some(n=>n.includes('No displayed stat change')));
});
