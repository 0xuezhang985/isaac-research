import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeCostumeSelection} from '../native-costume-selection.js';
const root=new URL('../',import.meta.url),read=p=>fs.readFileSync(new URL(p,root),'utf8');
const proof=JSON.parse(read('qa/item-costumes-10334/native-selection.json'));
const row=name=>proof.cases.find(c=>c.label===name);
test('selector proof pins original code and no game-function adapters',()=>{
  assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.deepEqual(proof.adapters,[]);assert.equal(proof.cases.length,251);
  assert.equal(proof.generatorSha256,crypto.createHash('sha256').update(fs.readFileSync(new URL('qa/item-costumes-10334/probe-selection.py',root))).digest('hex'));
  assert.equal(proof.snippets[0].start,'0x75c23a');assert.equal(proof.snippets[0].endExclusive,'0x75c6b2');
  assert.equal(proof.instructions,proof.cases.reduce((s,c)=>s+c.instructions,0));
  assert.ok(proof.cases.some(c=>c.originalLayerLookups>0));
});
for(const [i,c] of proof.cases.entries())test(`native costume selection ${i}: ${c.label}`,()=>assert.deepEqual(nativeCostumeSelection(c.input),c.native));
test('ties select the later record; only supplied matching layers are replaced',()=>{
  const q=structuredClone(row('priority tie and flying').input);q.costumes.forEach(c=>c.priority=0);
  const out=nativeCostumeSelection(q);assert.equal(out.slots[4].index,1);assert.equal(out.slots[6].index,1);assert.equal(out.slots[8].index,1);assert.equal(out.slots[1].index,-1);
});
test('a losing image can still supply the skin color',()=>{
  const out=nativeCostumeSelection(row('losing layer still supplies skin').input);
  assert.equal(out.slots[4].index,0);assert.equal(out.headSkin,9);assert.equal(out.headPriority,1);
});
test('body/head splitting consumes the producer-prepared duplicate and not a new logical item',()=>{
  const out=nativeCostumeSelection(row('mixed head-body prepared duplicate').input);
  assert.equal(out.slots[1].index,0);assert.equal(out.slots[4].index,1);assert.equal(out.slots[8].index,1);
  assert.equal(out.slots[6].index,2);
});
test('layer names use native first-match behavior, not numeric correspondence',()=>{
  const out=nativeCostumeSelection(row('first same-name layer').input);assert.equal(out.slots[4].layerId,0);assert.equal(out.slots[8].layerId,2);
});
test('unsupported or missing preparation fails without silent guesses',()=>{
  const changes=[q=>q.layerNames.pop(),q=>delete q.flying,q=>q.playerType=1.5,q=>q.layerNames[4]='头',q=>q.costumes[0].priority=NaN,q=>delete q.costumes[0].config.forceHead,q=>q.costumes[0].layers[0].id=Infinity,q=>{q.restricted=true;q.costumes[0].config=null;}];
  for(const f of changes){const q=structuredClone(row('spoon head slots').input);f(q);assert.throws(()=>nativeCostumeSelection(q));}
});
test('native corpus catches eight plausible incorrect selector implementations',async()=>{
  const src=read('native-costume-selection.js'),mutations=[
    ['tie-first','c.priority>=s.priority','c.priority>s.priority'],
    ['ignore-flight','q.flying&&!c.flying&&s.body','false'],
    ['wrong-body-slots','[1,2,3,11]','[1,2,3]'],
    ['last-layer-name',"c.layers.find(l=>l.name===q.layerNames[i])","c.layers.findLast(l=>l.name===q.layerNames[i])"],
    ['ignore-color-only','cfg.forceHead&&','false&&'],
    ['ignore-214','[8,11].includes(q.playerType)','false'],
    ['no-split','selected>0&&bodyIndex===headIndex','false&&bodyIndex===headIndex'],
    ['ignore-hidden','if(q.hidden||','if(false||'],
  ];
  for(const [name,from,to] of mutations){assert.ok(src.includes(from),name);const mod=await import('data:text/javascript;base64,'+Buffer.from(src.replace(from,to)).toString('base64'));
    assert.ok(proof.cases.some(c=>JSON.stringify(mod.nativeCostumeSelection(c.input))!==JSON.stringify(c.native)),name);
  }
});
test('prepared inputs remain immutable and selector is not silently shipped as a complete costume engine',()=>{
  for(const c of proof.cases){const before=structuredClone(c.input);nativeCostumeSelection(c.input);assert.deepEqual(c.input,before);}
  assert.match(read('item-costume-runtime.js'),/native-costume-selection/);
});
