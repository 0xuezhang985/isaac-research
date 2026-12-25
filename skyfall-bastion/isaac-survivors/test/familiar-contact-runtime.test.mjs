import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {familiarBlocksProjectile} from '../familiar-contact-runtime.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
function fresh(ids){const g=new Game(data,7,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;
 for(const id of ids)g.addItem(id);for(const f of g.familiars)f.cd=999;return g;}
function target(g,kind='gaper'){const e=g.spawn(kind,{...g.player});e.hp=e.maxHp=10000;e.r=40;return e;}
for(const ids of [[73],[73,73],[207],[207,207]])test(`${ids}: original contact value and per-target four-tick reset, no legacy double hit`,()=>{
 const g=fresh(ids),f=g.familiars[0],a=target(g),b=target(g),hits=[];g.damageEnemy=(e,amount,source)=>hits.push({id:e.id,amount,source,tick:g.nativeOrbitClock.tick});
 for(let tick=0;tick<30;tick++)g.updateFamiliars(1/30);
 const frames=Array.from({length:30},(_,i)=>i).filter(i=>i===0||(i+f.id)%4===0);
 assert.deepEqual(hits,frames.flatMap(tick=>[a,b].map(e=>({id:e.id,amount:7,source:'familiar',tick}))));
});
test('a different target can be hit without waiting for another target cooldown',()=>{
 const g=fresh([73]),a=target(g);g.updateFamiliars(1/30);const b=target(g);g.updateFamiliars(1/30);
 assert.ok(a.hp<10000);assert.equal(b.hp,9993);
});
test('ordinary contact waits for a 30 Hz tick, not the render frame',()=>{
 const g=fresh([73]),e=target(g);g.updateFamiliars(1/60);assert.equal(e.hp,10000);g.updateFamiliars(1/60);assert.equal(e.hp,9993);
});
test('Halo pair does not deal ordinary damage; real fly collision enters the death consumer',()=>{
 const g=fresh([10]),e=target(g);for(let i=0;i<20;i++)g.updateFamiliars(1/30);assert.equal(e.hp,10000);
 const fly=target(g,'fly');g.updateFamiliars(1/30);assert.equal(fly.hp,0);assert.ok(fly.deathDuration>0);assert.equal(fly.lastDamageSource,'familiar');
});
test('Cube fly kill is distinct from Bandages ordinary damage',()=>{
 for(const [id,hp] of [[73,0],[207,9993]]){const g=fresh([id]),e=target(g,'attackFly');g.updateFamiliars(1/30);assert.equal(e.hp,hp);}
});
for(const [items,trinkets,amount] of [[[73,247],{},14],[[73,248],{},7],[[73],{89:1},8.75],[[207,247],{89:2},17.5]])test(`prepared inventory gain, not BFF/Hive pickup acceptance ${JSON.stringify([items,trinkets])}`,()=>{
 const g=fresh(items.filter(id=>id!==247&&id!==248));
 // Neither item is in the current playable pool. Test the consumer boundary,
 // not an addItem call that silently returns false; keep pickup work outstanding.
 for(const id of items.filter(id=>id===247||id===248)){assert.equal(g.addItem(id),false);g.items[id]=1;}
 g.trinkets=trinkets;const e=target(g);g.updateFamiliars(1/30);assert.equal(10000-e.hp,amount);
});
test('Boss ordinary damage is delivered; invulnerable/charmed targets are excluded',()=>{
 const g=fresh([73]),boss=target(g,'monstro'),friendly=target(g),hidden=target(g);friendly.charm=2;hidden.nativeDead=true;
 g.updateFamiliars(1/30);assert.equal(boss.hp,9993);assert.equal(friendly.hp,10000);assert.equal(hidden.hp,10000);
});
test('level upgrade clears the old registry and level 3 leaves orbital motion, not shared contact',()=>{
 const g=fresh([73]),e=target(g);g.updateFamiliars(1/30);let f=g.familiars[0];const old=f.nativeContact;
 g.addItem(73);assert.ok(!g.familiars.includes(f));f=g.familiars.find(v=>v.item===73);g.updateFamiliars(1/30);assert.notEqual(f.nativeContact,old);assert.equal(f.nativeContact.variant,45);
 const second=f.nativeContact;g.addItem(73);assert.ok(!g.familiars.includes(f));f=g.familiars.find(v=>v.item===73);g.updateFamiliars(1/30);assert.notEqual(f.nativeContact,second);assert.equal(f.nativeContact.variant,46);assert.equal(f.nativeOrbit,undefined);
});
test('original radius, projectile ground origin and unblockable bit are consumed',()=>{
 const g=fresh([10,73]);g.updateFamiliars(1/30);
 for(const f of g.familiars){const radius=(f.variant===33?6:8)*.8;
  assert.equal(familiarBlocksProjectile(f,{x:f.x,y:f.y-8,r:0,flags:0}),true);
  for(const flags of [0x80000000,[31],[35,31],(1n<<60n)|(1n<<31n)])assert.equal(familiarBlocksProjectile(f,{x:f.x,y:f.y-8,r:3,flags}),false);
  assert.equal(familiarBlocksProjectile(f,{x:f.x,y:f.y-8,r:3,flags:[35,36]}),true,'fire-wave bit indexes are not native words');
  assert.equal(familiarBlocksProjectile(f,{x:f.x+radius+.01,y:f.y-8,r:0,flags:0}),false);
 }
});
test('real projectile update blocks an ordinary shot but retains unblockable shots',()=>{
 for(const [flags,left] of [[0,0],[[],0],[0x80000000,1],[[31],1],[[35,31],1]]){const g=fresh([73]);g.updateFamiliars(1/30);const f=g.familiars[0];
  g.hostile.push({x:f.x,y:f.y-8,vx:0,vy:0,life:2,r:1,age:0,damage:1,flags});
  g.updateShots(0);assert.equal(g.hostile.length,left);
 }
});
test('overlapping Chub segments share one familiar hit request, not three',()=>{
 const g=fresh([73]);target(g,'chub');const parts=g.alive.filter(e=>e.kind==='chub');assert.equal(parts.length,3);
 for(const e of parts){e.x=g.player.x;e.y=g.player.y;e.r=40;e.state='walk';}
 g.updateFamiliars(1/30);assert.equal(parts.reduce((sum,e)=>sum+e.pendingHits.length,0),1);
 assert.deepEqual([...g.familiars[0].nativeContact.hits],[parts.find(e=>e.chubRole===0).id]);
});
