import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,stats,COMBAT,TEMPO,MOVE_UNIT} from '../game.js';
import {ITEMS} from '../content.js';
import {nativeStats} from '../native-stat-model.js';
import {nativeColorPixels} from '../render.js';
import {itemDetails} from '../hud.js';
const root=new URL('../',import.meta.url);
const data=JSON.parse(fs.readFileSync(new URL('assets/data.json',root)));
const e=JSON.parse(fs.readFileSync(new URL('qa/native-item-stats/evidence.json',root)));
const BULK=Object.keys(ITEMS).map(Number).filter(id=>ITEMS[id].bulk);
const FLIGHT=Object.keys(ITEMS).map(Number).filter(id=>ITEMS[id].flight);
const TEAR=Object.keys(ITEMS).map(Number).filter(id=>ITEMS[id].tear);
// 0.21.0: the same generator now emits two families - 26 stat items and 15 pickup-only items.
const STAT_BULK=BULK.filter(id=>e.classification[id]?.[0]==='bulk stat item');
const PICKUP_BULK=BULK.filter(id=>e.classification[id]?.[0]==='pickup item');
const fresh=()=>{const g=new Game(data,42);for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.player.invuln=100;return g;};
const close=(a,b,label)=>assert.ok(Math.abs(a-b)<=1e-6*Math.max(1,Math.abs(b)),`${label}: ${a} != ${b}`);

test('26 stat items + 15 pickup items are exactly the generator classification, with icons and original pools',()=>{
  assert.equal(STAT_BULK.length,26);assert.equal(PICKUP_BULK.length,15);
  // 0.92.0: items accepted through the solo-verified allowlist are stat items but are not marked bulk, because
  // their classification names the foreign consumers. They still belong to the generator's newItems set.
    // 1.05.42: flight items can come from content (cache flying) without being generator newItems.
  const FLIGHT_OUTSIDE_GENERATOR=[130,181,184];
  const SOLO_VERIFIED=[30,51,62,194,208,438,465,571,601,632,708];
  // 1.03.0: 309 (Pisces) is a generator newItem now, flagged in content as neither bulk/flight/tear, so name it here.
  assert.deepEqual([...BULK,...FLIGHT,...TEAR,309].filter(id=>!FLIGHT_OUTSIDE_GENERATOR.includes(id)).sort((a,b)=>a-b),[...e.newItems].filter(id=>!SOLO_VERIFIED.includes(id)).sort((a,b)=>a-b));
  for(const id of SOLO_VERIFIED){
    assert.ok(Object.hasOwn(ITEMS,id),`${id} is in the demo`);
    assert.ok(e.newItems.includes(id),`${id} is a generator newItem`);
  }
  for(const id of BULK){
    const kind=e.classification[id][0];assert.ok(kind==='bulk stat item'||kind==='pickup item',`${id}: ${kind}`);
    // Stat items are queried only by EvaluateItems; pickup items are not queried there at all (no stat change).
    assert.ok(e.rawTable[id].queriedBy.every(q=>q==='0x763570'),`${id} is only queried by EvaluateItems`);
    const row=data.items.find(i=>i.id===id);assert.ok(row&&fs.existsSync(new URL(row.icon,root)),`${id} icon`);
    assert.ok(Object.values(data.pools).flat().some(r=>r.id===id),`${id} pool`);
    // "<3" has no Han characters in either language, so the description carries the Chinese text.
    assert.ok(/\p{Script=Han}/u.test(ITEMS[id].desc[1]),`${id} Chinese text`);
    assert.ok(ITEMS[id].zh.length>0&&(/\p{Script=Han}/u.test(ITEMS[id].zh)||ITEMS[id].zh===row.name[1]),`${id} Chinese name`);
  }
});

test('pickup items carry their xml grant and change no stat',()=>{
  for(const id of PICKUP_BULK){
    assert.ok(e.model.items[String(id)].pickup,`${id} pickup data`);
    const s=stats('isaac',{[id]:1});assert.equal(s.damage,stats('isaac',{}).damage,`${id} damage`);
    assert.equal(s.tearsPerSecond,stats('isaac',{}).tearsPerSecond,`${id} tears`);
  }
});

