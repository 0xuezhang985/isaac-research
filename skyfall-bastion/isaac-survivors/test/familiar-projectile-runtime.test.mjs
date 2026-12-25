import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,nativeTearState} from '../game.js';
import {tearHitParams,tearCollisionRadius,hasBit} from '../native-tears.js';
import {nativeCommonFamiliarProjectiles} from '../native-familiar-projectile.js';

const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const ids=[8,67,99,100,163,167,174,361,390,608];
function fresh(id){const g=new Game(data,7,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.addItem(id);return g;}
function fire(g,angle=0){const f=g.familiars[0];g.fireFamiliar(f,{x:f.x+Math.cos(angle)*100,y:f.y+Math.sin(angle)*100});return g.shots;}
for(const id of ids)test(`familiar ${id}: original output consumed by real game shots`,()=>{
 const g=fresh(id),f=g.familiars[0];g.player.vx=42;g.player.vy=-19;
 const state=nativeTearState(g.character,g.items,g.stats,g.effects);let n=0;const random=()=>[2,0xffffffff,0,0x80000000,5,6,7,8][n++%8];
 const expected=nativeCommonFamiliarProjectiles({variant:f.variant,x:f.x/.8,y:f.y/.8,direction:[1,0],ownerVX:42/24,ownerVY:-19/24,items:g.items,trinkets:g.trinkets,playerType:0,configFlags:0,mode:0,height:-23.75,fallingSpeed:state.player.fallingSpeed,fallingAcceleration:state.player.fallingAcceleration,shotSpeed:g.stats.shotSpeed/270},random,args=>tearHitParams(state,args,random));
 n=0;g.tearRng={next:random};const shots=fire(g);assert.equal(shots.length,expected.length);
 shots.forEach((s,i)=>{const p=expected[i];assert.equal(s.damage,p.damage);assert.equal(s.vx,p.vx*24);assert.equal(s.vy,p.vy*24);assert.equal(s.r,tearCollisionRadius(p.variant,p.scale)*.8);assert.deepEqual(s.flags,p.flags);assert.deepEqual(s.color,p.color);assert.equal(s.variant,p.variant);assert.equal(s.scale,p.scale);assert.equal(s.ownerId,f.id);assert.equal(s.iceDeath,hasBit(p.flags,65));});
});
test('Sister Maggy uses original damage six, not config 3.5 or a blanket multiplier',()=>{
 const g=fresh(67);assert.equal(fire(g)[0].damage,6);
});
test('Fate keeps original single tear and player damage/flags, even with Brimstone and multishot',()=>{
 const g=fresh(361);for(const id of [118,2,3,305])g.addItem(id);g.tearRng={next:()=>0x7fffffff};
 const shots=fire(g);assert.equal(shots.length,1);assert.equal(g.beams.length,0);assert.equal(shots[0].damage,g.stats.damage);assert.equal(shots[0].homing,true);assert.equal(shots[0].poison,true);
});
test('ordinary common familiars do not inherit player poison, homing, multishot or beam',()=>{
 const g=fresh(8);for(const id of [118,2,3,305])g.addItem(id);const shots=fire(g);
 assert.equal(shots.length,1);assert.equal(g.beams.length,0);assert.equal(shots[0].damage,3.5);assert.equal(shots[0].homing,false);assert.equal(shots[0].poison,false);
});
test('Freezer native modulo roll freezes only roll 0/10; both shots retain ICE flag and original variant',()=>{
 for(const [roll,freeze] of [[0,true],[1,false],[9,false],[10,true]]){const g=fresh(608);g.tearRng={next:()=>roll};const s=fire(g)[0];assert.equal(s.freeze,freeze);assert.equal(s.variant,41);assert.equal(s.iceDeath,true);assert.deepEqual(s.color,[1,1,1,1,0,0,0,0,0,0,0]);}
});
test('Rainbow uses original ten choices and does not consume world/loot RNG',()=>{
 for(let roll=0;roll<10;roll++){const g=fresh(174),before=g.rng.state;let calls=0;g.tearRng={next:()=>calls++===0?roll:1};const shots=fire(g);assert.equal(g.rng.state,before);assert.equal(shots.length,roll===8?2:1);assert.equal(shots[0].damage,({1:4,2:3,3:5,9:6})[roll]??3.5);}
});
test('Bender ownership fixture changes non-homing shots but not existing homing colour',()=>{
 for(const id of [8,100]){const g=fresh(id);g.trinkets[127]=1;const s=fire(g)[0];assert.equal(s.homing,true);assert.equal(s.color[0],id===8?Math.fround(.4):1);}
});
test('gain ownership fixture uses the shared emitter, not the legacy blanket scale',()=>{
 const g=fresh(67);g.items[247]=1;assert.equal(fire(g)[0].damage,12);
});
test('original tear 21 timeline and sheet are present for Little Steven',()=>{
 assert.equal(data.actors.multidimensionalTear.source,'afterbirthp/resources/gfx/002.021_multidimensional tear.anm2');
 assert.ok(data.actors.multidimensionalTear.animations.RegularTear1);
 const renderer=fs.readFileSync(new URL('../render.js',import.meta.url),'utf8');assert.match(renderer,/21:'multidimensionalTear'/);
});
