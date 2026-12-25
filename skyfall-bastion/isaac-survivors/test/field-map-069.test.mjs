import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const map=JSON.parse(fs.readFileSync(new URL('../qa/event-items/player-field-map.json',import.meta.url),'utf8'));
const runner=fs.readFileSync(new URL('../scripts/native_stat_runner.py',import.meta.url),'utf8');

test('the map says one int index covers four bytes, and the three anchors agree',()=>{
  assert.equal(map.stride,4);
  for(const a of map.anchors)assert.equal(a.index*map.stride,a.offset,`${a.name} anchor`);
});

test('every stat offset in the map matches the emulator runner, so the two cannot drift apart',()=>{
  const line=/STATS=\[([^\]]*)\]/.exec(runner)[1];
  const pairs=[...line.matchAll(/\((0x[0-9a-f]+),'([a-zA-Z]+)'\)/g)].map(m=>({offset:parseInt(m[1],16),name:m[2]}));
  assert.ok(pairs.length>=6);
  for(const p of pairs){
    const row=map.fields.find(f=>f.name===p.name);
    assert.ok(row,`${p.name} is mapped`);
    assert.equal(row.offset,p.offset,`${p.name} offset`);
    assert.equal(row.index*map.stride,row.offset,`${p.name} index arithmetic`);
  }
});

test('the two fields the demo already ported are present with their proven offsets',()=>{
  const byName=Object.fromEntries(map.fields.map(f=>[f.name,f]));
  assert.equal(byName.bloodyLustHits.offset,0x137c);
  assert.equal(byName.playerType.offset,0x13c0);
  assert.equal(byName.luck.index,0x55b);
});

test('damage sits at the index the cache pseudocode would use for it',()=>{
  const damage=map.fields.find(f=>f.name==='damage');
  assert.equal(damage.index,0x51c);
  assert.equal(damage.index,0x1470/4);
});
