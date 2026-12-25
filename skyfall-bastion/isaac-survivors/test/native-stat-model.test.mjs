import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeStats,TEAR_FLAGS} from '../native-stat-model.js';
import {NATIVE_ITEM_STATS} from '../native-item-stats.js';
const root=new URL('../',import.meta.url),read=p=>fs.readFileSync(new URL(p,root));
const e=JSON.parse(read('qa/native-item-stats/evidence.json'));
const close=(a,b,label)=>assert.ok(Math.abs(a-b)<=1e-4*Math.max(1,Math.abs(b)),`${label}: ${a} != ${b}`);

test('evidence is locked to the analysed PE, generator, runner and shipped data',()=>{
  assert.equal(e.peSha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  assert.equal(e.generatorSha256,crypto.createHash('sha256').update(read('scripts/extract-native-item-stats.py')).digest('hex'));
  assert.equal(e.runnerSha256,crypto.createHash('sha256').update(read('scripts/native_stat_runner.py')).digest('hex'));
  assert.equal(e.modelSha256,crypto.createHash('sha256').update(read('native-item-stats.js')).digest('hex'));
  assert.deepEqual(NATIVE_ITEM_STATS,e.model);assert.equal(e.cacheFlags,'0x47f');
  assert.equal(Object.keys(e.rawTable).length,723);assert.equal(e.validation.combos,3000);assert.deepEqual(e.validation.mismatches,[]);
});

test('native character baselines match the original EvaluateItems output',()=>{
  const want={isaac:[3.5,10,1,260,1],magdalene:[3.5,10,1,260,.85],cain:[4.2,10,1,180,1.3],judas:[4.725,10,1,260,1],samson:[3.5,11.00357,1.31,200,1.1]};
  for(const [name,[damage,delay,shot,range,speed]] of Object.entries(want)){
    const s=nativeStats(name,{});close(s.damage,damage,name);close(s.fireDelay,delay,name);close(s.shotSpeed,shot,name);close(s.range,range,name);close(s.speed,speed,name);
  }
});

test('JS model reproduces every native emulator combo (3000 inventories, 5 characters, 1-3 copies, Bloody Lust)',()=>{
  for(const [i,combo] of e.combos.entries()){
    const items=Object.fromEntries(Object.entries(combo.items).map(([k,v])=>[k,v]));
    const s=nativeStats(combo.character,items,{bloodyLustHits:combo.bloodyLustHits}),n=combo.native,tag=`combo ${i} ${combo.character} ${JSON.stringify(combo.items)}`;
    close(s.damage,n.damage,tag+' damage');close(s.tearsPerSecond,n.tears,tag+' tears');close(s.shotSpeed,n.shotSpeed,tag+' shot');
    close(s.range,n.range,tag+' range');close(s.speed,n.speed,tag+' speed');close(s.luck,n.luck,tag+' luck');
    assert.equal(s.flags,n.flags,tag+' flags');s.color.forEach((c,k)=>close(c,n.color[k],tag+' color'+k));
  }
});

test('documented native rules: shared multiplier, ordered accumulator, colour chain and overlay',()=>{
  close(nativeStats('isaac',{4:1,12:1}).damage/nativeStats('isaac',{4:1,12:1},{}).damage,1,'stable');
  // Cricket's Head and Magic Mushroom share one x1.5; Odd Mushroom (thin) scales earlier ups by 0.9 then -0.4.
  const both=nativeStats('isaac',{4:1,12:1}),U=.5+.3;close(both.damage,3.5*Math.sqrt(1+1.2*U)*1.5,'shared x1.5');
  close(nativeStats('isaac',{7:1,120:1}).damage,3.5*Math.sqrt(1+1.2*(1*.9-.4)),'ordered ups');
  assert.deepEqual(nativeStats('isaac',{3:1,336:1}).color,nativeStats('isaac',{3:1}).color,'Spoon Bender precedes Dead Onion');
  const ghost=nativeStats('isaac',{3:1,115:1}).color;close(ghost[3],.5,'Ouija alpha overlay');close(ghost[0],.4*1.5,'Ouija tint overlay');
  assert.equal(nativeStats('isaac',{336:1}).flags,TEAR_FLAGS.spectral|TEAR_FLAGS.piercing);assert.equal(nativeStats('isaac',{5:1}).flags,TEAR_FLAGS.boomerang);
  close(nativeStats('isaac',{336:3}).shotSpeed,.6,'shot speed clamp');close(nativeStats('cain',{12:3,101:3}).speed,2,'speed cap');
});
