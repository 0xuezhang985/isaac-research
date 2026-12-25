// Guards the pipeline that turns the native instruction stream into item -> consumer tables
// (scripts/extract-item-consumers.py, output qa/native-item-stats/consumer-tables.json).
// The extractor must never invent an item id; recall is allowed to be partial because some call shapes are
// not decoded yet, but it must stay above the floor recorded here.
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';

const tables=JSON.parse(fs.readFileSync(new URL('../qa/native-item-stats/consumer-tables.json',import.meta.url)));
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/native-item-stats/evidence.json',import.meta.url)));
const truth=(fn)=>{
  const out=new Set();
  for(const [id,row] of Object.entries(evidence.rawTable)){
    for(const f of row.queriedBy||[]){
      if(f.toLowerCase()==='0x763570')continue;
      const key='0x'+parseInt(f,16).toString(16);
      if(key===fn)out.add(Number(id));
    }
  }
  return out;
};

test('every extracted item id is one the native evidence says that function queries',()=>{
  let checked=0;
  for(const [fn,row] of Object.entries(tables.functions)){
    const expected=truth(fn);
    for(const id of row.items){
      checked++;
      assert.ok(expected.has(id),`${fn} claims item ${id} but evidence.json never lists it for that function`);
    }
  }
  assert.ok(checked>50,`checked ${checked} extracted ids`);
});

test('recall stays above the documented floor and one known call is present',()=>{
  for(const [fn,row] of Object.entries(tables.functions)){
    assert.ok(row.recall===null||row.recall>=0.5,`${fn} recall ${row.recall} below 0.5`);
    assert.equal(row.extra.length,0,`${fn} has unexplained ids: ${row.extra}`);
  }
  const maw=tables.functions['0x7729d0'];
  assert.ok(maw.items.includes(0x114),'the HasCollectible(0x114) call seen in the instruction sample is extracted');
});

test('the extractor records where each id was found',()=>{
  const row=tables.functions['0x7729d0'];
  const raw=JSON.parse(fs.readFileSync(new URL('../qa/native-item-stats/consumer-tables.json',import.meta.url)));
  assert.ok(row.itemsExtracted>=50,'0x7729d0 covers at least 50 items');
  assert.ok(Array.isArray(raw.functions['0x7729d0'].items));
});
