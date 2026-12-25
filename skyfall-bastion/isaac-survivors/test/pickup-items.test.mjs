import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,stats} from '../game.js';
import {ITEMS} from '../content.js';
import {nativeItemPickup} from '../native-stat-model.js';
import {itemDetails,characterStats} from '../hud.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
// items.xml pickup attributes (half-heart units) for the 0.21.0 pickup-only batch.
const PICKUP={
  15:{maxhearts:2,hearts:99},19:{bombs:10},22:{maxhearts:2,hearts:4},23:{maxhearts:2,hearts:4},24:{maxhearts:2,hearts:4},
  25:{maxhearts:2,hearts:4},26:{maxhearts:2,hearts:4},74:{coins:25},92:{maxhearts:2,hearts:4,soulhearts:4},
  190:{bombs:99},226:{maxhearts:2,hearts:4,soulhearts:2,blackhearts:2},334:{maxhearts:6,hearts:6},
  346:{maxhearts:2,hearts:4},456:{maxhearts:2,hearts:4},707:{maxhearts:2,hearts:4}};
const NAMES={15:'<3',19:'Boom!',22:'Lunch',23:'Dinner',24:'Dessert',25:'Breakfast',26:'Rotten Meat',74:'A Quarter',
  92:'Super Bandage',190:'Pyro',226:'Black Lotus',334:'The Body',346:'A Snack',456:'Midnight Snack',707:'Supper'};
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;return g;};

test('the 15 pickup items use official names, real icons and the demo pools',()=>{
  for(const [id,en] of Object.entries(NAMES)){
    assert.equal(ITEMS[id].en,en,id);
    const row=data.items.find(item=>item.id===+id);
    assert.ok(row&&fs.existsSync(new URL('../'+row.icon,import.meta.url)),`icon ${id}`);
    assert.equal(row.name[0],en);assert.ok(data.pools.treasure.concat(data.pools.shop,data.pools.boss,data.pools.devil,data.pools.angel,data.pools.secret).some(r=>r.id===+id),`pool ${id}`);
  }
});

test('every pickup value is the original items.xml attribute, read back through nativeItemPickup',()=>{
  for(const [id,pickup] of Object.entries(PICKUP))assert.deepEqual(nativeItemPickup(+id),pickup,`item ${id}`);
  assert.equal(nativeItemPickup(1),null,'stat items keep no pickup field');
  assert.equal(nativeItemPickup(87),null);
});

test('heart containers add half-hearts and the listed heal, capped by the new maximum',()=>{
  const g=fresh();const before=g.stats.maxHp;
  assert.equal(g.addItem(22),true);assert.equal(g.stats.maxHp,before+2);assert.equal(g.player.hp,before+2);
  const full=fresh();full.player.hp=1;full.addItem(15);
  assert.equal(full.stats.maxHp,8);assert.equal(full.player.hp,8,'<3 heals to full');
  const body=fresh();body.player.hp=2;body.addItem(334);
  assert.equal(body.stats.maxHp,12);assert.equal(body.player.hp,8,'+3 containers, heals 6 half-hearts');
  const bandage=fresh();bandage.addItem(92);
  assert.equal(bandage.stats.maxHp,8);assert.equal(bandage.player.hp,8);assert.equal(bandage.player.soul,4);
  const lotus=fresh();lotus.addItem(226);
  assert.equal(lotus.stats.maxHp,8);assert.equal(lotus.player.soul,4);assert.equal(lotus.player.blackMask,2,'2 black-heart half-units fill the second soul slot');
});

test('duplicate containers stack and never heal above the maximum',()=>{
  const g=fresh();g.addItem(22);g.addItem(22);
  assert.equal(g.stats.maxHp,10);assert.equal(g.player.hp,10);
  g.player.hp=5;g.addItem(346);assert.equal(g.stats.maxHp,12);assert.equal(g.player.hp,9);
});

test('coin and bomb items change no stat but grant the xml amount with the demo caps',()=>{
  const base=stats('isaac',{});
  const quarter=fresh();quarter.addItem(74);assert.equal(quarter.coins,8+25);assert.deepEqual({...quarter.stats},{...base});
  const boom=fresh();boom.addItem(19);assert.equal(boom.bombs,1+10);
  const pyro=fresh();pyro.addItem(190);assert.equal(pyro.bombs,99,'bombs cap at 99');
  const deep=fresh();deep.bombs=95;deep.addItem(190);assert.equal(deep.bombs,99);
});

test('preview and HUD state describe the real pickup effect',()=>{
  const g=fresh();
  const detail=itemDetails(g,334,'en');
  const max=detail.changes.find(c=>c.key==='maxHp');
  assert.ok(max&&max.afterValue==='6'&&max.beforeValue==='3',JSON.stringify(detail.changes));
  assert.ok(detail.notes.length>=0);
  const zh=itemDetails(g,92,'zh');
  assert.ok(zh.description.includes('魂心'));
  g.addItem(334);const rows=characterStats(g);
  assert.equal(rows.find(r=>r.key==='health').raw.max,12);
});
