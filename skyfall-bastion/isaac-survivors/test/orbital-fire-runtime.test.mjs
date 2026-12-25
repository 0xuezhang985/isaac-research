import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {isCommonShooter,isOrbitalShooter} from '../native-familiar-shooting.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=(id,level=2)=>{
 const g=new Game(data,7,'isaac');g.autoAim=false;g.aim=null;g.setSpawning({rate:0});
 for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();
 for(let i=0;i<level;i++)g.addItem(id);return g;
};
for(const [id,variant] of [[73,45],[207,70]]){
 test(`${variant}: orbital shooter remains outside FollowParent common ten`,()=>{
  const g=fresh(id),f=g.familiars[0];assert.equal(f.variant,variant);
  assert.equal(isOrbitalShooter(variant),true);assert.equal(isCommonShooter(variant),false);
 });
 test(`${variant}: owner idle means no fire despite nearby enemy`,()=>{
  const g=fresh(id);g.nearest=()=>({x:g.player.x-100,y:g.player.y});
  for(let i=0;i<180;i++)g.updateFamiliars(1/60);
  assert.equal(g.shots.length,0);assert.equal(g.familiars[0].nativeAnim,'FloatDown');
 });
 test(`${variant}: fixed 22 ticks, pre-motion origin, continuous owner aim at 30/60/120 Hz`,()=>{
  const runs=[];
  for(const hz of [30,60,120]){
   const g=fresh(id),f=g.familiars[0],events=[];g.aim=.35;g.nearest=()=>({x:0,y:0});
   const fire=g.fireFamiliar.bind(g);g.fireFamiliar=(actor,target)=>{
    const tick=g.nativeOrbitClock.tick;const old=[actor.nativeOrbit.x,actor.nativeOrbit.y];
    fire(actor,target);const p=g.shots.at(-1).nativeFamiliarProjectile;
    assert.equal(p.x,Math.fround(old[0]));assert.equal(p.y,Math.fround(old[1]));
    assert.ok(Math.abs(Math.atan2(p.vy,p.vx)-.35)<1e-6);events.push({tick,x:p.x,y:p.y});
   };
   for(let i=0;i<hz*8;i++)g.updateFamiliars(1/hz);
   assert.deepEqual(events.map(e=>e.tick),Array.from({length:11},(_,i)=>i*22));
   assert.ok(f.nativeOrbit);assert.equal(f.cd,f.commonShooter.fireDelay/30);runs.push(events);
  }
  assert.deepEqual(runs[0],runs[1]);assert.deepEqual(runs[0],runs[2]);
 });
 test(`${variant}: real projectile uses base damage, original shape and native flight`,()=>{
  const g=fresh(id),f=g.familiars[0];for(const item of [118,2,3,305])g.addItem(item);
  g.tearRng={next:()=>1};g.fireFamiliar(f,{x:f.x+100,y:f.y});
  const s=g.shots[0];assert.equal(g.shots.length,1);assert.equal(g.beams.length,0);
  assert.equal(s.damage,3.5);assert.equal(s.variant,id===73?1:0);assert.equal(s.scale,Math.fround(.8));
  assert.equal(s.homing,false);assert.equal(s.poison,false);assert.ok(s.nativeTearFlight);
  assert.deepEqual(s.color.slice(0,4),id===73?[1,1,1,1]:[1,0,1,1]);
 });
 test(`${variant}: upgrade clears old shooting state without claiming level-three behavior parity`,()=>{
  const g=fresh(id,1);let f=g.familiars[0];g.aim=0;g.updateFamiliars(1/30);assert.equal(g.shots.length,0);
  g.addItem(id);assert.ok(!g.familiars.includes(f));f=g.familiars[0];g.updateFamiliars(1/30);assert.equal(g.shots.length,1);assert.ok(f.commonShooter);
  for(const d of ['FloatUp','FloatDown','FloatSide','FloatShootUp','FloatShootDown','FloatShootSide'])assert.ok(data.actors[f.kind].animations[d],d);
  g.addItem(id);assert.ok(!g.familiars.includes(f));f=g.familiars[0];assert.equal(f.level,3);assert.equal(f.commonShooter,undefined);assert.equal(f.nativeAnim,undefined);
  g.updateFamiliars(1/30);assert.equal(f.nativeOrbit,undefined);
 });
}
test('Bandage tears are always purple but charm only native rolls divisible by ten; actual hit consumes flag',()=>{
 for(let roll=0;roll<20;roll++){
  const g=fresh(207),f=g.familiars[0];g.tearRng={next:()=>roll};g.fireFamiliar(f,{x:f.x+100,y:f.y});
  const s=g.shots[0];assert.equal(s.charm,roll%10===0);assert.deepEqual(s.color.slice(0,4),[1,0,1,1]);
  const e=g.spawn('gaper',{x:f.x+100,y:f.y});e.hp=e.maxHp=100;e.appearT=0;
  s.x=e.x;s.groundY=e.y;s.y=e.y-8;s.vx=s.vy=0;g.updateShots(0);
  assert.equal(e.hp,96.5);assert.equal((e.charm??0)>0,roll%10===0);
 }
});
test('both orbital shooters coexist with common follower and keep independent cooldowns',()=>{
 const g=fresh(73);g.addItem(207);g.addItem(207);g.addItem(8);g.aim=0;
 for(let i=0;i<120;i++)g.updateFamiliars(1/60);
 assert.deepEqual(g.familiars.map(f=>g.shots.filter(s=>s.ownerId===f.id).length),[3,3,4]);
 assert.ok(g.familiars.slice(0,2).every(f=>f.nativeOrbit));assert.equal(g.familiars[2].nativeOrbit,undefined);
});
