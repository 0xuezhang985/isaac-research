import fs from 'node:fs';import {gunzipSync} from 'node:zlib';import test from 'node:test';import assert from 'node:assert/strict';
import {Game} from '../game.js';import {familiarBodyPlan,boxOfFriendsRequests,familiarVariant} from '../familiar-variants.js';import {itemDetails} from '../hud.js';import {nativeOrbitalContact} from '../native-familiar-contact.js';
const read=s=>fs.readFileSync(new URL('../'+s,import.meta.url));const fixture=s=>JSON.parse(gunzipSync(read(s)));
const d=JSON.parse(read('assets/data.json')),joined=fixture('qa/box-friends-10354/joined.json.gz'),special=fixture('qa/familiar-quantity-10353/special.json.gz');
for(const [id,physical,temp,extra,requested] of special.cases)test('native exceptional count '+[id,physical,temp,extra],()=>{
 const plan=familiarBodyPlan(id,physical,[{id,kind:4,count:temp}],extra);assert.deepEqual(plan.map((n,i)=>[familiarVariant(id,i+1),n]),requested);
});
for(const r of joined.rows)test('continuous native selector/cache/room-clear '+JSON.stringify([r.held,r.room]),()=>{
 const g=new Game(d,8,'isaac');g.addItem(357);for(const [id,n] of Object.entries(r.held))for(let k=0;k<n;k++)g.addItem(+id);
 for(const step of r.steps){
  if(step.op==='extra'){assert.equal(step.extraFly,1);assert.deepEqual(familiarBodyPlan(10,g.items[10]||0,g.temporaryEffects,step.extraFly),step.cache[10].map(row=>row[1]));continue;} // Extra-field producer isn't a shipped pill.
  if(step.op==='use'){
   const ids=Object.keys(r.held).map(Number),expected=step.requests.map(req=>req[0]);assert.deepEqual(boxOfFriendsRequests(ids,r.room),expected);
   // Same fixed room entity-count boundary as the original fixture. Q, selector, effects, cache and room clear remain real.
   g.roomFamiliarCount=()=>r.room;
   g.activeSlot.remaining=0;assert.ok(g.useActive());assert.equal(g.activeSlot.remaining,30);
  }else if(step.op==='clear')g.clearRoomHealthEffects();
  for(const [id,requests] of Object.entries(step.cache))for(const [variant,n] of requests)
   assert.equal(g.familiars.filter(f=>f.item===+id&&f.variant===variant).length,n,[step.op,id,variant]);
  assert.deepEqual(g.items,Object.fromEntries(step.physical));assert.deepEqual(g.temporaryEffects.filter(e=>e.kind===4).map(e=>[e.kind,e.id,e.count,e.timeout]),step.effects);
 }
});
test('shop chest in seed 8 actually sells box; no owned familiar means a room-only Demon Baby',()=>{
 const g=new Game(d,8,'isaac'),shop=g.rooms.find(r=>r.kind==='shop'),chest=shop.chests[0];g.player.x=chest.x;g.player.y=chest.y;g.updateRoom();g.coins=14;g.step(1/30,{});assert.equal(chest.opened,false);
 g.coins++;g.step(1/30,{});assert.ok(chest.opened);assert.equal(g.coins,0);assert.equal(g.activeSlot.id,357);assert.equal(g.activeCharges,3);const history=structuredClone(g.collectibleHistory);
 assert.ok(g.useActive());assert.equal(g.useActive(),false);assert.equal(g.familiars[0].variant,2);assert.deepEqual(g.collectibleHistory,history);assert.equal(g.items[113],undefined);
 const room=g.rooms[0];g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();assert.equal(g.familiars.length,0);assert.ok(g.activeSlot.remaining>0);g.step(.1,{});assert.ok(g.activeSlot.remaining<30);
});
test('fifth body has a fresh identity; sacrifice retains the original level-four body; previews and layer isolation',()=>{
 const g=new Game(d,8,'isaac');for(let k=0;k<4;k++)g.addItem(73);const full=g.familiars[0];assert.equal(full.variant,47);
 for(const lang of ['en','zh'])assert.equal(itemDetails(g,73,lang).changes.find(e=>e.key==='familiar').afterValue,'4 + 1');
 g.addItem(73);assert.equal(g.familiars[0],full);g.pocketCard={id:73};g.useCard();assert.deepEqual(g.familiars,[full]);
 g.addItem(10);g.addItem(57);g.updateFamiliars(1/30);const f=g.familiars.find(f=>f.item===57);assert.equal(f.nativeOrbit.layer,2);assert.equal(f.nativeOrbit.radiusX,60);
 assert.equal(d.actors[f.kind].entity.variant,'31');assert.equal(nativeOrbitalContact({variant:31,hits:new Set()},{type:9,projectileFlags:0}).block,false);
});
test('late permanent pickup does not disappear with a borrowed one, and Stars does not eat effect-only inventory',()=>{
 const g=new Game(d,8,'isaac');g.addItem(357);g.useActive();g.pocketCard={id:73};g.useCard();assert.equal(g.familiars.length,1);g.addItem(113);assert.equal(g.familiars.length,2);g.floor++;g.newFloor();assert.equal(g.familiars.length,1);assert.equal(g.items[113],1);assert.equal(g.familiars[0].variant,2);
});
