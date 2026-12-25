import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {commonFollowerParents} from '../familiar-follow-runtime.js';
import {stepCommonShooter} from '../native-familiar-shooting.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const fresh=()=>{const g=new Game(data,7,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.addItem(471);g.autoAim=false;g.player.shot=999;g.player.invuln=999;g.aim=0;return g;};
function tick(g,n=1){for(let i=0;i<n;i++){g.time+=1/30;g.updateFamiliars(1/30);}}
test('original charge takes 31 held ticks then the auto-release bridge emits 12 blood tears',()=>{
 const g=fresh();tick(g,30);assert.equal(g.shots.length,0);assert.equal(g.familiars[0].nativeCharged.fireDelay,0);tick(g);assert.equal(g.shots.length,0);tick(g);assert.equal(g.shots.length,12);
 const f=g.familiars[0];assert.equal(f.nativeAnim,'FloatShootSide');assert.equal(f.nativeCharged.shootTimer,19);
 for(const s of g.shots){assert.equal(s.variant,1);assert.equal(s.damage,3.5);assert.equal(s.ownerId,f.id);assert.ok(s.nativeTearFlight);assert.ok(s.nativeFamiliarProjectile.fallingSpeed<0);assert.equal(s.nativeFamiliarProjectile.fallingAcceleration,.5);}
});
test('not fixed-six, not a fixed fan, not the legacy speed jitter',()=>{
 const g=fresh();tick(g,32);assert.equal(g.shots.length,12);assert.ok(new Set(g.shots.map(s=>s.scale)).size>6);assert.ok(new Set(g.shots.map(s=>s.vy)).size>6);assert.ok(g.shots.every(s=>s.speed<220));
 const src=fs.readFileSync(new URL('../game.js',import.meta.url),'utf8');assert.doesNotMatch(src,/famSpeed\*jitter/);
});
test('projectile RNG consumption precedes the release sound; world RNG is unchanged',()=>{
 const g=fresh(),before=g.rng.state;let draws=0;g.tearRng={next:()=>++draws};tick(g,32);
 assert.equal(draws,12*9+1);assert.equal(g.rng.state,before);
 const sound=g.events.filter(e=>e.kind==='nativeFamiliarSound');assert.equal(sound.length,1);assert.equal(sound[0].request.id,11);assert.equal(sound[0].request.delay,2);assert.equal(sound[0].request.volume,Math.fround(.7));
});
for(const hz of [30,60,120])test(`same control ticks and burst count at ${hz}Hz`,()=>{
 const g=fresh();for(let i=0;i<3*hz;i++){g.time+=1/hz;g.updateFamiliars(1/hz);}assert.equal(g.familiars[0].nativeCharged.tick,90);assert.equal(g.shots.length,24);
});
test('early release resets charge without firing; no owner aim does not self-target',()=>{
 const g=fresh();tick(g,20);g.aim=null;tick(g);assert.equal(g.shots.length,0);assert.equal(g.familiars[0].nativeCharged.fireDelay,30);g.spawn('gaper',{x:g.player.x+90,y:g.player.y});tick(g,100);assert.equal(g.shots.length,0);
 g.aim=0;tick(g,32);assert.equal(g.shots.length,12);
});
test('charge playback uses original FloatCharge frame selection and seek clamping',()=>{
 const g=fresh();tick(g,15);const f=g.familiars[0];assert.equal(f.nativeAnim,'FloatChargeSide');assert.equal(f.nativeCharged.playback.playing,false);assert.equal(f.nativeCharged.playback.frame,15);tick(g,16);assert.ok(f.nativeCharged.playback.frame<30&&f.nativeCharged.playback.frame>29);assert.equal(f.nativeCharged.colorRequest.kind,'color');
});
test('ordinary player tear items do not leak into Lil Monstro',()=>{
 const g=fresh();for(const id of [118,2,3,305,310,6])g.addItem(id);tick(g,32);assert.equal(g.shots.length,12);assert.equal(g.beams.length,0);for(const s of g.shots){assert.equal(s.homing,false);assert.equal(s.poison,false);assert.equal(s.damage,3.5);assert.equal(s.variant,1);}
});
test('prepared BFF/Baby Bender inventory uses shared gains and tint, not whole-item acceptance',()=>{
 const g=fresh();g.items[247]=1;g.trinkets[127]=1;tick(g,32);assert.equal(g.shots.length,12);for(const s of g.shots){assert.equal(s.damage,7);assert.equal(s.homing,true);assert.equal(s.color[0],Math.fround(.4));}
});
test('108 participates in original ordered follower chain and cannot use ordinary controller',()=>{
 const g=fresh();g.addItem(8);g.addItem(472);const f=g.familiars.find(f=>f.variant===108),parents=commonFollowerParents(g.familiars,g.player);assert.ok(parents.has(f));assert.notEqual(parents.get(f),g.player);assert.throws(()=>stepCommonShooter({variant:108}),RangeError);
});
test('native falling state, not the old 1.1 second lifetime, retires these tears',()=>{
 const g=fresh();tick(g,32);const count=g.shots.length;g.aim=null;for(let i=0;i<240;i++)g.updateShots(1/60);assert.equal(count,12);assert.equal(g.shots.length,0);
});
test('room changes preserve owned familiar and its charge without spawning extra copies',()=>{
 const g=fresh();tick(g,15);const f=g.familiars[0],state=f.nativeCharged;
 const r=g.rooms.find(r=>r.id!==g.roomId);g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();
 assert.equal(g.familiars.length,1);assert.equal(g.familiars[0],f);assert.equal(f.nativeCharged,state);
 g.aim=0;tick(g,17);assert.equal(g.shots.length,12);assert.equal(g.familiars.length,1);
});
test('death stops charge ticks; new game has no prior familiar, projectiles or sound event',()=>{
 const g=fresh();tick(g,15);const tickBefore=g.familiars[0].nativeCharged.tick;g.mode='dead';g.step(1);assert.equal(g.familiars[0].nativeCharged.tick,tickBefore);
 const next=new Game(data,7,'isaac');assert.equal(next.familiars.length,0);assert.equal(next.shots.length,0);assert.ok(!next.events.some(e=>e.kind==='nativeFamiliarSound'));
});
