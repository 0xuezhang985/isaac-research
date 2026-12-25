import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game,stats,COMBAT,chargeSeconds,LEFT} from '../game.js';
import {ITEMS} from '../content.js';
import {nativeFireRateCurve} from '../native-fire-rate.js';
import {itemDetails} from '../hud.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const flightCacheEvidence=JSON.parse(fs.readFileSync(new URL('../qa/falling-cache-10320/native-producers.json',import.meta.url))).cases;
const fresh=(character='isaac')=>{const g=new Game(data,42,character);for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=100;return g;};
const near=(a,b,eps=1e-9)=>assert.ok(Math.abs(a-b)<eps,`${a} != ${b}`);
const reach=s=>s.shotSpeed*s.tearLife;
const curve=t=>nativeFireRateCurve({tearsT:t,field18c4:0}).baseRate;
const shots=(g,seconds)=>{for(let i=0;i<Math.round(seconds*60);i++)g.updateShots(1/60);};
// A sturdy stationary target that never dies to the shots under test.
const dummy=(g,x,y,room=g.room)=>{const e=g.spawn('gaper',{x,y},room);e.hp=e.maxHp=1000;return e;};
const rock=(g,x,y)=>{g.room.rocks.push({x,y,r:13});g.world.invalidate();};

test('three tear-trait items use original names, icons and reachable pools',()=>{
  for(const [id,en,zh] of [[48,'Cupid’s Arrow','丘比特之箭'],[115,'Ouija Board','通灵板'],[336,'Dead Onion','烂洋葱']]){
    assert.equal(ITEMS[id].en,en);assert.equal(ITEMS[id].zh,zh);
    const row=data.items.find(item=>item.id===id);assert.ok(row&&fs.existsSync(new URL('../'+row.icon,import.meta.url)));
    assert.ok(data.pools.treasure.some(r=>r.id===id),`${id} treasure`);
  }
  assert.ok(data.pools.devil.some(r=>r.id===115));
});

test('stat rules: 48 pierce only, 115 spectral + native T+0.5, 336 spectral pierce with shot speed / range down',()=>{
  const base=stats('isaac',{});
  // 0.20.0: nativeFlags and the tear variant (Cupid 11) are part of stats().
  const cupid=stats('isaac',{48:1});assert.deepEqual({...cupid,pierce:false,nativeFlags:0,tearVariant:0},base);assert.equal(cupid.pierce,true);assert.equal(cupid.tearVariant,11);
  const ouija=stats('isaac',{115:1});assert.deepEqual({...ouija,spectral:false,rate:base.rate,tearColor:null,nativeFlags:0},base);assert.equal(ouija.spectral,true);
  near(ouija.rate,base.rate*curve(.5)/curve(0));
  // Copies add to native T before the curve, not by multiplying ratios.
  near(stats('isaac',{115:2}).rate,base.rate*curve(1)/curve(0));
  const onion=stats('isaac',{336:1});assert.equal(onion.spectral,true);assert.equal(onion.pierce,true);
  assert.equal(onion.shotSpeed,COMBAT.tearSpeed*flightCacheEvidence.find(c=>c.character===0&&c.name==='item-336').output.shotSpeed);near(reach(onion),reach(base)*200/260);
  assert.equal(onion.damage,base.damage);assert.equal(onion.rate,base.rate);
  // Native final clamps: ShotSpeed >= 0.6, TearRange >= 40.
  const two=stats('isaac',{336:2});assert.equal(two.shotSpeed,COMBAT.tearSpeed*Math.fround(.6));near(reach(two),reach(base)*140/260);
  near(reach(stats('isaac',{336:9})),reach(base)*40/260);
  // Character baselines feed the same native subtraction.
  const sb=stats('samson',{}),so=stats('samson',{336:1});near(so.shotSpeed/sb.shotSpeed,flightCacheEvidence.find(c=>c.character===6&&c.name==='item-336').output.shotSpeed/flightCacheEvidence.find(c=>c.character===6&&Object.keys(c.items).length===0).output.shotSpeed);near(reach(so)/reach(sb),140/200);
});

test('spectral tears cross rocks; ordinary tears splash on them',()=>{
  for(const id of [null,115,336]){
    const g=fresh();if(id)g.addItem(id);rock(g,300,144);const e=dummy(g,380,144);
    g.shoot(0);shots(g,1);
    if(id){assert.ok(e.hp<e.maxHp,`${id} reaches target`);}
    else{assert.equal(e.hp,e.maxHp);assert.ok(g.events.some(ev=>ev.kind==='splash'));}
  }
});

test('spectral tears still stop at outer walls and at a locked boss gate',()=>{
  // Room 0 has no west neighbour, so this is a solid outer wall.
  const g=fresh();g.addItem(115);g.shoot(Math.PI);let left=Infinity;
  for(let i=0;i<120;i++){g.updateShots(1/60);for(const s of g.shots)left=Math.min(left,s.x);}
  assert.equal(g.shots.length,0);assert.ok(left>=g.room.x+LEFT);
  const h=fresh(),boss=h.rooms[5],from=h.rooms[4];boss.active=true;h.addItem(336);
  h.player.x=from.x+from.width-60;h.player.y=from.cy;h.shoot(0);let far=-Infinity;
  for(let i=0;i<120;i++){h.updateShots(1/60);for(const s of h.shots)far=Math.max(far,s.x);}
  assert.equal(h.shots.length,0);assert.ok(far<=from.x+from.width-32,`stopped at ${far}`);
  boss.ready=true;h.shoot(0);for(let i=0;i<120;i++){h.updateShots(1/60);for(const s of h.shots)far=Math.max(far,s.x);}
  assert.ok(far>boss.x+LEFT,'the same shot enters once the gate opens');
});

