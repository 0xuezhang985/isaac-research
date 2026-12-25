import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';import crypto from 'node:crypto';
import {nativePlayerInitialDefaults} from '../native-player-initial-defaults.js';
const proof=JSON.parse(fs.readFileSync(new URL('../qa/native-player-initial-defaults-evidence.json',import.meta.url),'utf8'));
for(const [i,row] of proof.cases.entries())test(`actual same-stack defaults ${i}: ${row.native.phase}`,()=>{
 const q=structuredClone(row.input),before=structuredClone(q);
 if(row.native.projection)assert.deepEqual(nativePlayerInitialDefaults(q),row.native.projection);else assert.throws(()=>nativePlayerInitialDefaults(q),/explicit TearFlags/);
 assert.deepEqual(q,before);assert(row.native.countVectorsUnchanged&&row.native.parentFramePreserved&&row.native.rngShapeConfigAndSharedUnchanged);assert.equal(row.native.fullPlayerInitCompleted,false);
});
test('property evidence distinguishes 128-bit TearFlags from separate TearColor',()=>{assert.equal(proof.semantics.field,'Player.TearFlags');assert.equal(proof.semantics.bits,128);assert.equal(proof.semantics.fieldOffset,'0x1488');assert.equal(proof.semantics.tearColorOffset,'0x1498');assert(proof.semantics.priorColorLabelIncorrect);assert.equal(proof.semantics.postInitializationValueKnown,false);});
test('real cold load is not bypassed and no whole Init/frame/runtime claim',()=>{
 assert.equal(proof.conditionalPrefixes,7);assert.equal(proof.playerInitCompletions,0);assert.equal(proof.normalFrameReturns,0);assert.equal(proof.runtimeIntegrated,false);
 for(const c of proof.cases.filter(x=>x.native.projection)){assert.equal(c.native.boundary,'0x40ed50');assert(c.native.calls.some(x=>x.function==='0x40ccd0'&&x.returnAddress==='0x756496'));assert(c.native.calls.some(x=>x.function==='0x40bd50'&&x.returnAddress==='0x75661e'));assert(c.native.calls.some(x=>x.function==='0x40ed50'));assert.equal(c.native.vectorReads.length,8);assert.equal(c.native.naturalStartup,false);}
});
test('128-bit input retains upper words and nonzero flag combinations',()=>{
 const c=proof.cases.filter(x=>x.native.projection);assert(c.some(x=>x.input.tearFlagsWords[3]===0x80000000));assert(c.some(x=>x.input.tearFlagsWords.every(v=>v===0xffffffff)));
 for(const row of c)assert.deepEqual(nativePlayerInitialDefaults(row.input).words.slice(0x1488/4,0x1498/4),row.input.tearFlagsWords);
});
test('missing flags stop before the global read without zero fallback',()=>{const c=proof.cases.at(-1);assert.equal(c.native.boundary,'0x756350');assert.equal(c.native.instructions,0);assert.deepEqual(c.native.flagReads,[]);assert.deepEqual(c.native.calls,[]);});
for(const mutate of [q=>delete q.tearFlagsWords,q=>q.tearFlagsWords.pop(),q=>q.tearFlagsWords[3]=-1,q=>q.vectorWords[0]=NaN,q=>q.vectorWords.pop(),q=>q.beforeWords.pop(),q=>q.beforeWords[0]=0x100000000,q=>q.beforeWords[0x1334/4]=31,q=>q.beforeWords[0x1330/4]=3,q=>q.beforeWords[0xfec/4]=0x100,q=>q.beforeWords[0xef4/4]=2,q=>q.beforeWords[0xef8/4]=31,q=>delete q.tearFlagsWords[1],q=>delete q.vectorWords[0],q=>delete q.beforeWords[0]])test('reject input outside demonstrated prefix domain: '+mutate,()=>{const q=structuredClone(proof.cases[0].input);mutate(q);assert.throws(()=>nativePlayerInitialDefaults(q),RangeError);});
test('file-backed sources and verifier dependencies retain recorded identity',()=>{
 for(const f of proof.sourceFiles)assert.equal(crypto.createHash('sha256').update(fs.readFileSync(f.path)).digest('hex'),f.sha256,f.path);
 for(const [name,hash] of Object.entries(proof.dependencySha256))assert.equal(crypto.createHash('sha256').update(fs.readFileSync(new URL('../scripts/'+name,import.meta.url))).digest('hex'),hash,name);
 assert.equal(crypto.createHash('sha256').update(fs.readFileSync(new URL('../scripts/verify-native-player-initial-defaults.py',import.meta.url))).digest('hex'),proof.generatorSha256);
});
