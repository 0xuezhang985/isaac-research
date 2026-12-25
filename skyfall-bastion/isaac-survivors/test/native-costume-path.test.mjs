import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeCostumePath} from '../native-costume-path.js';
const root=new URL('../',import.meta.url),read=p=>fs.readFileSync(new URL(p,root),'utf8');
const proof=JSON.parse(read('qa/costume-skins-10334/native-skins.json'));
const expected=c=>({...c.native,queries:c.native.queries.map(({caller,...q})=>q)});
test('skin-path proof pins exact code and explicitly declares file-existence boundary',()=>{
  assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(proof.generatorSha256,crypto.createHash('sha256').update(read('qa/costume-skins-10334/probe.py')).digest('hex'));
  assert.equal(proof.dependencySha256,crypto.createHash('sha256').update(read('qa/costume-producer-10334/probe.py')).digest('hex'));
  assert.equal(proof.cases.length,3485);assert.equal(proof.cases.filter(c=>c.sourceItem).length,40);
  assert.equal(proof.instructions,proof.cases.reduce((s,c)=>s+c.instructions,0));
  assert.equal(proof.originalInstructions,proof.instructions-Object.values(proof.adapters).reduce((s,n)=>s+n,0));
  assert.ok(proof.adapters.preparedFileExists>0);assert.ok(proof.code.some(c=>c.start==='0x75b540'));assert.ok(proof.code.some(c=>c.start==='0x8f5ad0'));
  assert.match(proof.scope,/not native VFS/);
});
for(const [i,c] of proof.cases.entries())test(`native skin path ${i}: color ${c.input.skin}, character ${c.input.playerType}`,()=>{
  assert.deepEqual(nativeCostumePath(c.input),expected(c));assert.equal(c.stackRestored,true);assert.equal(c.inputUnchanged,true);
  // Regression for a verifier input-alias bug: inputs must describe what ran.
  for(const q of c.native.queries)assert.equal(q.exists,c.input.existing.includes(q.path));
});
test('original spoon family selects supplied black sheet; Babylon keeps its original sheet when no alternate is supplied',()=>{
  for(const id of [3,192])for(const c of proof.cases.filter(c=>c.sourceItem===id&&c.input.skin===1)){
    assert.match(c.native.path,/_black\.png$/);assert.equal(c.native.skinApplied,true);
  }
  for(const c of proof.cases.filter(c=>c.sourceItem===122))assert.equal(c.native.path,c.input.path);
});
test('input values stay immutable and unsupported data is not silently approximated',()=>{
  for(const c of proof.cases){const old=structuredClone(c.input);nativeCostumePath(c.input);assert.deepEqual(c.input,old);}
  const q=structuredClone(proof.cases[0].input);
  for(const change of [x=>delete x.flags,x=>x.path='中文',x=>x.path='a\0b',x=>x.skin=1.1,x=>x.playerCount=65,x=>x.existing=['中文'],x=>x.characterPath='x'.repeat(512)]){
    const r=structuredClone(q);change(r);assert.throws(()=>nativeCostumePath(r));
  }
  assert.throws(()=>nativeCostumePath({...q,path:'x'.repeat(507)+'.png',skin:0}),/exceeds/);
});
test('corpus rejects eight plausible incorrect path rules',async()=>{
  const src=read('native-costume-path.js'),mutants=[
    ['case-insensitive-costumes',"path.slice(i-8,i)==='costumes'","path.slice(i-8,i).toLowerCase()==='costumes'"],
    ['first-directory','let i=path.length-1;i>=8;i--','let i=8;i<path.length;i++'],
    ['skip-backslash',"path[i]==='\\\\'",'false'],
    ['wrong-table-bound','q.playerType<q.playerCount','q.playerType<=q.playerCount'],
    ['wrong-color-sentinel','q.skin!==-1','q.skin!==0'],
    ['wrong-default-color',"??'_white'","??'_red'"],
    ['first-dot',"path.lastIndexOf('.')","path.indexOf('.')"],
    ['wrong-grey-spelling',"5:'_grey'","5:'_gray'"],
  ];
  for(const [name,from,to] of mutants){assert.ok(src.includes(from),name);const m=await import('data:text/javascript;base64,'+Buffer.from(src.replace(from,to)).toString('base64'));assert.ok(proof.cases.some(c=>JSON.stringify(m.nativeCostumePath(c.input))!==JSON.stringify(expected(c))),name);}
});
test('path projection is used by the bounded item costume runtime',()=>{
  assert.match(read('item-costume-runtime.js'),/native-costume-path/);
});
