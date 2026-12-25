import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativePlayerStatePrefix} from '../native-player-state-prefix.js';
import {nativePlayerInitRng} from '../native-player-init-rng.js';
const root=new URL('../',import.meta.url),proof=JSON.parse(fs.readFileSync(new URL('qa/native-player-state-prefix-evidence.json',root),'utf8'));
const sha=p=>createHash('sha256').update(fs.readFileSync(p)).digest('hex'),completed=proof.cases.filter(c=>c.native.projection);
for(const [i,c] of proof.cases.entries())test(`original Player post-Base.Init ${i}: ${c.label}`,()=>{
 const before=structuredClone(c.input);
 if(c.native.projection)assert.deepEqual(nativePlayerStatePrefix(c.input),c.native.projection);
 else assert.throws(()=>nativePlayerStatePrefix(c.input));
 assert.deepEqual(c.input,before);
});
test('pinned binary and transitive verification scripts, no gameplay adapters',()=>{
 assert.equal(proof.generatorSha256,sha(new URL('scripts/verify-native-player-state-prefix.py',root)));
 for(const [n,h] of Object.entries(proof.dependencySha256))assert.equal(sha(new URL('scripts/'+n,root)),h);
 assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.deepEqual(proof.gameplayAdapters,[]);
 assert.ok(proof.systemAdapters.some(x=>x.includes('host x64 UCRT')));assert.ok(proof.systemAdapters.some(x=>x.includes('not target x86')));
});
test('ten completed prefixes stop at real configuration gate, not completed Player.Init',()=>{
 assert.equal(proof.totalCases,12);assert.equal(completed.length,10);
 for(const c of completed){assert.equal(c.native.phase,'player-config-gate');assert.equal(c.native.boundary,'0x7cba30');assert.equal(c.native.boundaryReturn,'0x75604d');assert.equal(c.native.stackDelta,-4);assert.equal(c.native.ebpRestoredAtBoundary,true);}
});
test('original logger initializes mutex and performs lock, formatting, debug capture and unlock',()=>{
 for(const c of proof.cases){
  assert.deepEqual(c.native.calls.slice(0,5).map(x=>x.function),['0xa112c0','0xa15770','0xa157f0','0xa159a0','0x9306c0']);
  assert.equal(c.native.logger.state,2);assert.equal(c.native.logger.mutexInitialized,1);assert.equal(c.native.logger.mutexUnlocked,true);assert.deepEqual(c.native.logger.allocationBytes,[32]);assert.equal(c.native.logger.newLine,1);assert.equal(c.native.logger.buffer,'');
 }
});
test('signed frame formatting uses explicit diagnostics, not the outer game clock',()=>{
 for(const c of completed){const line=c.native.logger.output[0];assert.ok(line.includes(`[Frame: ${c.input.frame}]`));assert.ok(line.endsWith('Variant 0 and Subtype 0\n'));}
 assert.ok(completed.some(c=>c.input.frame===-2147483648));assert.ok(completed.some(c=>c.input.frame===2147483647));
});
test('partial previous line appends without adding a second severity prefix',()=>{
 const c=completed.find(c=>!c.input.newLine);assert.equal(c.native.logger.formats.length,1);assert.ok(c.native.logger.output[0].startsWith('partial: [Frame: 0]'));assert.ok(!c.native.logger.output[0].includes('[INFO]'));
});
test('only trinket RNG index 97 advances once; all siblings and global MT remain intact',()=>{
 for(const c of completed){
  const expected=nativePlayerInitRng({seed:c.input.seed,counts:[733,190,50,98]}).vectors[1].records[97];assert.deepEqual(c.native.beforeRngRecord,expected);
  let x=expected[0];x=(x^(x>>>5))>>>0;x=(x^(x<<9))>>>0;x=(x^(x>>>7))>>>0;
  assert.deepEqual(c.native.afterRngRecord,[x,5,9,7]);assert.equal(c.native.projection.words[0x1380/4],x%7+6);assert.equal(c.native.projection.words[0x1384/4]&65535,0);
  assert.equal(c.native.onlySelectedRngSeedMayChange,true);assert.equal(c.native.globalRngUnchanged,true);
 }
});
test('entity HP is reset to one but is not red-heart health; active remains zero',()=>{
 for(const c of completed){const before=c.input.beforeWords,w=c.native.projection.words;assert.equal(before[0x380/4],0x41200000);assert.equal(w[0x380/4],0x3f800000);assert.equal(w[0x384/4],0x3f800000);assert.equal(w[0x170/4]&255,0);assert.equal(w[0x354/4],5);assert.equal(w[0x18fc/4],30);assert.equal(w[0x1394/4],3);}
});
test('nonempty effect list reaches real removal, not fabricated empty-container success',()=>{
 const c=proof.cases.find(c=>c.input.temporaryEffect),n=c.native;
 assert.equal(n.phase,'temporary-effect-remove');assert.equal(n.boundary,'0x793970');assert.equal(n.projection,null);assert.equal(n.temporaryContainer[0],0x200);assert.equal(n.temporaryContainer[1],n.temporaryContainer[2]);assert.equal(n.temporaryContainer[3]-n.temporaryContainer[1],16);assert.equal(n.ebpRestoredAtBoundary,false);assert.equal(n.callerFrameAndSehPreserved,true);assert.deepEqual(n.beforeRngRecord,n.afterRngRecord);
});
test('optional non-null interface stops before dispatch and does not consume trinket RNG',()=>{
 const n=proof.cases.find(c=>c.input.optionalInterface).native;assert.equal(n.phase,'optional-interface');assert.equal(n.boundary,'0x755c9f');assert.equal(n.projection,null);assert.deepEqual(n.beforeRngRecord,n.afterRngRecord);
});
test('configuration contents, shape, shared resources and boundaries remain intact',()=>{
 for(const c of proof.cases)for(const k of ['shapeUnchanged','configTablesUnchanged','sharedDefinitionsUnchanged','redzonesUnchanged','callerFrameAndSehPreserved'])assert.equal(c.native[k],true);
});
for(const [name,mutate] of Object.entries({zero:q=>q.seed=0,frame:q=>q.frame=.1,frameOverflow:q=>q.frame=2147483648,interface:q=>q.optionalInterface=true,effect:q=>q.temporaryEffect=true,missingNewline:q=>delete q.newLine,buffer:q=>q.buffer='\0',largeBuffer:q=>q.buffer='a'.repeat(129),words:q=>q.beforeWords.pop(),word:q=>q.beforeWords[0]=-1,record:q=>q.beforeRngRecord[1]=4,zeroRecord:q=>q.beforeRngRecord[0]=0,container:q=>q.beforeWords[0x150c/4]=1,variant:q=>q.beforeWords[0x2c/4]=1}))test('reject unverified Player state prefix '+name,()=>{
 const q=structuredClone(completed[0].input);mutate(q);assert.throws(()=>nativePlayerStatePrefix(q));
});
