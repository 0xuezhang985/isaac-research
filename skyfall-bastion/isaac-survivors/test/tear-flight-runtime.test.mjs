import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {nativeTearFactoryDefaults} from '../native-tear-flight.js';

const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/tear-flight-10318/native-flight.json',import.meta.url),'utf8'));
function fresh(id,random=()=>0){
  const g=new Game(data,7,'isaac');
  for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}
  g.world.invalidate();g.world.contains=()=>true;g.addItem(id);g.tearRng={next:random};
  const f=g.familiars[0];g.fireFamiliar(f,{x:f.x+100,y:f.y});return g;
}
for(const id of [8,67,99,100,163,167,174,390,608])test(`common ${id} consumes original factory height and vertical state`,()=>{
  const g=fresh(id),initial=nativeTearFactoryDefaults(0);
  for(const s of g.shots){
    assert.equal(s.nativeFamiliarProjectile.height,initial.height);
    assert.equal(s.nativeFamiliarProjectile.range,initial.range);
    assert.equal(s.nativeTearFlight.state.renderHeight,initial.renderHeight);
    assert.equal(s.renderY,s.groundY+initial.renderHeight*.8);
    assert.equal(s.y,s.groundY-8); // collision proxy is not lifted by the sprite
  }
});
for(const [id,fall,roll] of [[8,0,0],[100,-3,0],[390,-.75,0],[174,1.2,2],[8,.2,0xffffffff]]){
  test(`runtime ${id} fall ${fall}: each tick matches native gravity then landing`,()=>{
    let draws=0;const g=fresh(id,()=>id===174?draws++===0?roll:0:roll),s=g.shots[0];
    const native=evidence.cases.find(c=>c.mode==='trajectory'&&c.name===`fall-${fall}`);
    assert.equal(s.nativeTearFlight.state.fallingSpeed,Math.fround(fall));
    for(const frame of native.frames){
      g.updateShots(1/30);
      assert.equal(s.nativeTearFlight.ticks,frame.tick);
      if(frame.landing){assert.equal(g.shots.length,0);assert.equal(s.nativeTearFlight.state.reason,4);}
      else{assert.ok(g.shots.includes(s));for(const k of ['height','fallingSpeed','renderHeight'])assert.equal(s.nativeTearFlight.state[k],frame.state[k],k);}
    }
    assert.equal(g.events.filter(e=>e.kind==='nativeTearLanding').length,1);
    assert.equal(g.events.filter(e=>e.kind==='splash').length,0); // not a new invented native FX
  });
}
test('Harlequin pair retains independent native flight objects',()=>{
  const g=fresh(167);assert.equal(g.shots.length,2);
  assert.notEqual(g.shots[0].nativeTearFlight,g.shots[1].nativeTearFlight);
  assert.notEqual(g.shots[0].nativeTearFlight.state,g.shots[1].nativeTearFlight.state);
});
test('Fate consumes the current original-derived owner falling cache',()=>{
  const g=fresh(361),s=g.shots[0];assert.ok(s.nativeTearFlight);assert.equal(s.life,1);
  assert.equal(s.nativeTearFlight.state.fallingSpeed,-g.stats.nativeFlightCache.fallingSpeed);
  assert.equal(s.nativeTearFlight.state.fallingAcceleration,0);
});
test('ordinary tears land at tick 28 at 30/60/120 Hz without a 1.1 s lifetime timer',()=>{
  for(const hz of [30,60,120]){
    const g=fresh(8),s=g.shots[0];let steps=0;
    while(g.shots.length&&steps<hz*2){g.updateShots(1/hz);steps++;}
    assert.equal(steps,28*hz/30);assert.equal(s.nativeTearFlight.ticks,28);
  }
});
test('collision still hits an enemy at ground position when the sprite is far above it',()=>{
  const g=fresh(100),s=g.shots[0];
  const e={id:9001,x:s.x+40,y:s.groundY,hp:100,r:3};g.room.enemies.push(e);
  let hits=0;g.applyShotHit=enemy=>{assert.equal(enemy,e);hits++;};
  for(let i=0;i<10&&g.shots.length;i++)g.updateShots(1/30);
  assert.equal(hits,1);
});
