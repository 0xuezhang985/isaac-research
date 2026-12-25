import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeSplatAppearance,nativeTearSplatColor,nativeTearSplatRequest,nativeTearSplats} from '../native-tear-splats.js';
import {createNativeGlobalRng,nativeGlobalRngSeed} from '../native-global-rng.js';
import {TearSplatFloor} from '../tear-splat-floor.js';
import {Game} from '../game.js';
const rng=seed=>createNativeGlobalRng({...nativeGlobalRngSeed(seed),randFallback:false});
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const setup=()=>{const g=new Game(data,7,'isaac');g.setSpawning({rate:0,cap:0});g.room.pickups=[];g.autoAim=false;return g;};
test('variant exclusions do not consume native RNG',()=>{
 for(const variant of [undefined,1,9,40,49]){const r=rng(7),before=r.snapshot();assert.deepEqual(nativeTearSplats({variant,position:[0,0]},r.next),[]);assert.deepEqual(r.snapshot(),before);}
});
test('ordinary count is 0..4; variant27 clamps minimum to three',()=>{
 const seen=new Set();for(let seed=0;seed<50;seed++){const r=rng(seed),n=nativeTearSplats({variant:0,position:[0,0]},r.next).length;seen.add(n);assert.ok(n<=4);assert.ok(nativeTearSplats({variant:27,position:[0,0]},rng(seed).next).length>=3);}assert.deepEqual([...seen].sort(),[0,1,2,3,4]);
});
test('native color priority and uint-to-float endpoint',()=>{
 let draws=0;const next=()=>{draws++;return 0xffffffff;};
 assert.deepEqual(nativeTearSplatColor(27,{310:1,6:1},next),[0,0,0,.5,0,0,0,0,1,1,1]);assert.equal(draws,0);
 const mascara=nativeTearSplatColor(33,{310:1,6:1},next);assert.equal(mascara[3],.5);assert.deepEqual(mascara.slice(8),[0,0,0]);assert.equal(draws,1);
 const yellow=nativeTearSplatColor(33,{6:1},next);assert.equal(yellow[3],.5);assert.equal(yellow[8],Math.fround(150*Math.fround(1/255)));assert.equal(yellow[9],yellow[8]);assert.equal(yellow[10],0);assert.equal(draws,1);
 assert.equal(nativeTearSplatColor(34,{},next)[3],Math.fround(.1));assert.equal(nativeTearSplatColor(0,{},next)[3],Math.fround(.08));
});
test('original discrete size, fixed random frame, independent flips and scale reset',()=>{
 const values=[15,2,3];let i=0;const a=nativeSplatAppearance(.3,[0,0,0,.08,0,0,0,0,0,0,0],()=>values[i++]);
 assert.deepEqual({...a,color:undefined},{animation:'Size1BloodStains',frame:15,scale:1,flip:true,flipY:false,color:undefined});assert.equal(i,3);
 for(const [scale,size] of [[.4,2],[.6,3],[.8,4],[1.2,5],[2,6]])assert.equal(nativeSplatAppearance(scale,[0,0,0,.3,0,0,0,0,0,0,0],()=>0).animation,`Size${size}BloodStains`);
 assert.throws(()=>nativeSplatAppearance(.3,[0,0,0,2,0,0,0,0,0,0,0],()=>0));
});
test('native opacity >=1 extra draw is not consumed for ordinary faint stains',()=>{
 for(const [alpha,expected] of [[.08,3],[.3,3],[1,4]]){let n=0;nativeSplatAppearance(.3,[0,0,0,alpha,0,0,0,0,0,0,0],()=>{n++;return 0;});assert.equal(n,expected);}
});
test('geometry is seeded, bounded and not a uniform fixed-radius circle',()=>{
 for(let seed=0;seed<20;seed++){const a=nativeTearSplatRequest([4,8],rng(seed).next);assert.ok(Math.hypot(a.x-4,a.y-8)<=24.00001);assert.deepEqual(a,nativeTearSplatRequest([4,8],rng(seed).next));}
});
test('living tears emit no impact splats, expired tears emit once',()=>{
 const g=setup();g.shoot(0);g.updateShots(0);assert.ok(!g.events.some(e=>e.kind==='tearSplats'));
 g.tearRng=rng(0);for(const s of g.shots)s.life=0;g.updateShots(0);const events=g.events.filter(e=>e.kind==='tearSplats');assert.ok(events.length>0);assert.equal(g.shots.length,0);g.updateShots(0);assert.deepEqual(g.events.filter(e=>e.kind==='tearSplats'),events);
});
test('Mascara and homing share original black impact color, not purple floor stains',()=>{
 const g=setup();g.addItem(310);g.addItem(3);g.shoot(0);g.tearRng=rng(0);for(const s of g.shots)s.life=0;g.updateShots(0);
 const splats=g.events.filter(e=>e.kind==='tearSplats').flatMap(e=>e.splats);assert.ok(splats.length);assert.ok(splats.every(s=>s.color[0]===0&&s.color[1]===0&&s.color[2]===0&&s.color[3]>=Math.fround(.2)&&s.color[3]<=.5));
});
test('floor tiles bake only once, preserve edges and clear without a timed fade',()=>{
 const old=globalThis.document,calls=[],ctx={};globalThis.document={createElement:()=>({width:0,height:0,getContext:()=>ctx})};
 try{const floor=new TearSplatFloor(),s={x:255,y:255,animation:'Size1BloodStains',frame:0,scale:1,color:[0,0,0,.08,0,0,0,0,0,0,0]};floor.add({actor:(...a)=>calls.push(a)},s);assert.equal(floor.count,1);assert.equal(floor.tiles.size,4);assert.equal(calls.length,4);let drawn=0;floor.draw({drawImage:()=>drawn++},{left:0,top:0,right:512,bottom:512});assert.equal(drawn,4);assert.equal(calls.length,4);floor.clear();assert.equal(floor.tiles.size,0);assert.equal(floor.count,0);}finally{globalThis.document=old;}
});
