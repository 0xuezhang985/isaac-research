import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ITEMS} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=(items={})=>{
  const g=new Game(data,5,'isaac');
  for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}
  g.world.invalidate();
  for(const id of Object.keys(items))g.addItem(+id);
  return g;
};

test('without Virgo no hit is blocked by the shield',()=>{
  const g=fresh();
  let blocked=0;
  for(let i=0;i<500;i++){
    g.player.hp=g.stats.maxHp;g.player.invuln=0;g.player.damageCooldown=0;
    const before=g.player.hp;g.hurt(1);
    if(g.player.hp===before)blocked++;
  }
  assert.equal(blocked,0);
});

test('with Virgo at zero luck roughly a quarter of accepted hits grant a sustained shield',()=>{
  const g=fresh({303:1});
  let blocked=0;
  const total=2000;
  for(let i=0;i<total;i++){
    g.player.hp=g.stats.maxHp;g.player.soul=0;g.player.invuln=0;g.player.damageCooldown=0;
    g.temporaryEffects=[];g.hurt(1);
    if(g.shadowRemaining>0)blocked++;
  }
  const rate=blocked/total;
  assert.ok(rate>0.18&&rate<0.32,`block rate ${(rate*100).toFixed(1)}% should sit near the 25% band`);
});

test('the shield is counted in the event log',()=>{
  const g=fresh({303:1});
  const before=g.events.length;
  let sawBlock=false;
  for(let i=0;i<400&&!sawBlock;i++){
    g.player.hp=g.stats.maxHp;g.player.invuln=0;g.player.damageCooldown=0;
    g.hurt(1);
    sawBlock=g.events.slice(before).some(e=>e.kind==='virgoShield');
  }
  assert.ok(sawBlock,'at least one virgoShield event');
});

test('Virgo is in the demo and the trial menu describes its bands',()=>{
  const g=fresh({303:1});
  assert.equal(g.items[303],1);
  const text=g.text();
  assert.ok(text.items&&typeof text.items==='object','text() reports items');
  assert.ok(303 in text.items,'303 is reported as held');
  const row=ITEMS[303];
  assert.ok(row,'303 exists in the item table');
  assert.match(row.desc[0],/25%/);
});
