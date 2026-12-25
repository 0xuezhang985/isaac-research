import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {Renderer} from '../render.js';
import {ENEMIES} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const renderer=()=>{const ctx=new Proxy({globalAlpha:1},{get:(o,k)=>k in o?o[k]:()=>{}});return new Renderer({getContext:()=>ctx},data,{});};
test('egg, laying and float adapters pass elapsed seconds without inventing a native frame counter',()=>{
 const r=renderer(),floating=[...r.floatFamily.keys()].find(k=>ENEMIES[k]);assert.ok(floating);
 for(const kind of ['smallBabyLongLegs','egg',floating]){
  const g=new Game(data,11,'isaac',null,{spawning:{rate:0,cap:100}}),e=g.spawn(kind,{x:g.player.x+100,y:g.player.y});
  g.updateEnemies(1/60);assert.ok(e.animation);assert.equal(e.animationFrame,undefined);
  const calls=[];r.actor=(key,animation,time)=>{assert.ok(Number.isFinite(time)&&time>=0);calls.push({key,animation,time});};
  r.enemy(e);assert.ok(calls.some(c=>c.key===kind&&c.time===e.age),kind);
 }
});
test('an explicitly supplied native frame counter remains authoritative, including invalid-value rejection',()=>{
 const r=renderer(),g=new Game(data,11),e=g.spawn('smallBabyLongLegs',{x:g.player.x+100,y:g.player.y});g.updateEnemies(1/60);
 e.animationFrame=5;let seen;r.actor=(key,animation,time)=>{assert.ok(Number.isFinite(time),'finite animation time required');seen=time;};
 r.enemy(e);assert.equal(seen,5/data.actors[e.kind].fps);e.animationFrame=NaN;assert.throws(()=>r.enemy(e),/finite animation time/);
});
