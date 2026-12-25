import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeTearFactoryDefaults,nativeTearSetHeight,nativeTearGravity,nativeTearLanding,nativeTearDamping} from '../native-tear-flight.js';

const evidence=JSON.parse(fs.readFileSync(new URL('../qa/tear-flight-10318/native-flight.json',import.meta.url),'utf8'));
const scalarKeys=['height','fallingSpeed','fallingAcceleration','renderHeight'];
const f=Math.fround;
function prepare(s){return Object.fromEntries(Object.entries(s).map(([k,v])=>[k,typeof v==='number'?f(v):v]));}
function compare(actual,expected,keys){for(const k of keys)assert.equal(actual[k]===0?0:actual[k],expected[k]===0?0:expected[k],k);}
for(const [i,c] of evidence.cases.entries())test(`native tear vertical ${i}: ${c.mode} ${c.name}`,()=>{
  let s=prepare(c.input);
  if(c.mode==='init')compare(nativeTearFactoryDefaults(c.input.random),c.output,[...scalarKeys,'range','scale','homingFriction']);
  else if(c.mode==='height')compare(nativeTearSetHeight(s,s.height),c.output,['height','renderHeight']);
  else if(c.mode==='gravity')compare(nativeTearGravity(s),c.output,scalarKeys);
  else if(c.mode==='landing')compare(nativeTearLanding({...s,dying:false,reason:0}),c.output,[...scalarKeys,'dying','reason']);
  else if(c.mode==='trajectory'){
    for(const frame of c.frames){
      const d=nativeTearLanding({...s,dying:false,reason:0});
      if(frame.landing){compare(d,frame.landing,[...scalarKeys,'dying','reason']);break;}
      assert.equal(d.dying,false);s=nativeTearGravity(s);compare(s,frame.state,scalarKeys);
    }
  }
});
test('fractional native damping is not exponential decay',()=>assert.notEqual(nativeTearDamping(.5),f(Math.pow(f(.9),.5))));
test('normal landing occurs next tick after gravity crosses -5',()=>{
  const s={height:-5.01,fallingSpeed:.5,fallingAcceleration:0,step:1,flags:[0,0,0,0],variant:0};
  assert.ok(!nativeTearLanding(s).dying);const next=nativeTearGravity(s);
  assert.ok(next.height>-5);assert.ok(nativeTearLanding(next).dying);
});
