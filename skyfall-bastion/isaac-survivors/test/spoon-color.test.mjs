import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {purpleProjectilePixels} from '../render.js';
import {NATIVE_ITEM_STATS} from '../native-item-stats.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const make=()=>new Game(data,1);
// 0.17.0: tears carry the native Color from EvaluateItems; beams keep the demo purple palette.
// 0.20.0: each tear's colour comes out of GetTearHitParams, a float32 struct.
const SPOON=NATIVE_ITEM_STATS.items[3].color.map(Math.fround),SACRED=NATIVE_ITEM_STATS.items[182].color.map(Math.fround);
test('Spoon colors newly emitted tears without repainting in-flight tears',()=>{
  const g=make();g.shoot(0);assert.equal(g.shots[0].color,null);
  g.addItem(3);g.shoot(0);assert.equal(g.shots[0].color,null);assert.deepEqual(g.shots[1].color,SPOON);
  assert.deepEqual(g.text().projectiles.friendlyColors,['default',SPOON.join(',')]);
});
test('both pickup orders color Brimstone at creation and during the active stream',()=>{
  for(const order of [[3,118],[118,3]]){const g=make();for(const id of order)g.addItem(id);g.shoot(0);assert.equal(g.beams[0].color,'purple');g.updateBeams(.2);assert.equal(g.text().projectiles.beams[0].color,'purple');}
  const g=make();g.addItem(118);g.shoot(0);assert.equal(g.beams[0].color,null);const id=g.beams[0].id;g.addItem(3);g.updateBeams(.2);assert.equal(g.beams[0].id,id);assert.equal(g.beams[0].color,'purple');assert.equal(g.beams[0].ticks,2);
});
test('homing alone does not imply Spoon color; familiar projectiles are not recolored',()=>{
  const g=make();g.addItem(182);g.shoot(0);assert.ok(g.shots[0].homing);assert.deepEqual(g.shots[0].color,SACRED);assert.notDeepEqual(SACRED,SPOON);
  g.addItem(118);g.shoot(0);g.updateBeams(.1);assert.ok(g.beams[0].homing);assert.equal(g.beams[0].color,null);
  g.addItem(3);g.shoot(0,g.player,2.5,true);assert.equal(g.shots.at(-1).color,null);assert.equal(g.shots.at(-1).homing,false);
});
test('multi-shot, back-shot, blood tears and scythes retain Spoon color',()=>{
  for(const id of [2,55,7,237]){const g=make();g.addItem(3);g.addItem(id);g.shoot(0);for(const s of g.shots)assert.deepEqual(s.color,SPOON);}
});
test('real contact pickup enables color; descent preserves it and a fresh game resets it',()=>{
  const g=new Game(data,1,'isaac',3);assert.equal(g.stats.projectileColor,null);
  const p=g.room.pickups[0];g.player.x=p.x;g.player.y=p.y;g.step(1/60);assert.equal(g.stats.projectileColor,'purple');
  g.floor++;g.newFloor();assert.equal(g.stats.projectileColor,'purple');assert.equal(make().stats.projectileColor,null);
});
test('palette transforms red and blue into purple, preserving highlights, outline and alpha',()=>{
  const pixels=new Uint8ClampedArray([255,0,0,255, 0,0,255,130, 255,255,255,255, 12,12,12,255, 123,45,67,0]);
  assert.equal(purpleProjectilePixels(pixels),pixels);
  assert.deepEqual([...pixels],[179,46,255,255, 179,46,255,130, 255,255,255,255, 12,12,12,255, 123,45,67,0]);
});

test('neutral midtones also become purple while white highlights and black outlines stay neutral',()=>{
  const p=new Uint8ClampedArray([128,128,128,255, 254,254,254,150, 12,12,12,255]);
  assert.deepEqual([...purpleProjectilePixels(p)],[98,45,128,255, 254,254,254,150, 12,12,12,255]);
});
