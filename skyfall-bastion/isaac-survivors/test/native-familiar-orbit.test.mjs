import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {isNativeOrbiter,nativeOrbitDistance,nativeRecalculateOrbits,nativeAddToOrbit,nativeRemoveFromOrbit,nativeOrbitPosition,nativeOrbiterStep} from '../native-familiar-orbit.js';
import {Game} from '../game.js';
const ob='F:/xuhuohua/isaac-re-familiar-orbit-20261024/';
const raw=JSON.parse(fs.readFileSync(ob+'orbit-a.json','utf8'));
const sha=p=>crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
const bits=n=>{const b=Buffer.alloc(4);b.writeFloatLE(n);return b.readUInt32LE();};
const prepared=q=>({type:3,variant:0,subtype:0,layer:-1,x:0,y:0,vx:0,vy:0,friction:1,baseFriction:1,step:1,offset:0,radiusX:0,radiusY:0,speed:0,anchorX:0,anchorY:0,anchorVX:0,anchorVY:0,anchorCounter:0,anchorIndex:255,...q});
const items=ids=>({guardian:ids.includes(112),bigFan:ids.includes(279)});
const compare=(a,b,keys)=>{for(const k of keys)assert.equal(bits(a[k]),bits(b[k]),k+': '+a[k]+' / '+b[k]);};
test('original orbit captures repeat and generator identity is pinned',()=>{
 assert.equal(sha(ob+'orbit-a.json'),sha(ob+'orbit-b.json'));assert.equal(sha(ob+'probe-orbits.py'),raw.generatorSha256);
 assert.equal(raw.cases.length,231);assert.equal(raw.registryCases.length,101);
 for(const v of [33,44,45,69,70])assert.equal(raw.layerCases.find(x=>x.variant===v).layer,0);
 assert.equal(isNativeOrbiter(43),false,'attack fly has original targeting beyond the common orbit path');
});
for(const c of raw.distances)test(`original clamped orbit distance layer ${c.layer}`,()=>assert.deepEqual(nativeOrbitDistance(c.layer),c.output));
for(const [i,c] of raw.registryCases.entries())test(`original orbit registry spacing/speed ${i}`,()=>{
 const records=c.input.rows.map(prepared);assert.equal(nativeRecalculateOrbits(records,0,c.input.layer,c.input.includeSelf,items(c.input.items)),c.count);
 records.forEach((q,n)=>compare(q,c.output[n],['offset','speed','radiusX','radiusY','layer']));
});
for(const [i,c] of raw.lifecycle.entries())test(`original orbit add/remove lifecycle ${i}`,()=>{
 const records=c.layers.map(()=>prepared({variant:33}));
 for(const s of c.steps){if(s.action==='add')nativeAddToOrbit(records,s.index,s.layer);else nativeRemoveFromOrbit(records,s.index);
  records.forEach((q,n)=>compare(q,s.output[n],['offset','speed','radiusX','radiusY','layer']));}
});
for(const [i,c] of raw.cases.entries())test(`original float32 orbit coordinate ${i}`,()=>{
 const q=prepared(c.input),p=nativeOrbitPosition(q,c.input);
 assert.deepEqual(p.map(bits),c.output.position.map(bits));
 compare(q,c.output.state,['anchorX','anchorY','anchorVX','anchorVY','anchorCounter','anchorIndex']);
});
for(const [i,c] of raw.paths.entries())test(`original caller to movement 90 ticks ${i}`,()=>{
 const q=prepared(c.initial);for(const row of c.rows){nativeOrbiterStep(q,row);compare(q,row.output,['x','y','vx','vy','friction','offset','radiusX','radiusY','speed']);}
});
test('unproved orbit input cannot silently look supported',()=>{
 const q=prepared({variant:33,layer:0});const clock={frame:0,parity:0,center:[0,0]};
 assert.throws(()=>nativeOrbitPosition(q,{...clock,remote:true}),RangeError);
 for(const v of [35,126])assert.throws(()=>nativeOrbitPosition({...q,variant:v},clock),RangeError);
 assert.throws(()=>nativeOrbitPosition(q,{...clock,frame:NaN}),RangeError);
 assert.throws(()=>nativeOrbitDistance(0.5),RangeError);
});
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
function game(){const g=new Game(data,7);for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();return g;}
test('actual Cube of Meat orbit follows the native 90-tick path, not configured circle radius',()=>{
 const g=game();g.player.x=80;g.player.y=-40;g.addItem(73);const f=g.familiars[0];f.x=64;f.y=-40;
 const path=raw.paths.find(c=>c.initial.variant===44&&c.rows[0].parity===0);
 for(const row of path.rows){g.player.x=row.center[0]*.8;g.player.y=row.center[1]*.8;g.updateFamiliars(1/30);compare(f.nativeOrbit,row.output,['x','y','vx','vy','speed','offset']);}
});
test('Halo, Meat and Bandages share equal native spacing, with stable level-two membership',()=>{
 const g=game();for(const id of [10,73,207])g.addItem(id);g.updateFamiliars(1/30);
 assert.equal(g.familiars.length,4);assert.deepEqual(g.familiars.map(f=>f.nativeOrbit.offset),[0,1,2,3].map(i=>Math.fround(Math.fround(i*Math.fround(2*Math.PI))/4)));
 assert.ok(g.familiars.every(f=>f.nativeOrbit.radiusX===25&&f.nativeOrbit.radiusY===20));
 g.addItem(73);g.addItem(207);g.updateFamiliars(1/30);assert.deepEqual(g.familiars.map(f=>f.variant),[33,33,45,70]);
 assert.ok(g.familiars.every(f=>f.nativeOrbit));
 g.addItem(73);g.updateFamiliars(1/30);const third=g.familiars.find(f=>f.item===73);assert.equal(third.variant,46);assert.equal(third.nativeOrbit,undefined);
 assert.equal(g.familiars.filter(f=>f.nativeOrbit).length,3);
});
test('shared orbit is batched identically, pauses with the game and survives floor relocation without old-position snaps',()=>{
 const a=game(),b=game();for(const g of [a,b])g.addItem(10);
 for(let i=0;i<6;i++)a.updateFamiliars(1/30);b.updateFamiliars(6/30);
 assert.deepEqual(a.familiars.map(f=>f.nativeOrbit),b.familiars.map(f=>f.nativeOrbit));
 a.mode='paused';const before=structuredClone(a.nativeOrbitClock);a.step(3);assert.deepEqual(a.nativeOrbitClock,before);
 a.mode='playing';a.newFloor();a.updateFamiliars(1/30);assert.ok(a.familiars.every(f=>Math.hypot(f.x-a.player.x,f.y-a.player.y)<=21));
});
