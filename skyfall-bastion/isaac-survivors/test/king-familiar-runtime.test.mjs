import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {clampKingToWorld,commonKingAim} from '../king-familiar-runtime.js';
import {commonFollowerParents} from '../familiar-follow-runtime.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
function fresh(ids=[472,8,67]){
 const g=new Game(data,7,'isaac');g.autoAim=false;g.aim=null;g.setSpawning({rate:0});
 for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();
 for(const id of ids)g.addItem(id);return g;
}
const tick=(g,n=1)=>{for(let i=0;i<n;i++)g.updateFamiliars(1/30);};
test('King idle follows with inertia instead of teleporting and uses original idle animation',()=>{
 const g=fresh(),f=g.familiars[0];g.player.x+=100;const old=f.x;tick(g);
 assert.ok(f.x>old&&f.x<g.player.x-10);assert.equal(f.kingTarget,null);assert.equal(g.shots.length,0);
 assert.ok(f.nativeAnim.startsWith('Float'));assert.ok(data.actors[f.kind].animations[f.nativeAnim]);
});
test('King holds with native damping, selects target; both nested followers aim there without owner velocity',()=>{
 const g=fresh(),king=g.familiars[0];const e=g.spawn('gaper',{x:king.x+100,y:king.y+100});e.appearT=0;g.aim=Math.PI;g.player.vx=480;g.player.vy=-240;
 tick(g,24);assert.equal(king.kingTarget,e);assert.equal(king.nativeAnim,'StoppedDown');
 assert.equal(king.nativeFollow.vx,0);assert.equal(king.nativeFollow.vy,0);
 for(const f of g.familiars.slice(1)){
  const s=g.shots.filter(s=>s.ownerId===f.id).at(-1),p=s.nativeFamiliarProjectile;
  assert.ok(p.vx>0&&p.vy>0);assert.ok(Math.hypot(p.vx,p.vy)<11);
  assert.ok(f.nativeAnim.startsWith('FloatShoot'));assert.equal(f.face,1);
 }
 assert.equal(g.shots.filter(s=>s.ownerId===king.id).length,0);
});
test('King resumes actual follow and clears target when owner stops firing',()=>{
 const g=fresh(),king=g.familiars[0];const e=g.spawn('gaper',{x:king.x+80,y:king.y});e.appearT=0;g.aim=0;tick(g,16);
 assert.equal(king.kingTarget,e);const old=king.x;g.player.x+=140;g.aim=null;const shots=g.shots.length;tick(g);
 assert.equal(king.kingTarget,null);assert.ok(king.x>old&&king.x<g.player.x-10);assert.ok(king.nativeAnim.startsWith('Float'));
 tick(g,40);assert.equal(g.shots.length,shots);
});
test('dead and friendly targets are cleared; no line-of-sight approximation replaces native selection',()=>{
 const g=fresh(),king=g.familiars[0],e=g.spawn('gaper',{x:king.x+100,y:king.y});e.appearT=0;g.aim=0;g.world.lineClear=()=>false;
 tick(g,16);assert.equal(king.kingTarget,e);e.charm=10;tick(g);assert.equal(king.kingTarget,null);
 e.charm=0;tick(g,8);assert.equal(king.kingTarget,e);e.hp=0;tick(g);assert.equal(king.kingTarget,null);
});
test('King keeps native eight-frame retarget cadence instead of chasing nearest each render',()=>{
 const g=fresh(),king=g.familiars[0],a=g.spawn('gaper',{x:king.x+100,y:king.y}),b=g.spawn('gaper',{x:king.x+200,y:king.y});
 a.appearT=b.appearT=0;g.aim=0;while(!king.kingTarget)tick(g);assert.equal(king.kingTarget,a);
 b.x=king.x+10;tick(g);assert.equal(king.kingTarget,a);tick(g,7);assert.equal(king.kingTarget,b);
});
test('orbital shooters are not followers of King and retain owner aim',()=>{
 const g=fresh([472,73,73,207,207,8]),king=g.familiars[0],e=g.spawn('gaper',{x:king.x+100,y:king.y+100});e.appearT=0;g.aim=Math.PI;tick(g,24);
 for(const f of g.familiars.filter(f=>[45,70].includes(f.variant))){const s=g.shots.filter(s=>s.ownerId===f.id).at(-1);assert.ok(s.vx<0);}
 assert.ok(g.shots.filter(s=>s.ownerId===g.familiars.at(-1).id).at(-1).vx>0);
});
test('no King target means owner-aim and owner-velocity fallback, not a fabricated target',()=>{
 const g=fresh(),f=g.familiars[1];g.aim=0;g.player.vx=240;tick(g);assert.ok(g.shots.find(s=>s.ownerId===f.id).nativeFamiliarProjectile.vx>10);
 const aim=commonKingAim(g,f,commonFollowerParents(g.familiars,g.player));assert.equal(aim.overridden,false);
});
test('King fixed mode ticks produce equal state at 30/60/120 render rates',()=>{
 const runs=[];for(const hz of [30,60,120]){
  const g=fresh(),king=g.familiars[0],e=g.spawn('gaper',{x:king.x+100,y:king.y+100});e.appearT=0;g.aim=0;
  for(let i=0;i<hz*2;i++)g.updateFamiliars(1/hz);
  runs.push(g.familiars.map(f=>({x:f.x,y:f.y,animation:f.nativeAnim,targetId:f.kingTarget?.id,shots:g.shots.filter(s=>s.ownerId===f.id).map(s=>[s.vx,s.vy])})));
 }assert.deepEqual(runs[0],runs[1]);assert.deepEqual(runs[0],runs[2]);
});
test('continuous room clamp respects open corridors and excludes locked corridors',()=>{
 const g=fresh();const c=g.world.corridors[0];for(const id of [c.a,c.b]){g.rooms[id].sealed=false;g.rooms[id].active=false;}
 const p=[(c.x+c.w/2)/.8,(c.y+c.h/2)/.8];assert.deepEqual(clampKingToWorld(g.world,p),p);
 g.rooms[c.a].sealed=true;const q=clampKingToWorld(g.world,p);assert.ok(g.world.contains(q[0]*.8,q[1]*.8));assert.notDeepEqual(q,p);
});
test('all six original King float/stopped animations are present',()=>{
 const g=fresh(),actor=data.actors[g.familiars[0].kind];for(const prefix of ['Float','Stopped'])for(const d of ['Down','Up','Side'])assert.ok(actor.animations[prefix+d]);
});
