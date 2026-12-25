import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,COMBAT} from '../game.js';
import {characterStats,itemDetails} from '../hud.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const make=(items=[118,2])=>{
  const g=new Game(data,1,'isaac',null,{roomSize:'large'});
  for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}
  g.player.x=120;g.player.y=224;for(const id of items)g.addItem(id);return g;
};
const near=(a,b,eps=1e-8)=>assert.ok(Math.abs(a-b)<eps,`${a} != ${b}`);
// 0.20.0: streams follow native GetMultiShotParams / GetMultiShotPositionVelocity for weapon type 2 (Brimstone):
// Inner Eye spread B = 2 x 2.33 = 4.66 degrees per side (float32 velocities, so 1e-6 rad).
const B=4.66*Math.PI/180;
test('Inner Eye emits three distinct streams in either pickup order, with one sound event',()=>{
  for(const items of [[118,2],[2,118]]){
    const g=make(items);g.shoot(0);assert.equal(g.beams.length,3);
    assert.equal(new Set(g.beams.map(b=>b.id)).size,3);
    g.beams.forEach((b,i)=>near(b.angle,(i-1)*B,1e-6));
    assert.equal(g.events.filter(e=>e.kind==='beam').length,1);assert.equal(g.shots.length,0);
    g.shoot(0);assert.equal(g.beams.length,3);
  }
});
test('auto aim preserves three stream offsets while tracking and following movement',()=>{
  const g=make();const target=g.spawn('gaper',{x:450,y:275});target.hp=10000;g.shoot(0);
  for(let n=0;n<50;n++){
    target.y+=.3;g.player.x+=.2;g.updateBeams(1/60);
    assert.equal(g.beams.length,3);
    near(g.beams[1].angle-g.beams[0].angle,B,1e-6);near(g.beams[2].angle-g.beams[1].angle,B,1e-6);
    for(const b of g.beams){near(b.x,g.player.x);near(b.y,g.player.y-8);}
  }
});
test('each stream independently damages its lane on the existing fixed tick schedule',()=>{
  const g=make();const targets=[-B,0,B].map(a=>{const e=g.spawn('gaper',{x:520,y:224+400*Math.tan(a)});e.hp=1000;return e;});
  g.shoot(0);for(const b of g.beams)b.targetId=targets[1].id;
  g.updateBeams(.1);for(const e of targets)near(e.hp,1000-g.stats.damage*COMBAT.beamDamage);
  for(const b of g.beams)assert.equal(b.ticks,1);
});
test('three beam lifetimes and damage totals are independent of frame partition',()=>{
  const run=dt=>{const g=make();const e=g.spawn('gaper',{x:190,y:224});e.hp=1000;g.shoot(0);for(let i=0;i<Math.round(1/dt);i++)g.updateBeams(dt);const hp=e.hp;assert.equal(g.beams.length,3);g.updateBeams(.2);assert.equal(g.beams.length,0);g.shoot(0);assert.equal(g.beams.length,3);return hp;};
  near(run(1/60),run(1/30));
});
test('Spoon and poison apply to all three curved streams without resetting a live volley',()=>{
  const g=make();const a=g.spawn('gaper',{x:220,y:224}),b=g.spawn('gaper',{x:400,y:294});a.hp=b.hp=1000;
  g.shoot(0);const ids=g.beams.map(b=>b.id);g.addItem(3);g.addItem(103);g.updateBeams(.1);
  assert.equal(g.beams.length,3);
  assert.deepEqual(g.beams.map(b=>b.id),ids);
  for(const beam of g.beams){assert.equal(beam.color,'purple');assert.ok(beam.homing&&beam.points.length>2);assert.equal(beam.ticks,1);}
  // 0.20.0: poison is rolled when a stream is fired, so the live volley (fired before Common Cold) does not poison.
  assert.ok(b.hp<1000);assert.equal(b.poison,0);
  g.updateBeams(2);g.tearRng.next=()=>0;g.shoot(0);g.updateBeams(.1);assert.ok(g.beams.every(x=>x.poison));assert.ok(b.poison>0);
});
test('all 24 pickup orders compose multishot, beam, homing color and poison identically',()=>{
  const permutations=a=>a.length?a.flatMap((v,i)=>permutations(a.filter((_,j)=>j!==i)).map(p=>[v,...p])):[[]];
  let baseline;
  for(const items of permutations([2,3,118,103])){
    // 0.20.0: Common Cold rolls per stream; a passing draw makes every order comparable.
    const g=make(items);const e=g.spawn('gaper',{x:220,y:224});e.hp=1000;g.tearRng.next=()=>0;g.shoot(0);g.updateBeams(.1);
    const actual={count:g.beams.length,angles:g.beams.map(b=>b.angle),colors:g.beams.map(b=>b.color),homing:g.beams.map(b=>b.homing),hp:e.hp,poison:e.poison};
    if(!baseline)baseline=actual;else assert.deepEqual(actual,baseline);
  }
  assert.equal(baseline.count,3);assert.ok(baseline.colors.every(c=>c==='purple'));assert.ok(baseline.poison>0);
});
// 0.20.0: native count 1 + (1 + Inner Eye copies) replaces the old seven-shot demo cap (native cap 16).
test('plain Brimstone remains single; Inner Eye copies follow the native multishot count',()=>{
  const plain=make([118]);plain.shoot(0);assert.equal(plain.beams.length,1);
  const g=make([118,2,2,2,2]);g.shoot(0);assert.equal(g.beams.length,6);
  g.shoot(0,g.player,2.5,true);assert.equal(g.shots.length,1);assert.equal(g.beams.length,6);
});
test('HUD and both pickup previews disclose three streams and preserve tear-only limitations',()=>{
  for(const items of [[118,2],[2,118]]){
    const g=make([items[0]]),p=itemDetails(g,items[1]);
    assert.ok(p.notes.some(n=>n.includes('3 simultaneous')));assert.ok(!p.notes.some(n=>n.includes('Tear-only')));
    if(items[1]===2)assert.equal(p.changes.find(c=>c.key==='count').after,3);
    g.addItem(items[1]);assert.equal(characterStats(g).find(r=>r.key==='projectiles').raw,3);
    assert.ok(itemDetails(g,5).notes.some(n=>n.includes('Tear-only')));
  }
});
test('new combo trials require contact pickups; descent keeps equipment and restart clears it',()=>{
  for(const combo of ['118+2','118+2+3']){
    const g=new Game(data,1,'isaac',combo,{roomSize:'large'});assert.equal(g.stats.beam,false);
    for(const p of [...g.room.pickups]){g.player.x=p.x;g.player.y=p.y;g.step(1/60);}
    g.shoot(0);assert.equal(g.beams.length,3);if(combo.endsWith('+3'))assert.ok(g.beams.every(b=>b.color==='purple'));
    g.floor++;g.newFloor();assert.equal(g.beams.length,0);assert.equal(g.stats.count,3);
    assert.equal(new Game(data,1,'isaac',combo).stats.count,1);
  }
});
