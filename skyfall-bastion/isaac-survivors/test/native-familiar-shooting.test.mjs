import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {stepCommonShooter,advanceCommonShooter,COMMON_SHOOTER_VARIANTS} from '../native-familiar-shooting.js';
import {Game} from '../game.js';
import {FAMILIARS} from '../content.js';
import {familiarVariant} from '../familiar-variants.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/familiar-core-1040/native-shooting.json',import.meta.url)));

test('prepared x86 control evidence is bound to the selected binary and ten variants',()=>{
  assert.equal(evidence.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.deepEqual(evidence.variants,COMMON_SHOOTER_VARIANTS);
  assert.equal(evidence.caseCount,60);assert.equal(evidence.tickCount,5760);
  assert.ok(evidence.limits.some(s=>s.includes('not executed')));
});
for(const row of evidence.cases)test(`x86 shooting control: ${row.initial.variant}/${row.scenario}`,()=>{
  const state={...row.initial};
  for(const [tick,entry] of row.ticks.entries()){
    const events=stepCommonShooter(state,entry.input);
    const actual={fireDelay:state.fireDelay,shootTimer:state.shootTimer,flip:state.flip,events};
    assert.deepEqual(actual,entry.output,`tick ${tick}`);
  }
});
for(const variant of COMMON_SHOOTER_VARIANTS)test(`cadence / idle / owner freeze: ${variant}`,()=>{
  const state={variant,fireDelay:0,shootTimer:0,flip:false};
  assert.equal(stepCommonShooter(state).some(e=>e.kind==='fire'),false);
  const frozen={...state};assert.deepEqual(stepCommonShooter(state,{direction:2,ownerDisabled:true}),[]);assert.deepEqual(state,frozen);
  const fired=[];
  for(let t=0;t<100;t++)if(stepCommonShooter(state,{direction:2}).some(e=>e.kind==='fire'))fired.push(t);
  assert.equal(fired[0],0);const interval=variant===1?16:variant===81?44:22;
  assert.ok(fired.slice(1).every((t,i)=>t-fired[i]===interval));
});
test('animation selector requests actual FloatShoot assets even when the familiar is stationary',()=>{
  for(const [id,c] of Object.entries(FAMILIARS)){
    const variant=familiarVariant(+id);if(!COMMON_SHOOTER_VARIANTS.includes(variant))continue;
    for(const direction of [0,1,2,3]){
      const s={variant,fireDelay:0,shootTimer:0,flip:false};
      const animation=stepCommonShooter(s,{direction}).find(e=>e.kind==='animation').name;
      assert.ok(data.actors[c.kind].animations[animation],`${id} missing ${animation}`);
      assert.ok(animation.startsWith('FloatShoot'));
    }
  }
});
test('30 tick bridge is independent of 30/60/120 Hz rendering and holds owner auto aim',()=>{
  const outputs=[];
  for(const hz of [30,60,120]){
    const f={variant:1};const angles=[];
    for(let t=0;t<hz*8;t++)advanceCommonShooter(f,1/hz,.35,a=>angles.push(a));
    assert.ok(angles.every(a=>a===.35));outputs.push(angles.length);
  }
  assert.deepEqual(outputs,[15,15,15]);
});
test('ordinary followers do not independently fire at a nearby enemy without owner input',()=>{
  const g=new Game(data,7,'isaac');g.addItem(8);g.addItem(67);
  g.aim=null;const fired=[];g.fireFamiliar=(f,target)=>fired.push(Math.atan2(target.y-f.y,target.x-f.x));
  g.nearest=()=>({x:g.player.x-100,y:g.player.y});
  for(let i=0;i<120;i++)g.updateFamiliars(1/60);
  assert.equal(fired.length,0);
  g.aim=.35;for(let i=0;i<60;i++)g.updateFamiliars(1/60);
  assert.ok(fired.length>0);
  for(const angle of fired)assert.ok(Math.abs(angle-.35)<1e-7);
});
test('unverified special familiars cannot silently enter the common native kernel',()=>{
  for(const variant of [2,3,6,8,43,53,54,61,74,80,97,108,230])assert.throws(()=>stepCommonShooter({variant}),RangeError);
});
