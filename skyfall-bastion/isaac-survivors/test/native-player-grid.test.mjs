import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativePlayerGridClass as query,nativePlayerTypeGroup as health} from '../native-player-grid.js';
const root=new URL('../',import.meta.url),e=JSON.parse(fs.readFileSync(new URL('qa/native-player-grid-evidence.json',root),'utf8'));
const base=()=>structuredClone(e.cases[0].input);
test('player grid evidence includes all original helpers without predicate replacements',()=>{
  assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');assert.equal(e.totalCases,1065);assert.equal(e.mismatches,0);assert.equal(e.codeBytes,1223);
  assert.deepEqual(e.snippets.map(s=>s.name),['query','base_class','door_gate','obstacle_center','type_group','effect_gate','paired_gate']);assert.match(e.syntheticBoundaries[0],/no callback replacements/);
  assert.equal(e.generatorSha256,crypto.createHash('sha256').update(fs.readFileSync(new URL('scripts/verify-native-player-grid.py',root))).digest('hex'));
});
for(const [i,row] of e.cases.entries())test(`native player grid fixture ${i+1}`,()=>assert.equal(query(row.input),row.native));
for(const row of e.playerTypeGroups)test(`native numeric player-type grouping ${row.playerType}`,()=>assert.equal(health(row.playerType),row.native));
test('normal player cannot pass the special door but native type group 2 can',()=>{
  const q=base();assert.equal(query(q),4);q.player.playerType=10;assert.equal(query(q),5);
  q.grid[0].entity.stateC=2;assert.equal(query(q),4);q.grid[0].entity.stateC=1;q.grid[0].entity.flags3a0=0;assert.equal(query(q),4);
});
test('effect type and disabled state participate in passage, without treating every ID 112 as equivalent',()=>{
  const q=base();q.player.effects=[{type:1,id:112}];assert.equal(query(q),4);
  q.player.effects=[{type:0,id:112}];assert.equal(query(q),5);q.player.effectsDisabled=true;assert.equal(query(q),4);
  q.player.playerType=39;assert.equal(query(q),5);
});
test('mirror-field permission still obeys player body restrictions',()=>{
  const q=base();q.gameField1830c=1;assert.equal(query(q),5);
  for(const [key,value] of [['variant',1],['flag20a9',true],['hasParent',true]]){const r=structuredClone(q);r.player[key]=value;assert.equal(query(r),4);}
});
test('linked living/dead Lazarus gate uses the original flag and strict partner-index ordering',()=>{
  for(const playerType of [29,38]){
    const q=base();q.gameField1830c=1;Object.assign(q.player,{playerType,flag172:true,partnerIndex:0,playerIndex:1});assert.equal(query(q),4);
    for(const partnerIndex of [null,-1,1,2]){const r=structuredClone(q);r.player.partnerIndex=partnerIndex;assert.equal(query(r),5);}
    q.player.partnerIsSelf=true;assert.equal(query(q),5);q.player.partnerIsSelf=false;q.player.flag172=false;assert.equal(query(q),5);
  }
});
test('small round obstacle uses inclusive radius 18, not the whole grid square',()=>{
  const q=base();Object.assign(q.grid[0].entity,{type:14,variant:0,collisionClass:3});q.x=458;assert.equal(query(q),3);
  q.x=458.01;assert.equal(query(q),0);q.x=459;q.y=379;assert.equal(query(q),0);
});
test('large obstacle quadrants use native shifted centers and inclusive radius 38',()=>{
  const rows=e.cases.filter(r=>r.input.grid[0]?.entity?.type===14&&r.input.grid[0].entity.variant===7&&r.input.y===380);
  const edge=rows.find(r=>r.input.x===498),outside=rows.find(r=>r.input.x>498);
  assert.ok(edge&&outside);assert.equal(query(edge.input),3);assert.equal(query(outside.input),0);
});
test('other solids do not acquire the round-obstacle exception',()=>{
  const q=base();Object.assign(q.grid[0].entity,{type:2,collisionClass:3});q.x=459;q.y=379;assert.equal(query(q),3);
});
test('negative grid indices are walls unless the original special room rule applies',()=>{
  const q=base();q.x=-100;assert.equal(query(q),4);q.definitionField0=35;q.definitionField8=16;assert.equal(query(q),0);
});
test('snapshots reject missing, sparse, duplicate and unsupported records',()=>{
  for(const k of Object.keys(base())){const q=base();delete q[k];assert.throws(()=>query(q),undefined,k);}
  for(const k of Object.keys(base().player)){const q=base();delete q.player[k];assert.throws(()=>query(q),undefined,k);}
  const q=base();q.grid.push(structuredClone(q.grid[0]));assert.throws(()=>query(q),RangeError);
  q.grid=new Array(2);assert.throws(()=>query(q),TypeError);q.grid=[];q.player.effects=new Array(1);assert.throws(()=>query(q),TypeError);
  for(const n of [-1,41,1.5,NaN])assert.throws(()=>health(n),RangeError);
});
test('query never changes supplied player, grid or effect state',()=>{
  const q=base();q.player.effects=[{type:0,id:112}];const before=JSON.stringify(q);query(q);assert.equal(JSON.stringify(q),before);
});
