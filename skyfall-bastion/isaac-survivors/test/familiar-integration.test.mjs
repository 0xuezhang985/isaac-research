import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {FAMILIARS} from '../content.js';
import {familiarAnim} from '../familiar-anim.js';
import {itemDetails} from '../hud.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=(ids=[])=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.aim=0;g.player.invuln=999;g.setSpawning({rate:0});for(const id of ids)g.addItem(id);return g;};
const target=g=>{const e=g.spawn('gaper',{x:g.player.x+150,y:g.player.y});e.hp=e.maxHp=10000;e.appearT=0;return e;};
const attack=(id,items=[])=>{const g=fresh([id,...items]),e=target(g);for(let i=0;i<600&&!g.shots.length&&!g.beams.length;i++)g.updateFamiliars(1/60);return {g,e,f:g.familiars[0],shots:g.shots};};

test('Bobby has no second legacy player-side firing path',()=>{
 const g=fresh([8]);target(g);g.autoAim=true;const calls=[];const shoot=g.shoot.bind(g);g.shoot=(...args)=>{if(args[3])calls.push(args);return shoot(...args);};
 g.step(1/60);assert.equal(calls.length,0,'first 30 Hz control tick has not occurred');
 for(let i=0;i<45;i++)g.step(1/60);
 assert.equal(calls.length,2);assert.ok(calls.every(call=>call[1]===g.familiars[0]));
});
test('Lil Brimstone beam stays at its own emitter and does not inherit player homing',()=>{
 const {g,f}=attack(275,[3]);const beam=g.beams[0];assert.ok(beam);g.updateBeams(1/60);
 assert.equal(beam.ownerId,f.id);assert.equal(beam.x,f.x);assert.equal(beam.y,f.y-8);assert.notEqual(beam.x,g.player.x);assert.equal(beam.homing,false);assert.equal(beam.color,null);
 f.x+=17;g.updateBeams(1/60);assert.equal(beam.x,f.x);
});
test('player and familiar beams coexist without blocking each other',()=>{
 const {g,f}=attack(275,[118]);g.shoot(0);assert.equal(g.beams.length,2);
 assert.equal(g.beams.filter(b=>b.ownerId===f.id).length,1);assert.equal(g.beams.filter(b=>!b.ownerId).length,1);
});
test('orphan familiar beams expire rather than moving to the player',()=>{
 const {g}=attack(275);g.familiars=[];g.updateBeams(1/60);assert.equal(g.beams.length,0);
});
for(const id of [275,471])test(`${id}: charged attacks reset their cooldown and do not overlap`,()=>{
 const g=fresh([id]);target(g);const times=[];let previous=0;
 for(let i=0;i<420;i++){g.updateFamiliars(1/60);const count=g.events.filter(e=>e.kind===(id===275?'beam':'nativeFamiliarSound')).length;if(count>previous){times.push(i/60);previous=count;}if(id===275)g.updateBeams(1/60);}
 assert.ok(times.length>=2);for(let i=1;i<times.length;i++)assert.ok(times[i]-times[i-1]>=(id===471?43/30:FAMILIARS[id].fire)-.04,JSON.stringify(times));
});
for(const [id,flag] of [[99,'slow'],[100,'homing'],[163,'spectral'],[390,'homing'],[608,'iceDeath']])test(`${id}: real familiar shots carry ${flag}`,()=>{
 const {g,e,shots}=attack(id);assert.ok(shots.length);assert.equal(shots[0][flag],true);assert.ok(shots[0].color,'effect has a visible tint');
 const s=shots[0];s.x=e.x;s.y=e.y-8;s.vx=s.vy=0;g.updateShots(0);assert.ok(e.hp<e.maxHp);
 if(flag==='slow')assert.ok(e.slow>0);if(flag==='freeze')assert.ok(e.stun>0);
});
test('homing familiar tear bends toward an off-axis target',()=>{
 const {g,e,shots}=attack(100);const s=shots[0];e.x=s.x+60;e.y=s.y+8+40;const before=s.vy;g.updateShots(.05);assert.ok(s.vy>before);
});
test('owner-directed tears fire at rocks: only Ghost Baby tears pass through',()=>{
 for(const id of [163,8]){const g=fresh([id]),f=g.familiars[0];const e=target(g);f.x=g.player.x+FAMILIARS[id].offset.x;f.y=g.player.y+FAMILIARS[id].offset.y;e.y=f.y;g.room.rocks.push({x:(f.x+e.x)/2,y:f.y,r:25});g.world.invalidate();
 for(let i=0;i<120;i++){g.updateFamiliars(1/60);g.updateShots(1/60);}assert.equal(e.hp<e.maxHp,id===163);}
});
for(const [id,count] of [[167,2],[435,4],[471,12]])test(`${id}: one attack produces its configured pattern`,()=>{
 const {shots}=attack(id);assert.equal(shots.length,count);assert.equal(new Set(shots.map(s=>id===471?s.angle:s.angle.toFixed(3))).size,count);
});
test('Lil Monstro jitter preserves radial speed in every direction',()=>{
 const g=fresh();for(const angle of [0,Math.PI/2,Math.PI/4]){g.shoot(angle,g.player,3.5,true,108);const s=g.shots.at(-1);assert.ok(Math.abs(Math.hypot(s.vx,s.vy)-s.speed)<1e-7);}
});
test('Incubus uses the shared player tear effects and multishot, without forcing a charge for ordinary tears',()=>{
 const {g,f,shots}=attack(360,[3,2,115]);assert.equal(shots.length,3);assert.equal(f.chargeT||0,0);
 for(const s of shots){assert.equal(s.homing,true);assert.equal(s.spectral,true);assert.equal(s.ownerId,f.id);assert.equal(s.familiar,true);assert.ok(s.color);assert.ok(Math.abs(s.damage-g.stats.damage*.75)<1e-5);}
});
test('Incubus copies supported beam combinations from its own origin',()=>{
 const {g,f}=attack(360,[118,3,2]);assert.equal(g.beams.length,3);g.updateBeams(1/60);
 for(const b of g.beams){assert.equal(b.ownerId,f.id);assert.equal(b.x,f.x);assert.equal(b.homing,true);assert.equal(b.color,'purple');}
 g.shoot(0);assert.equal(g.beams.length,6);
});
test('ordinary familiars do not inherit player return lifetime or spectral flags',()=>{
 const a=attack(8),b=attack(8,[5,115]);assert.equal(a.shots[0].life,b.shots[0].life);assert.equal(b.shots[0].spectral,false);assert.equal(a.shots[0].life,1);assert.equal(a.shots[0].nativeTearFlight.state.height,-23);assert.equal(a.shots[0].nativeTearFlight.state.range,260);
});
test('all firing familiars aim vertically when the target is above them',()=>{
 const g=fresh([8]);const f=g.familiars[0],e=target(g);f.x=g.player.x+24;f.y=g.player.y;e.x=f.x;e.y=f.y-100;g.aim=-Math.PI/2;
 for(let i=0;i<50;i++)g.updateFamiliars(1/60);assert.ok(f.aimDy<-.9);assert.match(familiarAnim(data.actors[f.kind].animations,{firing:true,dy:f.aimDy}),/Up$/);
});
test('moving downward uses FloatDown instead of a static idle frame',()=>{
 const a=data.actors.famBobby.animations;assert.equal(familiarAnim(a,{moving:true,dy:1}),'FloatDown');assert.equal(familiarAnim(a,{moving:false,dy:-1}),'IdleUp');
});

