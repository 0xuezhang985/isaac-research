import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,ACTIVE_DRAW_WEIGHT} from '../game.js';
import {ACTIVE_COOLDOWNS} from '../active-items.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>new Game(data,5,'isaac');

test('actives draw at half the weight of a passive with the same pool weight',()=>{
  assert.equal(ACTIVE_DRAW_WEIGHT,.5);
  const g=fresh();
  g.pools={test:[{id:1,weight:1,decrease:0,remove:0},{id:34,weight:1,decrease:0,remove:0}]};
  assert.equal(ACTIVE_COOLDOWNS[34]>0,true,'34 is an active');
  let act=0,pass=0;
  for(let i=0;i<4000;i++){if(g.drawItem('test')===34)act++;else pass++;}
  const ratio=act/pass;
  assert.ok(ratio>.4&&ratio<.6,`ratio stays near 0.5 (got ${ratio.toFixed(3)})`);
});

test('a passive with a bigger weight still outdraws an active, and actives stay obtainable',()=>{
  const g=fresh();
  g.pools={test:[{id:1,weight:3,decrease:0,remove:0},{id:44,weight:1,decrease:0,remove:0}]};
  let act=0;
  for(let i=0;i<4000;i++)if(g.drawItem('test')===44)act++;
  assert.ok(act>300,`the active still appears (${act}/4000)`);
  assert.ok(act<800,'but well below an equal-weight passive');
});

test('the real treasure pool still contains actives and depletion still consumes weight',()=>{
  const g=fresh();
  const actives=g.pools.treasure.filter(row=>ACTIVE_COOLDOWNS[row.id]);
  assert.ok(actives.length>=3,`treasure keeps actives (${actives.map(r=>r.id).join(',')})`);
  const target=actives[0];
  const before=target.weight;let drew=false;
  for(let i=0;i<4000&&!drew;i++)if(g.drawItem('treasure')===target.id)drew=true;
  const after=g.pools.treasure.find(row=>row.id===target.id).weight;
  assert.equal(drew,true,`${target.id} is reachable from the treasure pool`);
  assert.ok(after<before,'drawing it consumes pool weight as before');
});
