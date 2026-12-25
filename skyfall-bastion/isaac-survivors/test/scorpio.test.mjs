import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,stats} from '../game.js';
import {ITEMS} from '../content.js';
import {TEAR_BIT,hasBit} from '../native-tears.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const e=JSON.parse(fs.readFileSync(new URL('../qa/native-item-stats/evidence.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;return g;};

test('Scorpio is a tear item whose only flag is poison, which the generator mask used to reject',()=>{
  assert.equal(ITEMS[305].en,'Scorpio');assert.equal(ITEMS[305].zh,'天蝎座');assert.equal(ITEMS[305].tear,true);
  assert.ok(e.classification[305][0].startsWith('tear item: '),e.classification[305][0]);
  assert.ok(e.classification[305][0].includes('poison'),'reason names the poison flag');
  assert.ok(e.rawTable[305].queriedBy.every(q=>['0x763570','0x7bf6c0','0x781b90'].includes(q)),'only the tear functions query it');
  const row=data.items.find(item=>item.id===305);
  assert.ok(row&&fs.existsSync(new URL('../'+row.icon,import.meta.url)),'icon');
  assert.ok(Object.values(data.pools).flat().some(pool=>pool.id===305),'treasure pool');
});

test('every Scorpio tear carries the native poison flag and the green poison tint',()=>{
  const g=fresh();g.addItem(305);g.shots=[];g.tearRng.next=()=>0x7fffffff;g.shoot(0);
  const shot=g.shots[0];
  assert.equal(shot.poison,true);
  assert.ok(shot.color[1]>0.9&&shot.color[0]<0.3&&shot.color[2]<0.3,'green tint',shot.color);
  assert.equal(stats('isaac',{305:1}).nativeFlags&(1<<TEAR_BIT.poison),1<<TEAR_BIT.poison,'model flag bit 4');
});

test('a poisoned enemy loses health over time without further hits',()=>{
  const g=fresh();g.addItem(305);const enemy={id:901,kind:'gaper',x:g.player.x+40,y:g.player.y,r:10,hp:50,maxHp:50,damage:1,state:'chase',vx:0,vy:0,walk:0,attack:0,flash:0};
  g.alive.push(enemy);g.room.enemies.push(enemy);
  g.shots=[];g.tearRng.next=()=>0x7fffffff;g.shoot(0);
  for(let i=0;i<6;i++)g.updateShots(1/60);
  const afterHit=enemy.hp;
  assert.ok(afterHit<50,'the tear itself damages');
  for(let i=0;i<180;i++)g.step(1/60,{});
  assert.ok(enemy.hp<afterHit,`poison ticks after the hit (${afterHit} -> ${enemy.hp})`);
});
