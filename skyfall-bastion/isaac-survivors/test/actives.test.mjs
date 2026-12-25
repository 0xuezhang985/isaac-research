import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,COMBAT} from '../game.js';
import {ITEMS} from '../content.js';
import {ACTIVE_COOLDOWNS,makeActiveSlot,activeReady} from '../active-items.js';
import {itemDetails} from '../hud.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const ACTIVES={33:['The Bible','圣经'],37:['Mr. Boom','炸弹先生'],44:['Teleport!','传送！']};
const fresh=(items=[])=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.invuln=999;for(const id of items)g.addItem(id);return g;};
const walk=(g,frames,dir={x:1,y:0})=>{for(let i=0;i<frames;i++)g.step(1/60,dir);return g.player.x;};

test('three actives use the existing slot/cooldown path with demo survivor timers',()=>{
  for(const [id,[en,zh]] of Object.entries(ACTIVES)){
    assert.equal(ITEMS[id].en,en);assert.equal(ITEMS[id].zh,zh);
    assert.equal(ACTIVE_COOLDOWNS[id]>0,true,`${id} cooldown`);
    const slot=makeActiveSlot(Number(id));assert.equal(slot.id,Number(id));assert.equal(activeReady(slot),true);
    const row=data.items.find(item=>item.id===+id);
    assert.ok(row&&fs.existsSync(new URL('../'+row.icon,import.meta.url)),`${id} icon`);
    assert.ok(Object.values(data.pools).flat().some(pool=>pool.id===+id),`${id} pool`);
  }
  assert.equal(ACTIVE_COOLDOWNS[32],undefined,'only the six actives have cooldowns');
});

test('The Bible grants flight only until the room changes',()=>{
  const g=fresh();g.addItem(33);
  assert.equal(g.activeSlot.id,33);assert.equal(g.useActive(),true);assert.equal(g.roomFlight,true);
  g.room.rocks=[{x:g.player.x+40,y:g.player.y,r:13}];
  const start=g.player.x;walk(g,60);
  assert.ok(g.player.x>start+60,'Bible flight crosses a rock',{start,after:g.player.x});
  const next=g.rooms.find(room=>room.id!==g.roomId);
  g.player.x=next.x+(next.width??704)/2;g.player.y=next.y+(next.height??448)/2;g.updateRoom();
  assert.equal(g.roomFlight,false,'room change ends the flight');
  assert.ok(g.activeSlot.remaining>0&&g.activeSlot.remaining<ACTIVE_COOLDOWNS[33],'slot starts recharging',g.activeSlot.remaining);
  const rock={x:g.player.x+40,y:g.player.y,r:13};g.room.rocks=[rock];const before=g.player.x;walk(g,60);
  assert.ok(g.player.x<before+40,'walking body is blocked again');
});

test('Mr. Boom drops a free bomb entity with its specific 110 damage',()=>{
  const g=fresh();g.addItem(37);const bombs=g.bombs;
  assert.equal(g.useActive(),true);
  assert.equal(g.bombEntities.length,1);
  assert.equal(g.bombEntities[0].damage,110);
  assert.equal(g.bombs,bombs,'the active does not spend a bomb');
  assert.equal(g.useActive(),false,'on cooldown immediately after use');
  for(let i=0;i<ACTIVE_COOLDOWNS[37]*60+2;i++)g.step(1/60,{});
  assert.equal(g.activeSlot.remaining,0,'cooldown runs on the game clock');
});

test('Teleport! moves to another room, clears hostile shots and ends room flight',()=>{
  const g=fresh([33]);g.useActive();assert.equal(g.roomFlight,true);
  g.hostile.push({x:g.player.x,y:g.player.y,vx:0,vy:0,r:4,life:9,damage:1});
  g.addItem(44);const from=g.roomId;
  assert.equal(g.useActive(),true);
  assert.notEqual(g.roomId,from,'landed in a different room');
  assert.equal(g.hostile.length,0,'hostile shots cleared like a room transition');
  const room=g.rooms.find(r=>r.id===g.roomId);
  assert.ok(Math.abs(g.player.x-(room.x+(room.width??704)/2))<1e-6);
  assert.ok(Math.abs(g.player.y-(room.y+(room.height??448)/2))<1e-6);
  assert.equal(g.roomFlight,false,'teleport also ends Bible flight');
});

test("Tammy's Head fires ten shots in a ring and never moves the player",()=>{
  const g=fresh();g.addItem(38);g.aim=0;g.shots=[];const x=g.player.x,y=g.player.y;
  assert.equal(g.useActive(),true);
  assert.equal(g.shots.length,10,'ten shots',g.shots.length);
  const angles=g.shots.map(s=>+((s.angle%(Math.PI*2)).toFixed(3))).sort((a,b)=>a-b);
  assert.equal(new Set(angles).size,10,'ten distinct directions',angles);
  assert.ok(g.shots.every(s=>Math.abs(s.damage-(g.stats.damage+25))<1e-6),'each shot adds 25 to player damage');
  assert.equal(g.player.x,x);assert.equal(g.player.y,y);
  assert.equal(g.activeSlot.remaining,ACTIVE_COOLDOWNS[38]);
  assert.equal(g.useActive(),false,'on cooldown');
});

test("Bob's Rotten Head and Doctor's Remote place a free bomb entity ahead",()=>{
  for(const [id,distance,fuse] of [[42,0,.65],[47,160,1.5]]){
    const g=fresh();g.addItem(id);g.aim=0;const bombs=g.bombs;
    assert.equal(g.useActive(),true,`${id} used`);
    assert.equal(g.bombEntities.length,1,`${id} one entity`);
    const b=g.bombEntities[0];
    assert.ok(Math.abs(b.x-(g.player.x+distance))<1e-6,`${id} lands ${distance}px ahead`,b.x);
    assert.ok(Math.abs(b.y-g.player.y)<1e-6,`${id} stays on the aim line`);
    assert.equal(b.t,fuse,`${id} fuse`);
    assert.equal(b.damage,id===42?g.stats.damage+185:g.stats.damage*20,`${id} dedicated damage`);
    assert.equal(g.bombs,bombs,`${id} costs no bomb`);
    assert.equal(g.activeSlot.remaining,ACTIVE_COOLDOWNS[id]);
  }
});

test('preview and HUD describe the three actives',()=>{
  const g=fresh();
  for(const id of [33,37,44,38,42,47]){
    const en=itemDetails(g,id,'en'),zh=itemDetails(g,id,'zh');
    assert.ok(en.notes.some(n=>n.includes('Timed recharge')),`${id} recharge note`);
    assert.ok(/[\u4e00-\u9fff]/.test(zh.description),`${id} Chinese description`);
    assert.ok(en.description.includes('cooldown'),`${id} cooldown text`);
  }
  g.addItem(33);assert.equal(g.activeSlot.id,33);
  assert.deepEqual(g.text().hud?.active??null,null,'hud shape has no active before render');
});
