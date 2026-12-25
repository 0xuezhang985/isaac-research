import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,stats,COMBAT,xpNeeded} from '../game.js';
import {CHARACTERS,ITEMS} from '../content.js';
import {DAMAGE_FLAGS} from '../native-damage.js';
import {characterStats,itemDetails} from '../hud.js';
import {nativeFireRateCurve} from '../native-fire-rate.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const flightCacheEvidence=JSON.parse(fs.readFileSync(new URL('../qa/falling-cache-10320/native-producers.json',import.meta.url))).cases;
const samsonShot=flightCacheEvidence.find(c=>c.character===6&&Object.keys(c.items).length===0).output.shotSpeed;
const near=(a,b)=>assert.ok(Math.abs(a-b)<1e-6,`${a} != ${b}`);
const arena=(hero='samson')=>{const g=new Game(data,42,hero);for(const r of g.rooms){r.enemies=[];r.rocks=[];r.chests=[];r.pickups=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=0;return g;};
const hit=(g,damage=1)=>{g.player.invuln=0;g.hurt(damage);};

test('Samson starts with source six red units, Bloody Lust, skin and costume',()=>{
 const g=arena();assert.equal(g.player.hp,6);assert.equal(g.items[157],1);assert.equal(g.stats.damage,3.5);assert.equal(g.activeSlot,null);
 assert.equal(CHARACTERS.samson.head,'samsonHair');assert.ok(data.images.samson);assert.ok(data.actors.samsonHair.animations.HeadDown);
 assert.ok(data.items.some(i=>i.id===157));assert.ok(Object.values(data.pools).some(p=>p.some(i=>i.id===157)));
});
test('relative native base attributes use an explicitly adapted projectile model',()=>{
 const g=arena();near(g.stats.speed,143);assert.equal(g.stats.shotSpeed,COMBAT.tearSpeed*samsonShot);near(g.stats.shotSpeed*g.stats.tearLife,297*200/260);
 near(g.stats.rate,3.1*nativeFireRateCurve({tearsT:-.1,field18c4:0}).baseRate/nativeFireRateCurve({tearsT:0,field18c4:0}).baseRate);
 assert.ok(g.stats.rate<3.1);
});
test('six accepted hits grow bonus, heal permits survival, seventh hit is capped',()=>{
 const g=arena();for(const bonus of [.5,1.2,2.1,3.2,4.5,6,6]){g.changeHealth('red',24);hit(g);near(g.stats.damage,3.5+bonus);}
 assert.equal(g.effects.bloodyLustHits,7);
});
test('one full-heart hit increments once, not once per half-heart',()=>{
 const g=arena();hit(g,2);assert.equal(g.player.hp,4);assert.equal(g.effects.bloodyLustHits,1);near(g.stats.damage,4);
});
test('ordinary soul/black hits increment the same counter',()=>{
 for(const kind of ['soul','black']){const g=arena();g.changeHealth(kind,2);hit(g);assert.equal(g.player.hp,6);assert.equal(g.effects.bloodyLustHits,1);near(g.stats.damage,4);}
});
test('blocked cooldown, zero damage, and pause cannot build bonus',()=>{
 const g=arena();g.hurt(0);assert.equal(g.effects.bloodyLustHits,0);g.player.invuln=1;g.hurt(1);assert.equal(g.effects.bloodyLustHits,0);
 hit(g);g.hurt(1);assert.equal(g.effects.bloodyLustHits,1);g.mode='paused';hit(g);assert.equal(g.effects.bloodyLustHits,1);
});
test('Book of Shadows and Pyromaniac immunity cannot farm Bloody Lust',()=>{
 const shield=arena();shield.addItem(58);shield.useActive();hit(shield);assert.equal(shield.effects.bloodyLustHits,0);
 shield.hurt(1,8192 /* shipped DAMAGE_INVINCIBLE */);assert.equal(shield.effects.bloodyLustHits,1);
 const pyro=arena();pyro.addItem(223);pyro.player.hp=3;pyro.hurt(2,DAMAGE_FLAGS.EXPLOSION);assert.equal(pyro.player.hp,4);assert.equal(pyro.effects.bloodyLustHits,0);
 pyro.hurt(1,DAMAGE_FLAGS.FIRE);assert.equal(pyro.effects.bloodyLustHits,0);
});
test('Wafer reduces health loss but does not duplicate the on-hit counter',()=>{
 const g=arena();g.addItem(108);hit(g,2);assert.equal(g.player.hp,5);assert.equal(g.effects.bloodyLustHits,1);
});
test('copies do not reset the counter or multiply its bonus',()=>{
 const g=arena();hit(g);g.addItem(157);near(g.stats.damage,4);hit(g);near(g.stats.damage,4.7);assert.equal(g.effects.bloodyLustHits,2);
});
test('other characters receive real item effects only after pickup',()=>{
 const g=arena('isaac');hit(g);assert.equal(g.effects.bloodyLustHits,0);g.addItem(157);near(g.stats.damage,3.5);hit(g);near(g.stats.damage,4);
});
test('room transition preserves Blood Lust while clearing Belial',()=>{
 const g=arena();g.addItem(34);g.useActive();hit(g);const r=g.rooms[1];g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();
 assert.equal(g.roomId,1);assert.equal(g.effects.belial,0);assert.equal(g.effects.bloodyLustHits,1);near(g.stats.damage,4);
});
test('actual descent resets the bonus without discarding owned item or active cooldown',()=>{
 const g=arena();hit(g);g.addItem(34);g.useActive();const remaining=g.activeSlot.remaining;const room=g.rooms.find(r=>r.kind==='boss');
 g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();room.ready=true;g.interact();assert.equal(g.floor,2);assert.equal(g.effects.bloodyLustHits,0);
 assert.equal(g.items[157],1);near(g.stats.damage,3.5);assert.equal(g.activeSlot.remaining,remaining);
});
test('level-up only heals red; it does not reset the floor bonus',()=>{
 const g=arena();hit(g);g.gainXp(xpNeeded(1));assert.equal(g.player.hp,6);near(g.stats.damage,4);assert.equal(g.effects.bloodyLustHits,1);
});
test('lethal damage cannot revive player via Blood Lust or black-heart kill XP',()=>{
 const g=arena();g.player.hp=0;g.changeHealth('black',1);g.xp=xpNeeded(1)-1;g.spawn('fly',{x:280,y:144});hit(g);
 assert.equal(g.mode,'dead');assert.equal(g.kills,0);assert.equal(g.level,1);assert.equal(g.effects.bloodyLustHits,1);
});
test('new run has no prior floor counter',()=>{
 const g=arena();hit(g);const fresh=new Game(data,42,'samson');assert.equal(fresh.effects.bloodyLustHits,0);near(fresh.stats.damage,3.5);
});
test('native order: Bloody Lust bonus after Robes/Belial/Sacred, before the shared x1.5 (applied once)',()=>{
 for(const items of [{157:1},{157:1,216:1},{157:1,182:1},{157:1,4:1},{157:1,12:2},{157:1,4:1,12:1,182:1}]){
  const delta=stats('samson',items,{belial:1,bloodyLustHits:6}).damage-stats('samson',items,{belial:1,bloodyLustHits:0}).damage;
  assert.ok(Math.abs(delta-6*(items[4]||items[12]?1.5:1))<1e-5,`${JSON.stringify(items)}: ${delta}`);
 }
});
test('stationary tear uses the shown speed and shorter lifetime, not merely changed HUD',()=>{
 const g=arena();g.shoot(0);const shot=g.shots[0],x=shot.x;near(shot.vx,g.stats.shotSpeed);near(shot.life,g.stats.tearLife);
 g.updateShots(.1);near(shot.x-x,COMBAT.tearSpeed*samsonShot*.1);near(shot.life,g.stats.tearLife-.1);
 const hud=characterStats(g);// 0.18.0: the HUD shows native units: shot speed px/270, range TearRange/40 (Samson 200).
 near(hud.find(x=>x.key==='shotSpeed').raw*COMBAT.tearSpeed,shot.speed);near(hud.find(x=>x.key==='range').raw,5);
});
test('returning and homing tears keep launch-specific speed; familiar retains base adapter',()=>{
 // Native My Reflection on Samson: range 200*2+60, shot speed 1.31*1.6.
 const g=arena();g.addItem(5);g.addItem(3);g.shoot(0);const shot=g.shots[0],shotSpeed=flightCacheEvidence.find(c=>c.character===6&&c.name==='item-5').output.shotSpeed;near(shot.returnAfter,COMBAT.returnAfter*(460/260)/shotSpeed);
 for(let i=0;i<30;i++)g.updateShots(1/60);assert.equal(shot.turned,true);assert.ok(Math.abs(shot.speed-270*shotSpeed)<1e-3);
 g.shoot(0,g.player,2,true);near(g.shots.at(-1).speed,270);assert.equal(g.shots.at(-1).returning,false);
});
test('boost affects new tear and beam damage, not just the sidebar',()=>{
 const g=arena();hit(g);g.shoot(0);near(g.shots[0].damage,4);const e=g.spawn('gaper',{x:g.player.x+40,y:g.player.y});g.updateShots(.1);assert.ok(e.hp<10);
 g.addItem(118);g.shoot(0);near(g.beams[0].damage,4*COMBAT.beamDamage);
});
test('first and duplicate item previews explain the trigger and do not say already active at zero hits',()=>{
 const g=arena('isaac');const en=itemDetails(g,157);assert.ok(en.description.includes('Taking damage'));assert.ok(!en.notes.some(x=>x.includes('already active')));
 g.addItem(157);hit(g);const zh=itemDetails(g,157,'zh');assert.ok(zh.notes.some(x=>x.includes('跨房保留')));assert.ok(!JSON.stringify(zh).includes('????'));
});
test('characters use native shot speed and range (Cain 180); item list contains no phantom Birthright',()=>{
 for(const hero of ['isaac','cain','magdalene','judas']){const s=stats(hero,{}),reach=hero==='cain'?180/260:1;assert.equal(s.shotSpeed,270);near(s.tearLife,1.1*reach);near(s.returnAfter,.58*reach);near(s.rate,3.1);}
 assert.ok(!ITEMS[619]);assert.ok(!ITEMS[695]);assert.ok(!ITEMS[186]);
});
