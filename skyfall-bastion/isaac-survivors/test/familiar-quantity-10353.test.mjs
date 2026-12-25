import fs from 'node:fs';import {gunzipSync} from 'node:zlib';import test from 'node:test';import assert from 'node:assert/strict';
import {Game} from '../game.js';import {hasCountedFamiliar,familiarVariant} from '../familiar-variants.js';
const read=name=>fs.readFileSync(new URL('../'+name,import.meta.url));
const data=JSON.parse(read('assets/data.json')),native=JSON.parse(gunzipSync(read('qa/familiar-quantity-10353/cache.json.gz')));
const rows=native.rows.filter(r=>hasCountedFamiliar(r.id));
test('quantity gate admits exactly the matching ordinary variants, including the corrected Distant Admiration identity',()=>{
 assert.equal(native.rows.length,27);assert.equal(rows.length,27);
 assert.deepEqual(native.rows.filter(r=>!hasCountedFamiliar(r.id)).map(r=>[r.id,r.samples[0][2]]),[]);
 for(const i of [10,73,207])assert.equal(hasCountedFamiliar(i),false);
});
for(const row of rows){
 const {id}=row;
 for(const [permanent,extra,variant,target] of row.samples)test('original body count '+[id,permanent,extra],()=>{
  const g=new Game(data,3,'isaac');for(let i=0;i<permanent;i++)g.addItem(id);
  // Prepared native effect record, not a player-usable Box of Friends in this build.
  const wallet=[g.coins,g.bombs,g.keys],hist=g.collectibleHistory.length;
  if(extra)g.temporaryEffects.push({kind:4,id,count:extra,timeout:0,varData:0,persistent:false});
  g.syncFamiliarQuantity(id);const bodies=()=>g.familiars.filter(f=>f.item===id),before=bodies();
  assert.equal(before.length,target);assert.ok(before.every(f=>f.variant===variant));assert.equal(familiarVariant(id),variant);
  assert.equal(g.collectibleHistory.length,hist);assert.deepEqual([g.coins,g.bombs,g.keys],wallet);
  before.forEach(f=>{f.cd=.123;});g.syncFamiliarQuantity(id);assert.deepEqual(bodies().map(f=>f.id),before.map(f=>f.id));
  if(permanent){g.pocketCard={id:73};assert.ok(g.useCard());assert.equal(bodies().length,target-1);}
  g.clearRoomHealthEffects();assert.equal(bodies().length,Math.max(0,permanent-1));assert.ok(bodies().every((f,i)=>f===before[i]&&f.cd===.123));
  assert.deepEqual([g.coins,g.bombs,g.keys],wallet);
 });
}

import {itemDetails} from '../hud.js';
test('nearby and collected HUD counts match bodies in both languages even with a room grant',()=>{
 const g=new Game(data,3,'isaac');g.addItem(8);g.temporaryEffects.push({kind:4,id:8,count:1,timeout:0,varData:0,persistent:false});g.syncFamiliarQuantity(8);
 for(const lang of ['en','zh']){const d=itemDetails(g,8,lang),v=d.changes.find(x=>x.key==='familiar');assert.deepEqual([v.before,v.after],[2,3]);assert.ok(d.description.includes(lang==='en'?'Each copy':'每拿一份'));}
 g.addItem(8);const v=itemDetails(g,8,'en','collected').changes.find(x=>x.key==='familiar');assert.deepEqual([v.before,v.after],[2,3]);g.pocketCard={id:73};g.useCard();assert.equal(g.lastItem,null);
});
