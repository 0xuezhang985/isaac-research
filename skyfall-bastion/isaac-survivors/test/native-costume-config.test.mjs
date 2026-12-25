import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeCostumeConfig,nativePreparedCostumeRecords} from '../native-costume-config.js';
import {nativeCostumeSelection} from '../native-costume-selection.js';
const root=new URL('../',import.meta.url),read=p=>fs.readFileSync(new URL(p,root),'utf8');
const proof=JSON.parse(read('qa/costume-producer-10334/native-producer.json'));
const names=['glow','body','body0','body1','head','head0','head1','head2','head3','head4','head5','top0','extra','ghost','back'];
const baseLayers=names.map((name,i)=>({name,body:[1,2,3,11].includes(i)}));
function project(c,parse=nativeCostumeConfig,produce=nativePreparedCostumeRecords){
  const cfg=parse(c.input.config),kind={none:0,passive:1,active:3,familiar:4,trinket:2}[cfg.type]??1;
  const records=produce(cfg,c.input.layers,{...c.input,kind,baseLayers});
  const selection=nativeCostumeSelection({layerNames:names,playerType:c.input.playerType,baseCostumeId:0,baseSkin:c.input.baseSkin,flying:c.input.flying,restricted:false,hidden:false,only625:false,effectsDisabled:false,effects:[],costumes:records.map(r=>({...r,config:{kind:r.configKind,id:r.configId,forceHead:cfg.forceHeadColor,forceBody:cfg.forceBodyColor}}))});
  return {cfg,records,selection};
}
test('costume producer proof pins code, declared environment services and prepared boundaries',()=>{
  assert.equal(proof.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(proof.cases.length,1068);assert.equal(proof.producerCases.length,82);
  assert.equal(proof.generatorSha256,crypto.createHash('sha256').update(read('qa/costume-producer-10334/probe.py')).digest('hex'));
  assert.equal(proof.dependencySha256,crypto.createHash('sha256').update(read('qa/item-costumes-10334/probe-selection.py')).digest('hex'));
  assert.equal(proof.instructions,[...proof.cases,...proof.producerCases].reduce((n,c)=>n+c.instructions,0));
  assert.equal(proof.originalInstructions,proof.instructions-Object.values(proof.adapters).reduce((a,b)=>a+b,0));
  assert.deepEqual(Object.keys(proof.adapters),['memcpy','memmove','operatorNew','sizedDelete','atoi','malloc','free','InitializeCriticalSection','EnterCriticalSection','LeaveCriticalSection','DeleteCriticalSection']);
  for(const k of ['InitializeCriticalSection','EnterCriticalSection','LeaveCriticalSection','DeleteCriticalSection'])assert.ok(proof.adapters[k]>0);
  for(const start of ['0x7275c4','0x728483','0x75d518','0x75d66f','0x7de0e0','0x407690','0x75bf00','0x75c23a'])assert.ok(proof.code.some(c=>c.start===start),start);
  assert.equal(proof.sources.length,5);assert.equal(proof.cases.filter(c=>c.label.includes('/costumes2.xml#')).length,971);
});
for(const [i,c] of proof.cases.entries())test(`native config ${i}: ${c.label}`,()=>{
  assert.deepEqual(nativeCostumeConfig(c.input),c.native);assert.equal(c.xmlNodesImmutable,true);
  const b=Buffer.from(c.installedConfigHex,'hex');assert.equal(b.readInt32LE(0),c.native.priority);assert.equal(b.readInt32LE(8),c.native.skinColor);
  for(const [key,off] of [['hasOverlay',4],['isFlying',5],['hasSkinAlt',6],['overwriteColor',12],['forceHeadColor',13],['forceBodyColor',14]])assert.equal(Boolean(b[off]),c.native[key]);
});
for(const [i,c] of proof.producerCases.entries())test(`native prepared AddCostume ${i}: ${c.config.type} ${c.config.itemId}`,()=>{
  const out=project(c);assert.deepEqual(out.cfg,c.config);assert.deepEqual(out.records,c.records);assert.deepEqual(out.selection,c.selection);
  assert.equal(c.nativeSelectorReached,true);assert.equal(c.configImmutable,true);assert.equal(c.imageHandlesPreparedNull,true);
  assert.equal(c.splitCount,out.records.length);assert.equal(c.independentCaches,c.splitCount>1);
  assert.equal(c.spriteStates.length,c.splitCount);
  for(const states of c.spriteStates){assert.deepEqual(states,c.spriteStates[0]);for(const s of states)assert.deepEqual(s,{frameBits:0x40200000,playing:true,events:0x80,history:0x180,layers:[1,0,2],channels:[3,4]});}
});
test('mixed body/head records are independent objects, not a shared mutable duplicate',()=>{
  const c=proof.producerCases.find(c=>c.splitCount===2),{records}=project(c);
  records[0].layers[0].name='changed';assert.notEqual(records[0].layers[0].name,records[1].layers[0].name);
});
test('unsupported inputs reject instead of inventing native behavior',()=>{
  for(const input of [{root:'头',attributes:[]},{root:'\0',attributes:[]},{root:'',attributes:[['id','2147483648']]},{root:'x'.repeat(511),attributes:[['anm2path','x']]},{root:'',attributes:Array(65).fill(['id','1'])}])assert.throws(()=>nativeCostumeConfig(input));
  const c=proof.producerCases[0],cfg=nativeCostumeConfig(c.input.config),opts={...c.input,kind:1,baseLayers};
  assert.throws(()=>nativePreparedCostumeRecords(cfg,[],opts),/no-layer/);
  assert.throws(()=>nativePreparedCostumeRecords(cfg,[{name:'unmatched',id:0}],opts),/no-layer/);
  assert.throws(()=>nativePreparedCostumeRecords(cfg,c.input.layers,{...opts,baseLayers:[]}));
  assert.throws(()=>nativePreparedCostumeRecords({...cfg,hasOverlay:1},c.input.layers,opts));
});
test('native corpus rejects ten plausible incorrect configuration/producer rules',async()=>{
  const src=read('native-costume-config.js'),mutations=[
    ['default-skin-zero','skinColor:-1','skinColor:0'],
    ['uppercase-true',"value==='True'","value==='TRUE'"],
    ['no-root','out.anm2Path=root+value','out.anm2Path=value'],
    ['lose-skin-alternative','skinAlt:config.hasSkinAlt','skinAlt:false'],
    ['wrong-challenge','challenge===13','challenge===12'],
    ['challenge-all-kinds','[1,3,4].includes(kind)','true'],
    ['missing-byte-truncation','addFlag:addFlag&255','addFlag:addFlag'],
    ['no-split','length:found.some(l=>l.body)&&found.some(l=>!l.body)?2:1','length:1'],
    ['always-split','length:found.some(l=>l.body)&&found.some(l=>!l.body)?2:1','length:2'],
    ['no-int32-wrap','config.itemId===424?3:0))|0','config.itemId===424?3:0))'],
  ];
  for(const [name,from,to] of mutations){assert.ok(src.includes(from),name);const mod=await import('data:text/javascript;base64,'+Buffer.from(src.replace(from,to)).toString('base64'));
    const mismatch=proof.cases.some(c=>JSON.stringify(mod.nativeCostumeConfig(c.input))!==JSON.stringify(c.native))||proof.producerCases.some(c=>{
      // Valid native fixtures must not be rejected by a mutated implementation.
      try{const o=project(c,mod.nativeCostumeConfig,mod.nativePreparedCostumeRecords);return JSON.stringify(o.records)!==JSON.stringify(c.records)||JSON.stringify(o.selection)!==JSON.stringify(c.selection);}catch{return true;}
    });
    assert.ok(mismatch,name);
  }
});
test('inputs stay unchanged; bounded runtime integration preserves input immutability',()=>{
  for(const c of proof.cases){const before=structuredClone(c.input);nativeCostumeConfig(c.input);assert.deepEqual(c.input,before);}
  for(const c of proof.producerCases){const before=structuredClone(c.input);project(c);assert.deepEqual(c.input,before);}
  assert.match(read('item-costume-runtime.js'),/native-costume-config/);
});
