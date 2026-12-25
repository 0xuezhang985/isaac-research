import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {homingBeamPath,beamPathHits,HOMING_BEAM} from '../beam-path.js';
import {itemDetails} from '../hud.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const make=(homing=true)=>{
  const g=new Game(data,1,'isaac',null,{roomSize:'large'});
  for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}
  g.player.x=120;g.player.y=224;g.addItem(118);if(homing)g.addItem(3);
  const a=g.spawn('gaper',{x:220,y:224}),b=g.spawn('gaper',{x:400,y:294});
  for(const e of [a,b])e.hp=e.maxHp=1000;
  g.shoot(0);g.beams[0].targetId=a.id;return {g,a,b};
};
test('Spoon Bender bends the beam and damages an off-axis enemy; plain beam does not',()=>{
  const plain=make(false),curved=make();plain.g.updateBeams(.1);curved.g.updateBeams(.1);
  assert.equal(plain.b.hp,1000);assert.ok(curved.b.hp<1000);
  assert.equal(plain.g.beams[0].points,null);assert.ok(curved.g.beams[0].points.some(p=>p.y>250));
  assert.equal(curved.a.hp,998.25);assert.equal(curved.b.hp,998.25);
});
test('curve damage is once per enemy per tick, independent of segment count and dt partition',()=>{
  const a=make(),b=make();for(let i=0;i<60;i++)a.g.updateBeams(1/60);for(let i=0;i<30;i++)b.g.updateBeams(1/30);
  assert.equal(a.a.hp,b.a.hp);assert.equal(a.b.hp,b.b.hp);assert.equal(a.a.hp,982.5);assert.equal(a.b.hp,982.5);
  a.g.updateBeams(.2);assert.equal(a.g.beams.length,0);assert.equal(a.b.hp,979);
});
test('path anchors to player movement; dead and airborne targets are not attracted',()=>{
  const {g,a,b}=make();g.updateBeams(.1);g.player.x+=12;g.player.y+=8;b.hp=0;a.lift=30;g.updateBeams(.1);
  assert.deepEqual(g.beams[0].points[0],{x:g.player.x,y:g.player.y-8});
  assert.equal(a.hp,998.25);assert.ok(g.beams[0].points.every(p=>Number.isFinite(p.x)&&Number.isFinite(p.y)));
});
test('empty / behind / out-of-range targets do not bend a beam or consume RNG',()=>{
  const world={contains:()=>true,lineClear:()=>true};
  const base={x:0,y:0,angle:0,range:400,world};
  const straight=homingBeamPath({...base,enemies:[]});
  const rejected=homingBeamPath({...base,enemies:[{id:1,x:-40,y:28,r:8},{id:2,x:200,y:300,r:8},{id:3,x:600,y:28,r:8}]});
  assert.deepEqual(rejected,straight);assert.equal(straight.length,400);
  const {g}=make();const rng=g.rng.state;g.updateBeams(.01);assert.equal(g.rng.state,rng);
});
test('nearby targets can be chained without loops and path is bounded by arc length',()=>{
  const world={contains:()=>true,lineClear:()=>true},enemies=[{id:1,x:110,y:43,r:10},{id:2,x:260,y:-23,r:10},{id:3,x:390,y:48,r:10}];
  const path=homingBeamPath({x:0,y:0,angle:0,range:600,enemies,world});
  for(const e of enemies)assert.ok(beamPathHits(path.points,e,world),'target '+e.id);
  assert.ok(path.length<=600&&path.points.length<=Math.ceil(600/HOMING_BEAM.step)+1);
  for(let i=1;i<path.points.length;i++)assert.ok(path.points[i].x>path.points[i-1].x);
});
test('walls stop sampling and prevent target attraction / damage across a wall',()=>{
  const world={contains:(x,y)=>x<=180,lineClear:(a,b)=>b.x<=180},enemy={id:1,x:220,y:58,r:10};
  const path=homingBeamPath({x:0,y:0,angle:0,range:900,enemies:[enemy],world});
  assert.equal(path.length,180);assert.ok(path.points.every(p=>p.y===0&&p.x<=180));assert.equal(beamPathHits(path.points,enemy,world),false);
});
test('actual world locked corridors block curved beams; rocks remain penetrable',()=>{
  const {g}=make();const r=g.rooms[5];r.active=true;
  const x=r.x-80,y=r.cy;const path=homingBeamPath({x,y:y-8,angle:0,range:300,enemies:[],world:g.world});
  assert.ok(path.points.every(p=>p.x<r.x));
  const {g:h,b}=make();h.room.rocks.push({x:300,y:250,r:20});h.updateBeams(.1);assert.ok(b.hp<1000);
});
test('Sacred Heart shares homing; item pickup order and preview are consistent',()=>{
  const {g}=make(false);g.addItem(182);g.updateBeams(.1);assert.ok(g.beams[0].homing);
  for(const order of [[3,118],[118,3],[182,118],[118,182]]){
    const h=new Game(data,1);h.addItem(order[0]);const info=itemDetails(h,order[1]);
    assert.ok(info.notes.some(x=>x.includes('Homing bends')));assert.ok(!info.notes.some(x=>x.includes('Tear-only')));
    h.addItem(order[1]);assert.ok(h.stats.homing&&h.stats.beam);
  }
});
test('combo trial uses real contact pickups, not free stats; restart and descent stay consistent',()=>{
  const g=new Game(data,1,'isaac','118+3',{roomSize:'large'});
  assert.equal(g.stats.beam,false);assert.equal(g.stats.homing,false);assert.deepEqual(g.room.pickups.map(p=>p.id),[118,3]);
  for(const item of [...g.room.pickups]){g.player.x=item.x;g.player.y=item.y;g.step(1/60);}
  assert.ok(g.stats.beam&&g.stats.homing);assert.equal(g.room.pickups.length,0);assert.equal(g.text().trialItem,'118+3');
  g.floor++;g.newFloor();assert.equal(g.room.pickups.length,0);assert.equal(g.items[118],1);assert.equal(g.items[3],1);
  assert.throws(()=>new Game(data,1,'isaac','118+999'));
});
