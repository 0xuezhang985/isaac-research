import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {isCommonShooter,isAdvancedBandageShooter} from '../native-familiar-shooting.js';
const bandageData=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
function bandageFresh(level){
 const g=new Game(bandageData,7,'isaac');g.autoAim=false;g.aim=null;g.setSpawning({rate:0});
 for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();
 for(let i=0;i<level;i++)g.addItem(207);return {g,f:g.familiars[0]};
}
for(const level of [3,4]){
 test(`Bandage${level}: fires while walking, preserves real body ANM and native shoot flip`,()=>{
  const {g,f}=bandageFresh(level);g.aim=Math.PI;
  const e=g.spawn('gaper',{x:f.x+75,y:f.y});e.appearT=0;e.hp=e.maxHp=1e6;
  const oldX=f.x;for(let i=0;i<12;i++)g.updateFamiliars(1/30);
  assert.ok(f.x>oldX);assert.equal(f.nativeAnim,'WalkHori');assert.equal(f.nativeAdvanced.flip,true);
  assert.equal(g.shots.length,1);assert.ok(g.shots[0].vx<0);assert.ok(g.shots[0].nativeTearFlight);
  assert.equal(isCommonShooter(f.variant),false);assert.equal(isAdvancedBandageShooter(f.variant),true);
  for(const name of ['FloatDown','FloatShootSide','FloatShootUp','FloatShootDown'])assert.equal(bandageData.actors[f.kind].animations[name],undefined);
 });
 test(`Bandage${level}: owner idle doesn't independently shoot nearby targets`,()=>{
  const {g,f}=bandageFresh(level);const e=g.spawn('gaper',{x:f.x+70,y:f.y});e.appearT=0;e.hp=e.maxHp=1e6;
  for(let i=0;i<90;i++)g.updateFamiliars(1/30);assert.equal(g.shots.length,0);
  assert.ok(['Idle','WalkHori','WalkVert'].includes(f.nativeAnim));
 });
 test(`Bandage${level}: original22 tick cadence and pre-motion origin at30/60/120Hz`,()=>{
  const runs=[];
  for(const hz of [30,60,120]){
   const {g,f}=bandageFresh(level);g.aim=.35;g.player.x+=160;const events=[];const fire=g.fireFamiliar.bind(g);
   g.fireFamiliar=(actor,target,options)=>{
    const before=[actor.x,actor.y],tick=g.nativeOrbitClock.tick;fire(actor,target,options);const p=g.shots.at(-1).nativeFamiliarProjectile;
    assert.equal(p.x,Math.fround(before[0]/.8));assert.equal(p.y,Math.fround(before[1]/.8));events.push({tick,x:p.x,y:p.y});
   };
   for(let i=0;i<hz*8;i++)g.updateFamiliars(1/hz);
   assert.deepEqual(events.map(e=>e.tick),Array.from({length:11},(_,i)=>i*22));runs.push(events);
  }
  assert.deepEqual(runs[0],runs[1]);assert.deepEqual(runs[0],runs[2]);
 });
 test(`Bandage${level}: original tear properties/charm, no inherited player multishot or beam`,()=>{
  for(const roll of [1,10]){
   const {g,f}=bandageFresh(level);for(const item of [118,2,3,305])g.addItem(item);g.tearRng={next:()=>roll};g.aim=0;g.updateFamiliars(1/30);
   assert.equal(g.shots.length,1);assert.equal(g.beams.length,0);const s=g.shots[0];
   assert.equal(s.damage,3.5);assert.equal(s.variant,0);assert.equal(s.scale,Math.fround(.8));assert.equal(s.homing,false);assert.equal(s.poison,false);
   assert.deepEqual(s.color.slice(0,4),[1,0,1,1]);assert.equal(s.charm,roll===10);assert.equal(!!(s.flags[0]&32768),level===4);
   const e=g.spawn('gaper',{x:f.x+100,y:f.y});e.hp=e.maxHp=100;e.appearT=0;
   s.x=e.x;s.groundY=e.y;s.y=e.y-8;s.vx=s.vy=0;g.updateShots(0);assert.equal(e.hp,96.5);assert.equal((e.charm??0)>0,roll===10);
  }
 });
}
test('Bandage advances2->3->4 without stale orbit/control/animation state',()=>{
 let {g,f}=bandageFresh(2);g.aim=0;g.updateFamiliars(1/30);assert.ok(f.nativeOrbit);assert.ok(f.commonShooter);
 for(const level of [3,4]){
  g.addItem(207);assert.ok(!g.familiars.includes(f));f=g.familiars[0];assert.equal(f.level,level);assert.equal(f.commonShooter,undefined);assert.equal(f.nativeAnim,undefined);
  g.shots=[];g.updateFamiliars(1/30);assert.equal(f.nativeOrbit,undefined);assert.equal(f.commonShooter.variant,level===3?71:72);assert.equal(g.shots.length,1);
  assert.ok(bandageData.actors[f.kind].animations[f.nativeAnim]);
 }
});
test('advanced Meat does not acquire Bandage shooting and ordinary followers stay independent',()=>{
 const {g,f}=bandageFresh(3);for(let i=0;i<3;i++)g.addItem(73);g.addItem(8);g.aim=.35;
 for(let i=0;i<60;i++)g.updateFamiliars(1/30);
 assert.deepEqual(g.familiars.map(f=>g.shots.filter(s=>s.ownerId===f.id).length),[3,0,4]);
 assert.equal(g.familiars[1].commonShooter,undefined);
});

import {ITEMS} from '../content.js';
test('Bandage English/Chinese preview includes advanced shooting, not unported heart drops',()=>{
 assert.ok(ITEMS[207].desc[0].includes('Lv2-4 fire purple tears'));assert.ok(ITEMS[207].desc[1].includes('二至四级发射紫泪'));assert.ok(!ITEMS[207].desc[0].includes('drop hearts'));
});
