import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,stats,COMBAT} from '../game.js';
import {ITEMS} from '../content.js';
import {tearCollisionRadius,tearScale} from '../native-tears.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const e=JSON.parse(fs.readFileSync(new URL('../qa/native-item-stats/evidence.json',import.meta.url)));
const flightCacheEvidence=JSON.parse(fs.readFileSync(new URL('../qa/falling-cache-10320/native-producers.json',import.meta.url))).cases;
const NAMES={80:['The Pact','契约'],183:['Tooth Picks','牙签'],306:['Sagittarius','人马座'],379:['Pupula Duplex','双瞳'],443:['Apple!','苹果！']};
const fresh=(items=[])=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;for(const id of items)g.addItem(id);g.shots=[];return g;};
const shoot=(id)=>{const g=fresh([id]);g.tearRng.next=()=>0x7fffffff;g.shoot(0);return g.shots[0];};

test('the five tear items are the reviewed generator classification with official names and icons',()=>{
  for(const [id,[en,zh]] of Object.entries(NAMES)){
    assert.equal(ITEMS[id].en,en);assert.equal(ITEMS[id].zh,zh);assert.equal(ITEMS[id].tear,true);
    assert.ok(e.classification[id][0].startsWith('tear item: '),`${id} classification`);
    assert.ok(e.rawTable[id].queriedBy.every(q=>['0x763570','0x7bf6c0','0x781b90'].includes(q)),`${id} query sites`);
    const row=data.items.find(item=>item.id===+id);
    assert.ok(row&&fs.existsSync(new URL('../'+row.icon,import.meta.url)),`icon ${id}`);
    assert.equal(row.name[0],en);assert.ok(Object.values(data.pools).flat().some(r=>r.id===+id),`pool ${id}`);
  }
  // 1.03.0: 89 is admitted as a behaviour-only item (qa/behaviour-only.json records the evidence); 254 stays out.
  const behaviourOnly=JSON.parse(fs.readFileSync(new URL('../qa/behaviour-only.json',import.meta.url))).items.map(x=>x.id);
  assert.deepEqual([...behaviourOnly].sort((a,b)=>a-b),[89,259,393,596]);
  assert.equal(ITEMS[89].tear,undefined,'89 carries a flag, not tear parameters');
  assert.match(ITEMS[89].desc[0],/slow on hit/);
  assert.equal(ITEMS[254],undefined,'254 stays out: no item-level evidence');
  assert.match(ITEMS[596].desc[0],/freeze kills into blocks/);
  // 0.49.0/0.50.0: the pipeline rule now accepts items whose only foreign consumers are the two tear functions,
  // and the classification records that it came from the rule rather than a curated row.
  for(const id of [110,201,228,230,463,659]){
    assert.equal(ITEMS[id].tear,true,`${id} is a rule-accepted tear item`);
    assert.ok(e.classification[id][0].startsWith('tear item (rule): '),`${id} classification ${e.classification[id][0]}`);
  }
  // Stats-only acceptances (batch B documented consumer, batch C tolerated consumers): the classification
  // must say which rule admitted the item and must never read like full fidelity.
  for(const id of [71,189,554,513]){
    assert.equal(ITEMS[id].tear,true,`${id} is a stats-only tear item`);
    const cls=e.classification[id][0];
    assert.ok(cls.startsWith('stat only ('), `${id} classification ${cls}`);
    assert.ok(/not ported|tolerated/.test(cls), `${id} records why it is stats-only: ${cls}`);
  }
});

test('native stats and pickup come straight from the model',()=>{
  const base=stats('isaac',{});
  const pact=stats('isaac',{80:1});
  assert.ok(pact.damage>base.damage);assert.ok(pact.rate>base.rate);
  assert.deepEqual(pact.maxHp,base.maxHp,'black hearts do not add red containers');
  assert.equal(ITEMS[80].desc[0].includes('black hearts'),true);
  const g=fresh();g.addItem(80);
  assert.equal(g.player.soul,4,'+2 black hearts are soul units');
  assert.equal(g.player.blackMask,3,'two black hearts occupy both soul slots');
  assert.equal(stats('isaac',{183:1}).shotSpeed,COMBAT.tearSpeed*flightCacheEvidence.find(c=>c.character===0&&c.name==='item-183').output.shotSpeed);
  assert.ok(Math.abs(stats('isaac',{306:1}).speed-156)<1e-6);
  assert.ok(Math.abs(stats('isaac',{443:1}).rate-3.435)<0.01);
});

test('tear branches: blood variant, Cupid piercing, triple-size spectral',()=>{
  for(const id of [80,183,443]){const s=shoot(id);assert.equal(s.variant,1,`${id} blood tear`);assert.equal(s.pierce,false);}
  const sag=shoot(306);assert.equal(sag.variant,11,'Cupid tear');assert.equal(sag.pierce,true);
  const duplex=shoot(379);assert.equal(duplex.variant,14);assert.equal(duplex.spectral,true);
  // Native sets the scale multiplier to 3 at 0x17b; tearScale turns a multiplier >1 into ln(m)+1, so the final
  // tear is 1.62x, not 3x (line 201 of native-tears.js and every sampled case agree).
  assert.ok(Math.abs(duplex.scale-tearScale(3.5,3,1))<1e-6,'native x3 scale multiplier');
  assert.ok(duplex.scale>1.5);
  assert.ok(Math.abs(duplex.r-tearCollisionRadius(14,duplex.scale)*0.8)<1e-6,'collision radius follows the scale');
  assert.ok(duplex.r>shoot(80).r*1.5);
});
