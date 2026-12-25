import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {Game} from '../game.js';
import {nativeOrbitalContactConfig,clearNativeOrbitalHits,nativeOrbitalContact} from '../native-familiar-contact.js';
import {familiarBlocksProjectile} from '../familiar-contact-runtime.js';
const base='F:/xuhuohua/isaac-re-meat-bandage-20261024/';
const raw=JSON.parse(fs.readFileSync(base+'contact-b.json','utf8'));
const sha=p=>crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const state=q=>({...q,id:q.id??7,hits:new Set(),items:Object.fromEntries((q.items||[]).map(id=>[id,1])),
 configFlags:q.familiarFlags??0,hiveEffect:q.temporaryItems?.includes(248),playerType:q.character??0,
 blockedTrinket:q.smeltedTrinket,trinketOverride:q.smeltedActive});
const target=q=>({id:q.targetId??101,type:q.targetType??10,variant:q.targetVariant??0,
 flags:q.targetFlags??0,projectileFlags:q.projectileFlags??0,dead:q.targetDead??false,
 invulnerable:q.targetInvulnerable??false,collisionClass:q.targetCollisionClass??4});
const project=(out,id)=>out.kill?[{kind:'kill',targetId:id}]:out.damage>0?[{kind:'damage',targetId:id,damage:out.damage,flags:[0,0],countdown:30}]:[];
const events=out=>out.events.map(({source,...event})=>event);
test('advanced contact original PE/XML and repeated captures stay pinned',()=>{
 assert.equal(sha(base+'probe-contact.py'),raw.generatorSha256);
 assert.equal(sha(base+'contact-b.json'),sha(base+'contact-c.json'));
 assert.equal(raw.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(raw.cases.length,1560);assert.equal(raw.sequences.length,48);
 for(const s of raw.sourceXml)assert.equal(sha(s.path),s.sha256);
 for(const [p,h] of Object.entries(raw.dependencies))assert.equal(sha(p),h);
});
for(const [i,c] of raw.cases.entries())test(`advanced original collision ${i}`,()=>{
 const q=state(c.input),t=target(c.input),out=nativeOrbitalContact(q,t);
 assert.deepEqual(project(out,t.id),events(c.output));assert.equal(!!(t.dead||out.block),c.output.targetDead);
 assert.deepEqual([...q.hits].sort((a,b)=>a-b),c.output.hits);
});
for(const [i,c] of raw.sequences.entries())test(`advanced original registry sequence ${i}`,()=>{
 const q=state(c.input);
 for(const row of c.rows){
  clearNativeOrbitalHits(q,row.frame);assert.deepEqual([...q.hits].sort((a,b)=>a-b),row.hitsAfterClear);
  for(const contact of row.contacts){
   if(q.flagsHigh&0x200){assert.throws(()=>nativeOrbitalContact(q,{id:contact.targetId,type:10}),/Special contact/);q.hits=new Set(contact.hits);continue;}
   const out=nativeOrbitalContact(q,{id:contact.targetId,type:10});
   assert.deepEqual(project(out,contact.targetId),events(contact));
   assert.deepEqual([...q.hits].sort((a,b)=>a-b),contact.hits);
  }
 }
});
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
function fresh(id,level){const g=new Game(data,7,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;
 for(let i=0;i<level;i++)g.addItem(id);const f=g.familiars[0];f.x=g.player.x+100;f.y=g.player.y;g.move=()=>{};return {g,f};}
function spawn(g,f,kind='gaper'){const e=g.spawn(kind,{x:f.x,y:f.y});e.hp=e.maxHp=10000;e.r=40;e.appearT=0;return e;}
for(const [id,level,v,damage] of [[73,3,46,5],[73,4,47,10],[207,3,71,5],[207,4,72,10]]){
 test(`${id} L${level}: real contact consumers, per-target 12-tick reset, no legacy double-hit`,()=>{
  assert.deepEqual(nativeOrbitalContactConfig(v),{damage,interval:12,radius:13});
  const {g,f}=fresh(id,level),a=spawn(g,f),b=spawn(g,f),hits=[];
  g.damageEnemy=(e,amount,source)=>hits.push({id:e.id,amount,source,tick:g.nativeOrbitClock.tick});
  for(let i=0;i<36;i++)g.updateFamiliars(1/30);
  const frames=Array.from({length:36},(_,i)=>i).filter(i=>i===0||(i+f.id)%12===0);
  assert.deepEqual(hits,frames.flatMap(tick=>[a,b].map(e=>({id:e.id,amount:damage,source:'familiar',tick}))));
  assert.equal(f.nativeOrbit,undefined);assert.equal(f.nativeContact.variant,v);
 });
 test(`${id} L${level}: contact fixed tick and precise source radius`,()=>{
  const {g,f}=fresh(id,level),e=spawn(g,f);e.r=0;g.nearest=()=>null;g.player.x=f.x+24;g.player.y=f.y;
  e.x=f.x+13*.8+.001;g.updateFamiliars(1/30);assert.equal(e.hp,10000);
  e.x=f.x+13*.8-.001;g.updateFamiliars(1/60);assert.equal(e.hp,10000);g.updateFamiliars(1/60);assert.equal(e.hp,10000-damage);
 });
 test(`${id} L${level}: no projectile blocking despite old config.blocks`,()=>{
  const {g,f}=fresh(id,level);assert.equal(f.config.blocks,true);
  assert.equal(familiarBlocksProjectile(f,{x:f.x,y:f.y-8,r:1,flags:[]}),false);
  g.hostile.push({x:f.x,y:f.y-8,vx:0,vy:0,life:2,r:1,age:0,damage:1,flags:[]});g.updateShots(0);assert.equal(g.hostile.length,1);
 });
 test(`${id} L${level}: Meat fly kill versus Bandage damage`,()=>{
  const {g,f}=fresh(id,level),e=spawn(g,f,'attackFly');g.updateFamiliars(1/30);
  assert.equal(e.hp,id===73?0:10000-damage);if(id===73)assert.ok(e.deathDuration>0);
 });
 test(`${id} L${level}: existing Chub root-ID gate is reused, no triple damage`,()=>{
  const {g,f}=fresh(id,level);spawn(g,f,'chub');const parts=g.alive.filter(e=>e.kind==='chub');assert.equal(parts.length,3);
  for(const e of parts){e.x=f.x;e.y=f.y;e.r=40;e.appearT=0;e.state='walk';}
  g.updateFamiliars(1/30);assert.equal(parts.reduce((n,e)=>n+e.pendingHits.length,0),1);
 });
}
test('level upgrade resets native hit list but never attaches advanced shapes to an orbit',()=>{
 let {g,f}=fresh(73,2);g.updateFamiliars(1/30);const old=f.nativeContact;
 g.addItem(73);assert.ok(!g.familiars.includes(f));f=g.familiars[0];g.updateFamiliars(1/30);assert.notEqual(f.nativeContact,old);assert.equal(f.nativeContact.variant,46);assert.equal(f.nativeOrbit,undefined);
 const advanced=f.nativeContact;g.addItem(73);assert.ok(!g.familiars.includes(f));f=g.familiars[0];g.updateFamiliars(1/30);assert.notEqual(f.nativeContact,advanced);assert.equal(f.nativeContact.variant,47);
});