for(const id of Object.keys(FAMILIARS).map(Number))test(`${id}: live state serializes after an actual familiar attack`,()=>{
 const {g}=attack(id);assert.doesNotThrow(()=>JSON.stringify(g.text()));
});

for(const id of Object.keys(FAMILIARS).map(Number))test(`${id}: first pickup preview counts the familiar instead of saying no effect`,()=>{
 const g=fresh();assert.ok(itemDetails(g,id).changes.some(x=>x.key==='familiar'));
 g.addItem(id);for(const lang of ['en','zh']){const d=itemDetails(g,id,lang,'collected');assert.ok(d.changes.some(x=>x.key==='familiar'));assert.ok(!d.notes.some(n=>/no further effect|不再增强/.test(n)));}
});
test('duplicate Bobby preview changes body count, not a player combat stat',()=>{
 const g=fresh();g.addItem(8);
 for(const lang of ['en','zh']){
  const d=itemDetails(g,8,lang);assert.deepEqual(d.changes.map(({key,before,after})=>[key,before,after]),[['familiar',1,2]]);
  assert.ok(!d.notes.some(n=>/no further effect|不再增强/.test(n)));
 }
});
test('levelled orbitals preview each real demo upgrade and show the next body after level four',()=>{
 const g=fresh([73]);assert.equal(itemDetails(g,73).changes.find(x=>x.key==='familiar').after,2);
 for(let i=0;i<3;i++)g.addItem(73);assert.equal(itemDetails(g,73).changes.find(x=>x.key==='familiar').afterValue,'4 + 1');
});
