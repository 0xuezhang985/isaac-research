import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {World} from '../world.js';
const afMoveData=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
function fresh(item,level,size='normal'){
 const g=new Game(afMoveData,7,'isaac',null,{roomSize:size});
 for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;r.sealed=false;r.active=false;}
 g.world.invalidate();g.autoAim=false;for(let i=0;i<level;i++)g.addItem(item);
 return {g,f:g.familiars[0],r:g.room};
}
function step(g,f,frames,hz=30){
 for(let i=0;i<frames;i++){g.updateFamiliars(1/hz);assert.ok(g.world.canStand(f.x,f.y,f.r),`invalid position ${f.x},${f.y}`);}
}
for(const [item,level,v] of [[73,3,46],[73,4,47],[207,3,71],[207,4,72]]){
 for(const size of ['normal','large']){
  test(`${v}/${size}: return around rock, no old exponential collision bypass`,()=>{
   const {g,f,r}=fresh(item,level,size);f.x=r.x+96;f.y=r.cy;g.player.x=r.x+(r.width??480)-96;
   r.rocks=[{x:r.cx,y:r.cy,r:16}];g.world.invalidate();let maxOffset=0;
   for(let i=0;i<360;i++){step(g,f,1);maxOffset=Math.max(maxOffset,Math.abs(f.y-r.cy));}
   assert.ok(f.x>r.cx+24);assert.ok(maxOffset>=26);assert.ok(Math.hypot(f.x-g.player.x,f.y-g.player.y)<=80);
   assert.ok(['Idle','WalkHori','WalkVert'].includes(f.nativeAnim));
  });
  test(`${v}/${size}: sealed path never traverses solid wall`,()=>{
   const {g,f,r}=fresh(item,level,size);f.x=r.x+96;f.y=r.cy;g.player.x=r.x+(r.width??480)-96;
   r.sealed=true; // Close real corridors: an open corridor can legitimately route around this wall.
   for(let y=r.y+16;y<r.y+(r.height??288);y+=32)r.rocks.push({x:r.cx,y,r:16});g.world.invalidate();
   step(g,f,240);assert.ok(f.x<r.cx-26);
   r.rocks=[];g.world.invalidate();step(g,f,360);assert.ok(f.x>r.cx);
  });
 }
 test(`${v}: cross connected rooms without teleport; locked gate remains closed`,()=>{
  const {g,f,r}=fresh(item,level,'large'),c=g.world.corridors.find(c=>c.a===r.id||c.b===r.id),other=g.rooms[c.a===r.id?c.b:c.a];
  g.player.x=other.cx;g.player.y=other.cy;let maxStep=0;
  for(let i=0;i<720;i++){const x=f.x,y=f.y;step(g,f,1);maxStep=Math.max(maxStep,Math.hypot(f.x-x,f.y-y));}
  assert.ok(Math.hypot(f.x-g.player.x,f.y-g.player.y)<80);assert.ok(maxStep<12);
  f.x=r.cx;f.y=r.cy;r.sealed=true;g.world.invalidate();step(g,f,200);assert.ok(f.x<r.x+(r.width??480)&&f.x>r.x);
 });
 test(`${v}: fixed motion and MT draws at30/60/120Hz`,()=>{
  const rows=[30,60,120].map(hz=>{const {g,f,r}=fresh(item,level);f.x=r.x+96;f.y=r.cy;g.player.x=r.x+384;r.rocks=[{x:r.cx,y:r.cy,r:16}];g.world.invalidate();step(g,f,hz*8,hz);return {x:f.x,y:f.y,q:f.nativeAdvanced,rng:g.tearRng.snapshot()};});
  assert.deepEqual(rows[0],rows[1]);assert.deepEqual(rows[0],rows[2]);
 });
}
test('advanced target selection, animation flip, and original80-native-unit owner deadzone',()=>{
 const {g,f}=fresh(73,3);f.x=g.player.x+63;const start=[f.x,f.y];step(g,f,30);assert.deepEqual([f.x,f.y],start);
 const e=g.spawn('gaper',{x:f.x-70,y:f.y});e.hp=e.maxHp=1e6;e.appearT=0;step(g,f,15);
 assert.equal(f.nativeAdvanced.targetId,e.id);assert.ok(f.x<start[0]);assert.equal(f.nativeAdvanced.flip,true);assert.equal(f.nativeAnim,'WalkHori');
});
for(const reason of ['appear','range','charm'])test(`advanced native search does not chase excluded ${reason} target`,()=>{
 const {g,f}=fresh(73,3),e=g.spawn('gaper',{x:f.x+(reason==='range'?150:60),y:f.y});
 e.appearT=reason==='appear'?1:0;e.charm=reason==='charm'?5:0;
 const before=[f.x,f.y];step(g,f,30);assert.equal(f.nativeAdvanced.targetId,null);assert.deepEqual([f.x,f.y],before);
});
test('a new World with equal revision invalidates old path cache without relocating the familiar',()=>{
 const {g,f}=fresh(73,3);step(g,f,1);const grid=f.nativeAdvanced.modeGrid,position=[f.x,f.y];
 f.nativeAdvanced.pathFound=true;f.nativeAdvanced.pathCooldown=999;
 g.world=new World(g.rooms,7);step(g,f,1);
 assert.notEqual(f.nativeAdvanced.modeGrid,grid);assert.equal(f.nativeAdvanced.pathFound,false);assert.equal(f.nativeAdvanced.pathCooldown,0);assert.deepEqual([f.x,f.y],position);
});
test('leaving an advanced form clears its private motion, animation and collision adapter state',()=>{
 const {g,f}=fresh(73,3);step(g,f,1);assert.ok(f.nativeAdvanced);f.variant=43;f.level=1;
 step(g,f,1);assert.equal(f.nativeAdvanced,undefined);assert.equal(f.nativeAnim,undefined);assert.equal(f.advancedPendingTrail,undefined);assert.equal(f.r,undefined);
});
