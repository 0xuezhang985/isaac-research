import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';
import {createHash} from 'node:crypto';
import {nativePlayerSize,nativePlayerSizeCache} from '../native-player-size.js';
import {Game,stats} from '../game.js';import {Renderer} from '../render.js';
import {ItemCostumeRuntime} from '../item-costume-runtime.js';
import {itemPreviewStats} from '../item-effects.js';
const read=n=>JSON.parse(fs.readFileSync(new URL('../'+n,import.meta.url)));
const data=read('assets/data.json');
const fixture=read('qa/player-size-10343/native-size-consumers.json');
test('size evidence keeps pinned native sources, fixtures and explicit prepared boundaries',()=>{
  const proof=read('qa/player-size-10343/native-provenance.json');assert.equal(proof.complete,false);
  assert.equal(proof.targetSHA256,fixture.targetSHA256);assert.equal(fixture.complete,false);
  assert.equal(fixture.doubleRunEqual,true);assert.ok(fixture.explicitAdapters.some(s=>s.includes('EntityConfig')));
  assert.ok(fixture.explicitAdapters.some(s=>s.includes('host CRT')));
  for(const row of proof.fixtures)assert.equal(createHash('sha256').update(fs.readFileSync(new URL('../qa/player-size-10343/'+row.path,import.meta.url))).digest('hex'),row.sha256);
  for(const row of proof.records)assert.equal(createHash('sha256').update(fs.readFileSync(row.path)).digest('hex'),row.sha256);
});
for(const [i,row] of fixture.cases.entries())test(`original SIZE cache, 15 layers and radius ${i}`,()=>{
  const out=nativePlayerSize(row.input.items,row.input.effects);
  assert.deepEqual(out.cache,row.input.size);assert.deepEqual(out.layers,row.native.layers);assert.equal(out.radius,row.native.radius);
});
const fresh=hero=>{const g=new Game(data,7,hero??'isaac',null,{spawning:{rate:0,cap:0}});g.room.pickups=[];g.room.chests=[];g.autoAim=false;return g;};
for(const hero of ['isaac','magdalene','cain','judas','samson'])for(const id of [12,71,120,121,340,438])test(`real touch size/stack/preview/room ${hero}:${id}`,()=>{
  const g=fresh(hero),before=JSON.stringify([g.items,g.temporaryEffects,g.stats]);
  const preview=itemPreviewStats(g,id,stats);assert.equal(JSON.stringify([g.items,g.temporaryEffects,g.stats]),before);
  g.room.pickups=[{kind:'item',id,x:g.player.x,y:g.player.y,age:0}];g.step(1/60,{});
  assert.equal(g.items[id],1);assert.ok(!g.room.pickups.some(p=>p.kind==='item'&&p.id===id));assert.deepEqual(g.stats.playerSize,preview.playerSize);
  const one=nativePlayerSize(g.items);assert.equal(g.player.r,one.radius*.8);
  g.addItem(id);const two=nativePlayerSize(g.items);assert.deepEqual(g.stats.playerSize,two.cache);assert.equal(g.player.r,two.radius*.8);
  const r=g.rooms.find(r=>r.id!==g.roomId&&r.kind==='combat');g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();
  assert.deepEqual(g.stats.playerSize,two.cache);assert.equal(g.player.r,two.radius*.8);
});
test('whole-body growth never increases radius; Odd Mushrooms affect body, not head/overall',()=>{
  const big=nativePlayerSize({12:8});assert.ok(big.cache.overallX>4);assert.equal(big.radius,10);
  for(const id of [120,121]){const s=nativePlayerSize({[id]:1});assert.equal(s.cache.overallX,1);assert.equal(s.cache.headX,1);assert.notEqual(s.cache.bodyX,1);assert.equal(s.radius,10);}
  assert.equal(nativePlayerSize({71:8}).radius,2.25);
});
test('temporary item12 changes size without permanent inventory or pickup heal; clears on room exit',()=>{
  const g=fresh();g.player.hp=2;g.temporaryEffects=[{kind:3,id:12,count:1,timeout:0}];g.refreshStats();
  assert.deepEqual(g.stats.playerSize,nativePlayerSizeCache({12:1}));assert.equal(g.player.hp,2);assert.ok(!g.items[12]);
  const r=g.rooms.find(r=>r.kind==='combat');g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();
  assert.equal(g.stats.playerScale,1);assert.equal(g.player.r,8);assert.equal(g.player.hp,2);
});
test('temporary71 does not receive physical Mini Mush extra radius reduction',()=>{
  const effect=[{kind:3,id:71,count:1}];assert.deepEqual(nativePlayerSizeCache({},effect),nativePlayerSizeCache({71:1}));
  assert.ok(nativePlayerSize({},effect).radius>nativePlayerSize({71:1}).radius);
});
for(const [id,distance,damage] of [[12,10,0],[12,8,1],[71,8,0],[71,5,1]])test(`hostile collision consumes radius, not visual scale ${id}:${distance}`,()=>{
  const g=fresh();g.addItem(id);g.player.pickupT=0;g.player.invuln=0;g.player.damageCooldown=0;
  g.hostile=[{x:g.player.x+distance,y:g.player.y-8,vx:0,vy:0,r:1,age:0,life:10,damage:1}];
  const hp=g.player.hp;g.step(0,{});assert.equal(hp-g.player.hp,damage);
});
test('costume overrides use base body/head slot transform, not costume layer IDs',()=>{
  for(const hero of ['isaac','magdalene','cain','judas','samson']){
    const g=fresh(hero);for(const id of [3,120,12])g.addItem(id);g.player.pickupT=0;
    const c=new ItemCostumeRuntime(data);c.update(g,1/30);const calls=[];
    assert.equal(c.draw({actor:(...args)=>calls.push(args)},g,data.images[data.characters?.[hero]?.skin],0),true);
    assert.ok(calls.length);assert.ok(calls.every(a=>a[6].layerTransform));
    assert.ok(calls.some(a=>a[6].layerTransform.scale[0]===g.stats.playerSize.bodyX));
    assert.ok(calls.some(a=>a[6].layerTransform.scale[0]===1));
  }
});
// Exercise the actual Canvas actor path with a recording matrix context, then compare
// its corners to original 0x409cb0. Canvas uses doubles, original geometry uses f32.
for(const [i,row] of read('qa/player-size-10343/native-size-geometry.json').cases.entries())test(`actual renderer ordinary frame vs original vertices ${i}`,()=>{
  let m=[1,0,0,1,0,0],stack=[],vertices;
  const ctx={globalAlpha:1,save(){stack.push([...m]);},restore(){m=stack.pop();},
    translate(x,y){m[4]+=m[0]*x+m[2]*y;m[5]+=m[1]*x+m[3]*y;},
    scale(x,y){m[0]*=x;m[1]*=x;m[2]*=y;m[3]*=y;},rotate(a){assert.equal(a,0);},
    drawImage(_i,_cx,_cy,_cw,_ch,x,y,w,h){vertices=[[x,y],[x+w,y],[x,y+h],[x+w,y+h]].flatMap(([a,b])=>[m[0]*a+m[2]*b+m[4],m[1]*a+m[3]*b+m[5]]);}};
  ctx.translate(...row.position);ctx.scale(row.size.overallX,row.size.overallY);ctx.translate(-row.position[0],-row.position[1]);
  const r=Object.create(Renderer.prototype);r.ctx=ctx;r.tinted=i=>i;r.images={img:{width:32,height:64}};
  r.data={actors:{player:{fps:30,sheets:['img'],layers:{[row.layerId]:{Name:'test',SpritesheetId:0}},animations:{Walk:{length:1,loop:true,root:[],layers:[{id:row.layerId,visible:true,frames:[{...data.actors.player.animations.WalkDown.layers.find(l=>String(l.id)==='1').frames[0],Delay:1,XPosition:0,YPosition:2,XPivot:16,YPivot:25,Width:32,Height:32}]}]}}}}};
  r.actor('player','Walk',0,...row.position,1,{layerTransforms:nativePlayerSize(row.items).layers});
  vertices.forEach((v,j)=>assert.ok(Math.abs(v-row.vertices[j])<.00004,`${v} vs ${row.vertices[j]}`));
});
