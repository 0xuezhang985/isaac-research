import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ENEMIES} from '../content.js';
import {SPITTERS} from '../enemy-behaviors.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const spitters=['fatty','paleFatty','conjoinedFatty','blueConjoinedFatty','bubbles','vessel'];
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.autoAim=false;return g;};

test('the fatty/vessel family uses entities2 baseHP and radius',()=>{
  for(const k of spitters)assert.equal(ENEMIES[k].hp,k.includes('blue')||k==='vessel'?60:20,`${k} hp`);
  for(const k of spitters)assert.equal(ENEMIES[k].r,13*0.8,`${k} radius`);
});

test('each spitter carries both attack and both walk animations',()=>{
  for(const k of spitters){
    const anims=Object.keys(data.actors[k].animations);
    for(const need of ['AttackHori','AttackVert','WalkHori','WalkVert'])assert.ok(anims.includes(need),`${k} has ${need}`);
    assert.equal(SPITTERS.has(k),true,`${k} is in the shared set`);
  }
  for(const k of ['gaper','knight','roundWorm'])assert.equal(SPITTERS.has(k),false,`${k} does not spit`);
});

test('a fatty charges its attack and fires one aimed shot',()=>{
  const g=fresh();const e=g.spawn('fatty',{x:g.player.x+60,y:g.player.y});
  let shots=0;const real=g.enemyShot.bind(g);g.enemyShot=(...a)=>{shots++;return real(...a);};
  let sawAttack=false;
  for(let i=0;i<600;i++){g.step(1/60,{});if(e.state==='attack')sawAttack=true;}
  assert.ok(sawAttack,'it enters the attack state');
  assert.ok(shots>=1,`it fires (saw ${shots})`);
});

test('a real spitter still fires the shared four-way volley',()=>{
  const g=fresh();const e=g.spawn('clotty',{x:g.player.x+60,y:g.player.y});
  let shots=0;const real=g.enemyShot.bind(g);g.enemyShot=(...a)=>{shots++;return real(...a);};
  for(let i=0;i<600;i++)g.step(1/60,{});
  assert.ok(shots>=4,`it fires volleys (saw ${shots})`);
  assert.equal(shots%4,0,'shots come four at a time');
  assert.ok(e);
});

test('a spitter walks slower than a plain gaper while approaching',()=>{
  const g=fresh();const e=g.spawn('fatty',{x:g.player.x+300,y:g.player.y});
  const x0=e.x;for(let i=0;i<40;i++)g.step(1/60,{});
  const fattyTravel=Math.abs(e.x-x0);
  const h=fresh();const gaper=h.spawn('gaper',{x:h.player.x+300,y:h.player.y});
  const gx=gaper.x;for(let i=0;i<40;i++)h.step(1/60,{});
  assert.ok(fattyTravel<Math.abs(gaper.x-gx),'the fatty approaches slower');
});
