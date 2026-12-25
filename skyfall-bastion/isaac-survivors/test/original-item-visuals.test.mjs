import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {originalPickupActor,originalAnimation,originalEventFrame,drawOriginalItemEntity,drawOriginalSpecialTear} from '../original-item-visuals.js';
import {drawItemResource,drawItemEntities,drawSpecialTear} from '../item-render.js';
import {Game} from '../game.js';
import {itemEntity,itemEntitiesStep} from '../item-effects.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const proof=JSON.parse(fs.readFileSync(new URL('../qa/native-effects-1037/asset-provenance.json',import.meta.url)));
const probe=()=>{const calls=[];return {data,calls,actor:(...args)=>calls.push(args),ctx:{save(){},restore(){},translate(){},scale(){}}};};

for(const [key,p] of Object.entries(proof.actors))test(`original ANM2 identity and animation records: ${key}`,()=>{
 const a=data.actors[key];assert.equal(a.sha256,p.sha256);assert.equal(a.source,p.source);assert.equal(a.fps,p.fps);assert.equal(a.fpsSource,'declared');
 assert.equal(a.defaultAnimation,p.defaultAnimation);
 for(const [name,q] of Object.entries(p.animations)){assert.equal(a.animations[name].length,q.frames);assert.equal(a.animations[name].loop,q.loop);assert.deepEqual(a.animations[name].events,q.events);}
});
test('every newly copied original sheet matches its byte hash',()=>{for(const p of proof.sheets){const raw=fs.readFileSync(new URL('../'+p.output,import.meta.url));assert.equal(raw.length,p.bytes);assert.equal(createHash('sha256').update(raw).digest('hex'),p.sha256);}});
for(const [kind,value,key] of [['red',1,'pickupHalfHeart'],['red',2,'heart'],['soul',1,'pickupHalfSoulHeart'],['soul',2,'pickupSoulHeart'],['black',2,'pickupBlackHeart'],['key',1,'pickupKey'],['bomb',1,'pickupBomb'],['battery',1,'pickupBattery'],['pill',1,'pickupPill'],['card',1,'pickupCard']])test(`pickup ${kind}/${value} draws shipped frames, no geometric surrogate`,()=>{
 const r=probe(),p={kind,value,x:37,y:56,age:.2};assert.equal(originalPickupActor(p),key);assert.equal(drawItemResource(r,p),true);assert.deepEqual(r.calls[0],[key,'Idle',.2,37,56]);
});
test('collectibles and unsupported pickup kinds do not get silently drawn as cards',()=>{assert.equal(originalPickupActor({kind:'item'}),null);assert.equal(drawItemResource(probe(),{kind:'unknown'}),false);});
for(const [kind,key,name,extra] of [['flame','itemBlueFlame','Idle',{}],['light','itemSkyBeam','Spotlight',{}],['cloud','itemFart','Explode',{visualOnly:true}],['friendlyCreep','creepRed','Blood01',{}],['friendlyCreep','acidCreep','Blood01',{poison:true}],['friendlyCreep','creepWhite','Blood01',{slow:true}]])test(`effect ${kind}/${key} uses original animation`,()=>{
 const r=probe();assert.ok(drawOriginalItemEntity(r,{kind,age:.2,x:15,y:18,r:24,...extra}));assert.equal(r.calls[0][0],key);assert.equal(r.calls[0][1],name);assert.equal(r.calls[0][3],15);assert.equal(r.calls[0][4],18);
});
test('ANM2 non-looping effects do not freeze forever at their last frame',()=>{
 for(const [kind,key,name] of [['light','itemSkyBeam','Spotlight'],['cloud','itemFart','Explode']]){const r=probe(),q=originalAnimation(data,key,name);drawOriginalItemEntity(r,{kind,visualOnly:true,age:q.duration,x:0,y:0});assert.equal(r.calls.length,0);drawOriginalItemEntity(r,{kind,visualOnly:true,age:q.duration-.001,x:0,y:0});assert.equal(r.calls.length,1);}
});
test('original Spotlight Hit event is frame four, separately from unported damage scheduling',()=>{assert.equal(originalEventFrame(data,'itemSkyBeam','Spotlight','Hit'),4/30);assert.equal(originalAnimation(data,'itemSkyBeam','Spotlight').duration,24/30);});
test('missing original resources/events fail loudly, not fall back to invented rectangles',()=>{assert.throws(()=>originalAnimation(data,'unknown','Idle'));assert.throws(()=>originalEventFrame(data,'itemBlueFlame','Idle','Hit'));});
for(const [variant,key,animation] of [[14,'pupulaTear','RegularTear6'],[28,'razorTear','Stone3Move'],[41,'iceTear','RegularTear6']])test(`tear ${variant} uses native size selector and original animation`,()=>{
 const r=probe();assert.equal(drawSpecialTear(r,{variant,scale:1,flags:[0,0,0,0],age:.2,x:0,y:0,color:[.6,0,1]}),true);assert.equal(r.calls[0][0],key);assert.equal(r.calls[0][1],animation);assert.deepEqual(r.calls[0][6].color,[.6,0,1]);
});
test('flat and pulse tears transform original sprites instead of drawing replacement ellipses',()=>{
 for(const extra of [{flat:true,widthScale:2,heightScale:.65},{pulse:true,r:6,baseRadius:4}]){const r=probe();assert.ok(drawOriginalSpecialTear(r,{variant:0,scale:1,age:.2,x:0,y:0,...extra}));assert.equal(r.calls[0][0],'tear');}
});
test('ice shards use ice sprite; unknown variants still follow the explicitly unported caller route',()=>{const r=probe();assert.ok(drawOriginalSpecialTear(r,{iceShard:true,age:.2,x:0,y:0}));assert.equal(r.calls[0][0],'iceTear');assert.equal(drawOriginalSpecialTear(r,{variant:999,flat:true}),false);});
test('missile reticle uses original Blink frames',()=>{const r=probe();drawItemEntities(r,{itemEntities:[],bombEntities:[{missile:true,x:12,y:24,age:.4}]});assert.deepEqual(r.calls[0],['itemMissileTarget','Blink',.4,12,24]);});
test('Q candle activation reaches original flame renderer, not just an unused asset entry',()=>{
 const g=new Game(data,7);g.addItem(164);g.useActive();const e=g.itemEntities.find(e=>e.kind==='flame');assert.ok(e);const r=probe();drawItemEntities(r,g);assert.ok(r.calls.some(c=>c[0]==='itemBlueFlame'));g.step(1/60);assert.ok(e.age>0);
});
test('untouched geometric effects remain explicitly unported rather than mislabeled original',()=>{for(const kind of ['iceBlock','laser','ring','cloud'])assert.equal(drawOriginalItemEntity(probe(),{kind}),false);});
test('complete Spotlight plays without extending the existing unverified damage window',()=>{
 const g=new Game(data,7);for(const r of g.rooms)r.enemies=[];
 const e=itemEntity(g,{kind:'light',t:.4,damage:8});assert.equal(e.t,.8);assert.equal(e.damageUntil,.4);
 let hits=0;g.applyShotHit=()=>hits++;g.lineClear=()=>true;g.room.enemies.push({x:e.x,y:e.y,hp:100,r:8});
 for(let i=0;i<24;i++)itemEntitiesStep(g,1/60);const before=hits;assert.equal(before,4,'existing four ticks still occur');assert.ok(g.itemEntities.includes(e));
 for(let i=0;i<23;i++)itemEntitiesStep(g,1/60);assert.equal(hits,before);assert.ok(g.itemEntities.includes(e));
 itemEntitiesStep(g,1/30);assert.ok(!g.itemEntities.includes(e));
});
