import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {playerContactAmount,admitPlayerContact,updatePlayerContact,stepPlayerContacts} from '../player-contact-runtime.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const ref=JSON.parse(fs.readFileSync('F:/xuhuohua/isaac-re-player-contact-20261025/native-player-contact-final.json'));
const float=w=>new Float32Array(Uint32Array.of(w).buffer)[0];
const fresh=()=>{const g=new Game(data,7,'isaac',null,{spawning:{rate:0,cap:5}});g.autoAim=false;return g;};
const target=(g,hp)=>{const e=g.spawn('gaper',{x:g.player.x,y:g.player.y});e.hp=e.maxHp=hp;e.appearT=0;return e;};
for(const [i,c] of ref.chains.entries())test('production ordinary contact vs original byte chain '+i,()=>{
  const g=fresh(),e=target(g,c.input.damage.health),counts=Object.fromEntries(c.items.map(id=>[id,1]));
  const n=playerContactAmount(e.hp,counts,c.unicorn,3.5),before=e.hp;
  assert.equal(n,float(c.native.contact.damage.queue[0].amountBits));assert.ok(admitPlayerContact(e,n,g.player));
  assert.equal(e.hp,before);assert.equal(e.pendingPlayerContact.source.entity,g.player);assert.equal(e.pendingPlayerContact.source.flagsLo,64);assert.equal(e.pendingPlayerContact.source.flagsHi,0);
  assert.equal(e.contactCooldown,15);assert.equal(admitPlayerContact(e,n,g.player),false);
  updatePlayerContact(g,e);assert.equal(e.hp,Math.max(0,float(c.native.step.damage.healthBits)));
  assert.equal(e.contactCooldown,14);assert.equal(e.lastDamageSource.entity,g.player);assert.equal(e.pendingPlayerContact,null);
  if(e.hp===0){assert.equal(g.kills,1);updatePlayerContact(g,e);assert.equal(g.kills,1);}
});
test('second target enters two NPC ticks later and keeps its own phase',()=>{
  const g=fresh();g.addItem(30);const a=target(g,2000),b=target(g,2000);b.x+=100;
  const hits=[[],[]];for(let i=0;i<35;i++){if(i===2)b.x=g.player.x;const old=[a.hp,b.hp];stepPlayerContacts(g,1);
    [a,b].forEach((e,k)=>{if(old[k]!==e.hp)hits[k].push(i);});}
  assert.deepEqual(hits,[[0,15,30],[2,17,32]]);assert.equal(a.hp,1964);assert.equal(b.hp,1964);
});
test('active possession alone gives no hit; charged use activates; other target rejection does not consume a cooldown',()=>{
  const g=fresh(),e=target(g,80);g.addItem(77);stepPlayerContacts(g,1);assert.equal(e.hp,80);
  g.useActive();stepPlayerContacts(g,0);assert.equal(e.hp,80);stepPlayerContacts(g,1);assert.equal(e.hp,60);
  for(const blocked of [{nativeDead:true},{kind:'host',state:'idle'},{exploding:true},{familyRemoved:true},{hp:0}]){
    const t={kind:'gaper',hp:80,...blocked};assert.equal(admitPlayerContact(t,20,g.player),false);assert.equal(t.contactCooldown,undefined);
  }
});
test('duplicate physical passives do not multiply; Nail and Unicorn share one bonus',()=>{
  assert.equal(playerContactAmount(50,{30:2,393:3,276:1},true,6.25),56.5);
  const g=fresh();g.addItem(77);g.useActive();g.effects.nail=true;g.addItem(30);const e=target(g,80);
  stepPlayerContacts(g,1);assert.equal(e.hp,48);
});
test('expired room active does not produce another hit; passive persists, new floors do not inherit target counters',()=>{
  const g=fresh();g.addItem(83);g.useActive();g.addItem(30);const e=target(g,200);stepPlayerContacts(g,1);assert.equal(e.hp,168);
  const next=g.rooms.find(r=>r.id!==g.roomId);g.player.x=next.cx;g.player.y=next.cy;g.updateRoom();assert.equal(g.effects.nail,false);
  g.newFloor();const t=target(g,200);stepPlayerContacts(g,1);assert.equal(t.hp,188);assert.equal(t.contactCooldown,14);
});
