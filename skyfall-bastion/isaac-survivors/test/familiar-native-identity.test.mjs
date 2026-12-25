import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {FAMILIARS} from '../content.js';
import {familiarVariant} from '../familiar-variants.js';

const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
for(const [id,config] of Object.entries(FAMILIARS))test(`familiar ${id}: runtime identity agrees with the selected source entity, not filename`,()=>{
  const actor=data.actors[config.kind];assert.equal(Number(actor.entity.id),3);
  assert.equal(familiarVariant(Number(id)),Number(actor.entity.variant));
  const g=new Game(data,7,'isaac');g.addItem(Number(id));
  for(const f of g.familiars.filter(f=>f.item===Number(id)))assert.equal(f.variant,Number(data.actors[f.kind].entity.variant));
});
for(const id of [73,207])test(`growing familiar ${id}: each level changes native identity with the actor`,()=>{
  const g=new Game(data,7,'isaac');
  for(let n=1;n<=5;n++){
    g.addItem(id);const familiars=g.familiars.filter(f=>f.item===id);assert.equal(familiars.length,n<5?1:2);if(n===5)assert.deepEqual(familiars.map(f=>f.level),[4,1]);
    const f=familiars[0];assert.equal(f.level,Math.min(4,n));
    assert.equal(f.kind,FAMILIARS[id].levels[f.level-1].kind);
    assert.equal(f.variant,Number(data.actors[f.kind].entity.variant));
  }
});
test('filename numbers are not reliable entity variant IDs',()=>{
  assert.match(data.actors.famLilBrimstone.source,/003\.275_/);assert.equal(Number(data.actors.famLilBrimstone.entity.variant),61);
  assert.match(data.actors.famBallOfBandages2.source,/003\.207_/);assert.equal(Number(data.actors.famBallOfBandages2.entity.variant),70);
  assert.equal(familiarVariant(99999),undefined,'unknown identities must not fall back to an item ID');
});
