import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {createNativeGlobalRng,nativeGlobalRngSeed,nativeGlobalRandomUnit} from '../native-global-rng.js';
const root=new URL('../',import.meta.url);
const proof=JSON.parse(fs.readFileSync(new URL('qa/native-global-rng-evidence.json',root),'utf8'));
const digest=file=>crypto.createHash('sha256').update(fs.readFileSync(new URL(file,root))).digest('hex');
const floatBits=value=>{const a=new ArrayBuffer(4);new DataView(a).setFloat32(0,value,true);return new DataView(a).getUint32(0,true);};

test('global RNG evidence pins original seed, draw, conversion and explicit service boundaries',()=>{
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
 assert.equal(proof.generatorSha256,digest('scripts/verify-native-global-rng.py'));
 for(const [file,hash] of Object.entries(proof.dependencySha256))assert.equal(hash,digest('scripts/'+file));
 assert.deepEqual(proof.adapters.map(x=>x.service),['memset','allocate','free','stackTrace']);
 assert.equal(proof.fileImageGlobals.randFallbackRawBytes,null);
 assert.equal(proof.fileImageGlobals.index,625);
 for(const name of ['seed','draw','unitFloat'])assert.ok(proof.snippets.some(x=>x.name===name));
});
for(const [i,row] of proof.seedCases.entries())test(`native global seed ${i}: ${row.input}`,()=>{
 assert.deepEqual({...nativeGlobalRngSeed(row.input),randFallback:false},row.native);
});
for(const [i,row] of proof.cases.entries())test(`native global sequence ${i}: ${row.label}`,()=>{
 const q=row.input,engine=createNativeGlobalRng(q.initial),values=[],checkpoints=[];let log=[];
 for(let n=1;n<=q.drawCount;n++){
  values.push(engine.next());
  if(row.native.checkpoints.some(x=>x.after===n))checkpoints.push({after:n,state:engine.snapshot()});
  const frame=(q.frameStart+(n-1)*q.frameStride)>>>0,threshold=(frame-2*q.historyWindow-2)>>>0;
  log.push({value:values.at(-1),frame,stackFrames:q.stackFrames});
  while(log.length&&log[0].frame<threshold)log.shift();
 }
 assert.deepEqual(values,row.native.draws);assert.deepEqual(checkpoints,row.native.checkpoints);
 assert.deepEqual(engine.snapshot(),row.native.finalState);
 assert.deepEqual(log,row.native.log);assert.equal(q.drawCount-log.length,row.native.freedCount);
});
for(const [i,row] of proof.floatCases.entries())test(`native global uint32 float ${i}`,()=>assert.equal(floatBits(nativeGlobalRandomUnit(row.input)),row.bits));

test('first float rounding can produce one; it is not a Math.random contract',()=>{
 assert.equal(nativeGlobalRandomUnit(0xffffffff),1);assert.equal(nativeGlobalRandomUnit(0xffffff80),1);
 assert.ok(nativeGlobalRandomUnit(0xffffff7f)<1);assert.equal(nativeGlobalRandomUnit(0),0);
});
test('index 625 uses the native default seed, independent of previous state words',()=>{
 const a=createNativeGlobalRng({words:new Array(624).fill(0xffffffff),index:625,randFallback:false});
 const b=createNativeGlobalRng({...nativeGlobalRngSeed(5489),randFallback:false});
 for(let i=0;i<1250;i++)assert.equal(a.next(),b.next());assert.deepEqual(a.snapshot(),b.snapshot());
});
test('snapshots clone words and resume across twist boundaries without consuming a draw',()=>{
 const input={...nativeGlobalRngSeed(1),randFallback:false},before=structuredClone(input),a=createNativeGlobalRng(input);
 for(let i=0;i<623;i++)a.next();const checkpoint=a.snapshot(),b=createNativeGlobalRng(checkpoint);
 checkpoint.words.fill(0);input.words.fill(0);
 for(let i=0;i<700;i++)assert.equal(a.next(),b.next());
 assert.notDeepEqual(a.snapshot().words,before.words);assert.equal(before.index,624);
});
test('seed zero is a real seed and no time or random source is substituted',()=>{
 assert.notDeepEqual(nativeGlobalRngSeed(0),nativeGlobalRngSeed(5489));
 const source=fs.readFileSync(new URL('native-global-rng.js',root),'utf8');assert.doesNotMatch(source,/Math\.random|Date\.|performance\./);
});
test('integer negative zero normalizes to the same native zero bits',()=>{
 assert.deepEqual(nativeGlobalRngSeed(-0),nativeGlobalRngSeed(0));assert.equal(floatBits(nativeGlobalRandomUnit(-0)),0);
 const q={...nativeGlobalRngSeed(0),index:-0,randFallback:false};assert.equal(createNativeGlobalRng(q).snapshot().index,0);
});
test('unsupported mode, incomplete state and invalid integers fail explicitly',()=>{
 const q={...nativeGlobalRngSeed(1),randFallback:false};
 for(const mode of [undefined,true,0])assert.throws(()=>createNativeGlobalRng({...q,randFallback:mode}),/non-CRT-rand/);
 for(const index of [-1,626,1.5])assert.throws(()=>createNativeGlobalRng({...q,index}),/index/);
 assert.throws(()=>createNativeGlobalRng({...q,words:q.words.slice(1)}),/624/);
 for(const value of [-1,0x100000000,1.5,NaN,Infinity]){
  assert.throws(()=>nativeGlobalRngSeed(value));assert.throws(()=>nativeGlobalRandomUnit(value));
  const words=[...q.words];words[1]=value;assert.throws(()=>createNativeGlobalRng({...q,words}));
 }
});
// 0.20.0: the shared tear system draws its rolls from one separate native Random() stream (game.tearRng); rooms,
// loot and spawns still use the demo xorshift RNG, so this guard now checks exactly that split.
test('isolated global RNG does not silently replace the current gameplay RNG',()=>{
 const game=fs.readFileSync(new URL('game.js',root),'utf8');
 assert.match(game,/this\.rng=new RNG\(this\.seed\)/);
 assert.equal((game.match(/createNativeGlobalRng\(/g)||[]).length,1);assert.match(game,/this\.tearRng=createNativeGlobalRng\(/);
 assert.doesNotMatch(game,/this\.rng=createNativeGlobalRng|this\.rng\.next=/);
 assert.doesNotMatch(fs.readFileSync(new URL('main.js',root),'utf8'),/native-global-rng/);
});
