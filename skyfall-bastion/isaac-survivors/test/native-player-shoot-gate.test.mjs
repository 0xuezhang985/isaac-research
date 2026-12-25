import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {nativeConfigDefaults,nativePlayerShootGate} from '../native-player-shoot-gate.js';
const e=JSON.parse(fs.readFileSync(new URL('../qa/native-player-shoot-gate-evidence.json',import.meta.url),'utf8'));
const permissions=Object.fromEntries(Object.entries(e.sourceRows).map(([k,rows])=>[k,rows.map(x=>x.canShoot)]));
test('source scope and exact XML permission identities, not character coverage',()=>{
 assert.equal(e.totalCases,1913);assert.equal(e.matrixCases,1886);assert.equal(e.constructors.length,88);
 assert.deepEqual(e.sourceRows.players.filter(x=>!x.canShoot).map(x=>x.id),[13]);
 assert.deepEqual(e.sourceRows.challenges.filter(x=>!x.canShoot).map(x=>x.id),[6,8,13,19,23,27,30,36,38,42]);
 assert.deepEqual(e.prefixEvidence.afterRngRecord,[2902250330,5,9,7]);
});
test('all 88 actual config constructors match independent defaults including untouched padding',()=>{
 for(const row of e.constructors)assert.deepEqual(nativeConfigDefaults(row.kind),{words:row.words,tree:row.tree},`${row.kind}:${row.index}`);
});
test('1886 isolated gate matrix comparisons, not 1886 natural starts',()=>{
 for(const [i,row] of e.cases.slice(0,1886).entries())assert.deepEqual(nativePlayerShootGate(row.input,permissions),row.native.projection,String(i));
});
for(const [i,row] of e.cases.slice(1886).entries())test(`edge/joined ${i}: ${row.label}`,()=>{
 if(row.native.projection)assert.deepEqual(nativePlayerShootGate(row.input,permissions),row.native.projection);
 else assert.throws(()=>nativePlayerShootGate(row.input,permissions),new RegExp(row.native.boundary));
});
test('all raw runs preserve unrelated player bytes, RNG/shape, definitions and caller frame',()=>{
 for(const row of e.cases)for(const k of ['allOtherPlayerBytesUnchanged','rngAndShapeUnchanged','configAndSharedDefinitionsUnchanged','callerFrameAndSehPreserved'])assert.equal(row.native[k],true);
});
test('joined prefix stops at actual resize, never pretends it completed',()=>{
 const rows=e.cases.filter(x=>x.native.phase==='inventory-resize');assert.equal(rows.length,14);
 for(const row of rows){assert.equal(row.native.boundary,'0x7310e0');assert.equal(row.native.stackDelta,-4);assert.deepEqual(row.native.tail,{returnAddress:'0x7560ea',requestedSize:733,receiverOffset:0x16c8});}
});
test('challenge false short-circuits player data but does not skip index validity',()=>{
 const row=e.cases.find(x=>x.input.playerType===13&&x.input.challenge===6);
 assert.deepEqual(row.native.configReads,[{kind:'challenge',index:6}]);
 assert.throws(()=>nativePlayerShootGate({...row.input,playerType:-1},permissions),/0xa112c0/);
});
test('nonzero variant bypasses ordinary tables and unknown external mode does not fake return',()=>{
 const input={...e.cases[0].input,variant:1,specialType:26,playerType:-1,mode:2};
 assert.deepEqual(nativePlayerShootGate(input,permissions).configReads,[]);
 assert.throws(()=>nativePlayerShootGate({...input,specialType:0},permissions),/0x7cbb27/);
});
test('bounded counterfactual prelude preserves neighboring bytes and copies raw velocity',()=>{
 const q={...e.cases[0].input,entry:'joined',variant:1,velocityBits:[0x3f800000,0xbf800000]};
 const v=nativePlayerShootGate(q,permissions);assert.equal(v.fields[0],0xa5a50101);assert.equal(v.fields[5],0xa5a50000);assert.equal(v.fields[7],0xa5a5a500);assert.deepEqual(v.fields.slice(11),q.velocityBits);
});
test('no mutation of caller state/config',()=>{
 const q=structuredClone(e.cases[1886].input),p=structuredClone(permissions),before=JSON.stringify([q,p]);nativePlayerShootGate(q,p);assert.equal(JSON.stringify([q,p]),before);
});
test('unverified or missing config/input is rejected',()=>{
 for(const patch of [{entry:'unknown'},{initialFields:[]},{velocityBits:[]},{mode:0xffffffff},{challenge:-1},{override:1}])assert.throws(()=>nativePlayerShootGate({...e.cases[0].input,...patch},permissions),RangeError);
 assert.throws(()=>nativePlayerShootGate(e.cases[0].input,{players:[],challenges:[]}),RangeError);
 assert.throws(()=>nativeConfigDefaults('unknown'),RangeError);
});
test('evidence retains source identity and no gameplay adapters',()=>{
 assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.deepEqual(e.gameplayAdapters,[]);
 assert.equal(e.snippets.filter(x=>x.name.startsWith('shoot-gate-')).reduce((n,x)=>n+x.bytes,0),1397);
});
