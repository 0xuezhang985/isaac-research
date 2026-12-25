import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {ITEMS} from '../content.js';
import {ACTIVE_COOLDOWNS,makeActiveSlot} from '../active-items.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;g.autoAim=false;return g;};

test("Mom's Bra and Mom's Pad are wired actives with demo cooldowns",()=>{
  assert.equal(ITEMS[39].zh,'妈妈的胸罩');
  assert.equal(ITEMS[41].zh,'妈妈的卫生巾');
  assert.equal(ACTIVE_COOLDOWNS[39],20);
  assert.equal(ACTIVE_COOLDOWNS[41],20);
  assert.ok(data.items.some(i=>i.id===39)&&data.items.some(i=>i.id===41),'both are imported pool items');
});

test("Mom's Bra paralyses the room for 4 s and stops movement",()=>{
  const g=fresh();const e=g.spawn('gaper',{x:g.player.x+150,y:g.player.y});
  g.activeSlot=makeActiveSlot(39);g.player.invuln=999;
  assert.equal(g.useActive(),true);
  assert.equal(e.stun,4);
  const x0=e.x,y0=e.y;
  for(let i=0;i<60;i++)g.step(1/60,{});
  assert.ok(Math.hypot(e.x-x0,e.y-y0)<.001,'a paralysed enemy does not move');
  assert.ok(e.stun>2.9&&e.stun<3.1,`the timer counts down (${e.stun.toFixed(2)})`);
  const frozen=g.hostile.length;
  for(let i=0;i<120;i++)g.step(1/60,{});
  assert.equal(g.hostile.length,frozen,'a paralysed enemy does not fire');
});

test("Mom's Pad frightens the room for 4 s and the enemy flees",()=>{
  const g=fresh();const e=g.spawn('gaper',{x:g.player.x+150,y:g.player.y});
  g.activeSlot=makeActiveSlot(41);
  assert.equal(g.useActive(),true);
  assert.equal(e.fear,4);
  const before=Math.hypot(e.x-g.player.x,e.y-g.player.y);
  for(let i=0;i<60;i++)g.step(1/60,{});
  const after=Math.hypot(e.x-g.player.x,e.y-g.player.y);
  assert.ok(after>before+10,`the frightened enemy moves away (${before.toFixed(1)} -> ${after.toFixed(1)})`);
  for(let i=0;i<200;i++)g.step(1/60,{});
  assert.ok(e.fear<=0,'the fear timer expires');
});

test('paralysis also stops a source-derived enemy (horf)',()=>{
  const g=fresh();const e=g.spawn('horf',{x:g.player.x+150,y:g.player.y});
  e.stun=4;const x0=e.x,y0=e.y;
  for(let i=0;i<60;i++)g.step(1/60,{});
  assert.ok(Math.hypot(e.x-x0,e.y-y0)<.01,'a paralysed horf keeps its own state machine paused');
  assert.ok(e.stun>2.9&&e.stun<3.1,'its stun timer still runs down');
});

test('The Hourglass slows the room and The Bean poisons nearby enemies',()=>{
  const g=fresh();const near=g.spawn('gaper',{x:g.player.x+150,y:g.player.y});
  g.activeSlot=makeActiveSlot(66);assert.equal(g.useActive(),true);
  assert.equal(near.slow,8);
  const x0=near.x;for(let i=0;i<60;i++)g.step(1/60,{});
  const slowed=Math.abs(near.x-x0);
  const g2=fresh();const base=g2.spawn('gaper',{x:g2.player.x+150,y:g2.player.y});const bx=base.x;
  for(let i=0;i<60;i++)g2.step(1/60,{});
  assert.ok(slowed<Math.abs(base.x-bx),`a slowed enemy moves less (${slowed.toFixed(1)} < ${Math.abs(base.x-bx).toFixed(1)})`);
  const g3=fresh();const close=g3.spawn('gaper',{x:g3.player.x+40,y:g3.player.y});const far=g3.spawn('gaper',{x:g3.player.x+300,y:g3.player.y});
  g3.activeSlot=makeActiveSlot(111);assert.equal(g3.useActive(),true);
  assert.equal(close.poison,3,'the close enemy is poisoned');
  assert.equal(far.poison,0,'the far enemy stays clean');
});

test('a source-derived enemy obeys slow and fear',()=>{
  const run=setup=>{const g=fresh();const e=g.spawn('charger',{x:g.player.x+170,y:g.player.y});setup(e);const x0=e.x,y0=e.y;
    for(let i=0;i<120;i++)g.step(1/60,{});return {moved:Math.hypot(e.x-x0,e.y-y0),dist:Math.hypot(e.x-g.player.x,e.y-g.player.y)};};
  const base=run(()=>{}),slowed=run(e=>{e.slow=5}),feared=run(e=>{e.fear=3});
  assert.ok(slowed.moved<base.moved*.5,`a slowed charger moves far less (${slowed.moved.toFixed(1)} vs ${base.moved.toFixed(1)})`);
  assert.ok(feared.dist>base.dist+40,`a frightened charger runs away (${base.dist.toFixed(1)} -> ${feared.dist.toFixed(1)})`);
});

test('Book of Revelations grants a soul heart and We Need To Go Deeper! descends',()=>{
  const g=fresh();const soul0=g.player.soul;
  g.activeSlot=makeActiveSlot(78);assert.equal(g.useActive(),true);
  assert.equal(g.player.soul,soul0+2,'one soul heart is added');
  const floor0=g.floor;
  g.activeSlot=makeActiveSlot(84);assert.equal(g.useActive(),true);
  assert.equal(g.floor,floor0+1,'the floor advances');
  assert.equal(g.items[84],undefined,'actives never enter the passive item map');
});

test('the status only reaches enemies in the current room',()=>{
  const g=fresh();const near=g.spawn('gaper',{x:g.player.x+120,y:g.player.y});
  const far=g.spawn('gaper',{x:g.player.x+120,y:g.player.y},g.rooms.find(r=>r.id!==g.roomId)??g.room);
  g.activeSlot=makeActiveSlot(39);g.useActive();
  assert.equal(near.stun,4);
  if(far.roomId!==g.roomId)assert.equal(far.stun,0,'another room keeps its own enemies unfrozen');
});