test('excluded candidates stay out and keep their recorded reason',()=>{
  for(const id of [72,339,381,455,547,354,464])assert.ok(e.classification[id].some(r=>r.startsWith('manual:')),String(id));
  // 0.22.0/1.05.42: 82/159/185 plus 130/181 are wired now that flight is a shared cache system; the rest still are not.
  for(const id of [20,179,184,409,633,643,677,714])assert.ok(e.classification[id].includes('flight (not in demo)'),String(id));
  for(const id of [82,159,185])assert.deepEqual(e.classification[id],['flight item'],String(id));
  assert.ok(ITEMS[339], "Safety Pin admitted after native stat and black-heart evidence");
  for(const id of [72,381,455,547,354,464,20,179,409,633,643,677,714])assert.equal(ITEMS[id],undefined);
});

test('demo stats are a fixed unit bridge over the native model for every bulk item and character',()=>{
  for(const hero of ['isaac','magdalene','cain','judas','samson'])for(const id of BULK){
    const s=stats(hero,{[id]:1}),n=nativeStats(hero,{[id]:1}),tag=`${hero} ${id}`;
    close(s.damage,n.damage,tag);close(s.rate,Math.min(12,n.tearsPerSecond*TEMPO),tag);close(s.speed,MOVE_UNIT*n.speed,tag);
    close(s.shotSpeed,COMBAT.tearSpeed*n.shotSpeed,tag);close(s.shotSpeed*s.tearLife,COMBAT.tearSpeed*COMBAT.tearLife*n.range/260,tag);close(s.nativeLuck,n.luck,tag);
  }
});

test('items.xml pickup data: empty containers, listed red heal, soul and black hearts',()=>{
  const halo=fresh();halo.player.hp=2;halo.addItem(101);assert.equal(halo.stats.maxHp,8);assert.equal(halo.player.hp,6);
  const lard=fresh();lard.player.hp=6;lard.addItem(129);assert.equal(lard.stats.maxHp,10);assert.equal(lard.player.hp,10);
  const key=fresh();key.addItem(343);assert.equal(key.player.soul,2);assert.equal(key.player.blackMask,0);
  const mark=fresh();mark.addItem(79);assert.equal(mark.player.soul,2);assert.ok(mark.player.blackMask&1);
  const plain=fresh();plain.addItem(27);assert.equal(plain.player.hp,6);assert.equal(plain.stats.maxHp,6);
});

test('bulk items can drop from the natural pools and show bilingual previews',()=>{
  const seen=new Set();for(let seed=1;seed<=40;seed++){const g=new Game(data,seed);for(let i=0;i<12;i++)seen.add(g.drawItem(i%2?'boss':'treasure'));}
  assert.ok(BULK.filter(id=>seen.has(id)).length>=10);
  const g=fresh();const en=itemDetails(g,14),zh=itemDetails(g,14,'zh');
  assert.deepEqual(en.changes.map(c=>c.key),['speed','range']);assert.match(zh.changes[0].label,/移速/);
  assert.ok(itemDetails(g,120).notes.some(n=>/size/i.test(n)));assert.ok(itemDetails(g,343).notes.some(n=>n.includes('Luck')));
});

test('native tear colour pixels: tint multiplies, offset adds, alpha scales, transparent stays transparent',()=>{
  const px=new Uint8ClampedArray([100,200,50,255, 255,255,255,128, 9,9,9,0]);
  nativeColorPixels(px,[.4,.15,.38,1,0,0,0,0,.27843,0,.4549]);
  assert.deepEqual([...px],[111,30,135,255, 173,38,213,128, 9,9,9,0]);
  const ghost=new Uint8ClampedArray([100,100,100,200]);nativeColorPixels(ghost,[1.5,2,2,.5,0,0,0,0,0,0,0]);assert.deepEqual([...ghost],[150,200,200,100]);
});