test('non-piercing tear ends on first hit; piercing hits each enemy once',()=>{
  for(const id of [null,48,336]){
    const g=fresh();if(id)g.addItem(id);const a=dummy(g,300,144),b=dummy(g,340,144);
    g.shoot(0);shots(g,1);
    assert.equal(a.maxHp-a.hp,g.stats.damage);
    assert.equal(b.maxHp-b.hp,id?g.stats.damage:0);
  }
});

test('auto-aim follows the shot rules: spectral sees past rocks, Bobby does not inherit',()=>{
  // Horfs stay put, so line of sight cannot change while the game steps.
  const sturdy=(x,y)=>{const e=g.spawn('horf',{x,y});e.hp=e.maxHp=1000;return e;};
  const g=fresh();g.autoAim=true;rock(g,290,144);const hidden=sturdy(350,144);
  assert.equal(g.nearest(),null);
  g.addItem(115);assert.equal(g.nearest(),hidden);assert.equal(g.nearest(g.player,560,false),null);
  g.addItem(8);const seen=new Set(),run=frames=>{for(let i=0;i<frames;i++){g.step(1/60);for(const s of g.shots)seen.add(s);}};
  run(90);assert.ok(seen.size>0);assert.ok([...seen].some(s=>s.spectral&&!s.familiar),'player spectral tears are emitted');assert.ok([...seen].some(s=>s.familiar&&!s.spectral),'Bobby follows owner aim but its tears remain rock-blocked');
  assert.ok(hidden.hp<hidden.maxHp);
  const visible=sturdy(240,60);run(90);
  const familiar=[...seen].filter(s=>!s.spectral);assert.ok(familiar.length>0);assert.ok(familiar.every(s=>!s.pierce&&!s.homing));
  assert.ok(visible.hp<visible.maxHp);
});

test('shared traits combine without per-item pair tables',()=>{
  // 0.20.0: Mom's Eye rolls per shot (forced to pass here); tear colours are float32.
  const g=fresh();for(const id of [3,2,336,55])g.addItem(id);g.tearRng.next=()=>0;g.shoot(0);
  // Native colour chain: Spoon Bender precedes Dead Onion.
  assert.equal(g.shots.length,4);assert.ok(g.shots.every(s=>s.spectral&&s.pierce&&s.homing&&JSON.stringify(s.color)===JSON.stringify(stats('isaac',{3:1}).tearColor.map(Math.fround))));
  const r=fresh();r.addItem(5);r.addItem(115);rock(r,300,144);r.shoot(0);let crossedBack=false;
  for(let i=0;i<120;i++){r.updateShots(1/60);if(r.shots[0]?.turned&&r.shots[0].x<300)crossedBack=true;}
  assert.ok(crossedBack,'returning spectral tear passes the rock on the way back');
  const p=fresh();p.addItem(103);p.addItem(48);const a=dummy(p,300,144),b=dummy(p,340,144);const next=p.tearRng.next;p.tearRng.next=()=>0;p.shoot(0);p.tearRng.next=next;shots(p,1);
  assert.equal(a.poison,3);assert.equal(b.poison,3);
  assert.equal(stats('isaac',{237:1,48:1}).damage,stats('isaac',{237:1}).damage);
});

test('Brimstone already crosses rocks: the traits add no beam damage, Ouija shortens the charge',()=>{
  const damage=ids=>{const g=fresh();for(const id of ids)g.addItem(id);rock(g,300,144);const e=dummy(g,380,144);g.autoAim=true;
    g.shoot(0);for(let i=0;i<69;i++)g.updateShots(1/60);return e.maxHp-e.hp;};
  const plain=damage([118]);assert.ok(plain>0);
  for(const id of [48,336])assert.equal(damage([118,id]),plain);
  assert.ok(chargeSeconds(stats('isaac',{118:1,115:1}))<chargeSeconds(stats('isaac',{118:1})));
  const g=fresh();g.addItem(118);g.addItem(336);
  assert.ok(itemDetails(g,48).notes.some(n=>n.includes('Brimstone')));
  assert.ok(itemDetails(g,336,'zh').notes.some(n=>n.includes('硫磺火')));
});

test('item preview shows real changes in both languages and flags duplicates',()=>{
  const g=fresh();
  // Native HUD order since 0.18.0: range before shot speed.
  const onion=itemDetails(g,336);assert.deepEqual(onion.changes.map(c=>c.key),['range','shotSpeed']);
  assert.ok(onion.changes.every(c=>c.after<c.before));
  assert.deepEqual(itemDetails(g,115).changes.map(c=>c.key),['rate']);
  const cupid=itemDetails(g,48);assert.equal(cupid.changes.length,0);
  assert.ok(!cupid.notes.some(n=>n.includes('no further')));
  g.addItem(48);assert.ok(itemDetails(g,48).notes.some(n=>n.includes('No displayed stat change')));
  assert.equal(itemDetails(g,336,'zh').name,'烂洋葱');assert.match(itemDetails(g,336,'zh').changes[1].label,/弹速/);
});
