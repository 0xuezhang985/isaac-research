import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {Game} from '../game.js';
import {nativeRagMegaStep} from '../native-rag-mega.js';
import {selectDarkSmoke,stepDarkSmoke,createNativeDarkSmoke,nativeDarkSmokeStep} from '../native-dark-smoke.js';
const old='F:/xuhuohua/isaac-re-boss-render-20261024/',folder='F:/xuhuohua/isaac-re-dark-smoke-runtime-20261024/';
const raw=fs.readFileSync(folder+'update-a.json'),joined=JSON.parse(raw);
const branches=JSON.parse(fs.readFileSync(old+'capture-c/evidence.json'));
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url))),actor=data.actors.darkSmoke;
const hash=b=>createHash('sha256').update(b).digest('hex'),view=new DataView(new ArrayBuffer(4));
const bits=v=>{view.setFloat32(0,v,true);return view.getUint32(0,true);};
test('original Update evidence repeats exactly and is tied to current generator',()=>{
  assert.equal(hash(raw),hash(fs.readFileSync(folder+'update-b.json')));
  assert.equal(joined.generatorSha256,hash(fs.readFileSync(folder+'probe-smoke-update.py')));
  assert.equal(joined.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(joined.cases.length,54);
  assert.equal(joined.cases.reduce((n,c)=>n+c.rows.length,0),771);
});
for(const [i,c] of branches.init.cases.entries())test(`Effect88 original Init ${i}`,()=>{
  const selection=selectDarkSmoke(c.native.draws);
  assert.equal(selection.animationIndex,c.native.sprite.base.animation);
  assert.equal(selection.flipX,!!c.native.spriteExtra[27]);
  assert.equal(selection.depthOffset,c.native.words[0x354/4]|0);
});
for(const [i,c] of branches.update.cases.entries())test(`Effect88 exact color/finished branch ${i}`,()=>{
  const result=stepDarkSmoke(c.input);assert.deepEqual(result.color.map(bits),c.native.colorBits);assert.equal(result.phase,c.native.phase);
});
for(const [i,c] of joined.cases.entries())test(`Effect88 actual SetColor then full Update sequence ${i}`,()=>{
  const p=c.initial.prepared,s=createNativeDarkSmoke({type:1000,variant:88,position:p.position,velocity:p.velocity,
    color:p.color,spriteOffset:[0,-40],friction:p.friction,q:p.q,effect88:selectDarkSmoke(c.initial.init.native.draws)},actor);
  for(const r of c.rows){
    nativeDarkSmokeStep(s,actor,{q:r.state.q,animationSpeed:c.input.animationSpeed});
    for(const key of ['position','velocity','color'])assert.deepEqual(s[key].map(bits),r.state[key].map(bits),key);
    for(const key of ['current','previous','friction','baseFriction'])assert.equal(bits(s[key]),bits(r.state[key]),key);
    assert.equal(bits(s.playback.frame),bits(r.state.frame));assert.equal(s.playback.playing,r.state.playing);
    assert.equal(s.removed,r.phase==='effect-remove');
  }
});
test('synchronous Init consumes two draws BEFORE velocity jitter; historical factory stays explicit',()=>{
  const rows=JSON.parse(fs.readFileSync(new URL('../qa/ragmega-core-10312/native-control.json',import.meta.url))).cases;
  const input=structuredClone(rows.find(x=>x.input.variant===1&&x.input.state===4).input);
  input.rng=[101,5,8,0x12345678,0xe0000000,91,92];let calls=0;
  const actual=nativeRagMegaStep(input,{next:()=>input.rng[calls++],initializeEffect:(r,next)=>{
    assert.deepEqual(r,{type:1000,variant:88,subtype:2});return {effect88:selectDarkSmoke([next(),next()]),friction:Math.fround(.9),q:1};
  }});
  assert.equal(calls,5);assert.equal(actual.rngConsumed,5);
  const fx=actual.spawnResults[0];assert.equal(fx.effect88.animationIndex,1);assert.equal(fx.effect88.flipX,true);assert.deepEqual(fx.color,actual.layerColor);
  const legacy=nativeRagMegaStep({...input,rng:[101,input.rng[3],input.rng[4]]}).spawnResults[0];
  assert.notDeepEqual(fx.velocity,legacy.velocity,'original .9 friction differs from prepared factory1');
  for(let i=0;i<2;i++){
    const initial=Math.fround(actual.velocity[i]*-.5),jitter=Math.fround(legacy.velocity[i]-initial);
    assert.ok(Math.abs(fx.velocity[i]-Math.fround(initial+Math.fround(jitter/Math.fround(.9))))<2e-5);
  }
});
function game(){const g=new Game(data,7);for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.hurt=()=>false;g.setSpawning({rate:0,cap:2});g.spawn('ragmega',{x:g.player.x+100,y:g.player.y});return g;}
test('actual Game consumes smoke requests, keeps original color/animations and retires smoke',()=>{
  const g=game();g.updateEnemies(1/30);assert.equal(g.nativeBossEffects.length,0);
  g.updateEnemies(1/30);assert.equal(g.nativeBossEffects.length,3);
  for(const fx of g.nativeBossEffects){assert.equal(fx.kind,'darkSmoke');assert.equal(fx.playback.frame,1);assert.equal(fx.friction,Math.fround(.9));assert.equal(fx.color[3],1);}
  assert.ok(g.nativeBossEffects.every(fx=>fx.color[0]>1));
  assert.ok(g.enemies.every(e=>!(e.nativeUnconsumedEvents??[]).some(v=>v.kind==='spawn'&&v.type===1000&&v.variant===88)));
  for(let i=0;i<120;i++){g.updateEnemies(1/30);assert.ok(g.nativeBossEffects.length<=63);}
  for(const room of g.rooms)room.enemies=[];
  for(let i=0;i<24;i++)g.updateEnemies(1/30);
  assert.equal(g.nativeBossEffects.length,0);
});
test('batched enemy ticks do not update every new smoke particle with the whole batch age',()=>{
  const a=game(),b=game();for(let i=0;i<6;i++)a.updateEnemies(1/30);b.updateEnemies(6/30);
  assert.deepEqual(a.nativeBossEffects,b.nativeBossEffects);
});
test('pause preserves smoke state and a new floor clears old transient effects',()=>{
  const g=game();g.updateEnemies(2/30);assert.ok(g.nativeBossEffects.length>0);
  const before=structuredClone(g.nativeBossEffects);g.mode='paused';g.step(1,{});
  assert.deepEqual(g.nativeBossEffects,before);g.mode='playing';g.newFloor();
  assert.deepEqual(g.nativeBossEffects,[]);
});
test('original PNG bytes and four unmodified fade timelines are used',()=>{
  const proof=JSON.parse(fs.readFileSync(new URL('../qa/dark-smoke-10321/asset-provenance.json',import.meta.url)));
  assert.equal(actor.sha256,branches.init.asset.sha256);
  for(const row of proof.sheets)assert.equal(hash(fs.readFileSync(new URL('../'+row.output,import.meta.url))),row.sha256);
  assert.deepEqual(Object.values(actor.animations).map(a=>a.length),[7,9,4,21]);
  for(const a of Object.values(actor.animations)){assert.equal(a.loop,false);assert.equal(a.layers[0].frames[0].XScale,50);assert.equal(a.layers[0].frames.at(-1).AlphaTint,0);}
});
