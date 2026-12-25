import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const out=n=>fileURLToPath(new URL(n,import.meta.url));const b=await chromium.launch();const rows=[],errors=[],requests=[];
try{
 const ctx=await b.newContext({offline:true,viewport:{width:1280,height:800}});const p=await ctx.newPage();
 p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});p.on('request',r=>{if(/^https?:/.test(r.url()))requests.push(r.url())});
 await p.goto(new URL('../../SKYFALL-DESCENT.html?test&seed=7',import.meta.url).href);await p.waitForFunction(()=>window.__test);
 for(const id of [119,307,339]){
  if(rows.length){await p.click('#pause');await p.click('#pause-menu')}
  await p.selectOption('#trial-item',String(id));await p.click('#trial-start');
  const snap=()=>p.evaluate(()=>{const g=window.__test.game;return {v:JSON.parse(window.render_game_to_text()).version,items:{...g.items},speed:g.stats.speed,damage:g.stats.damage,shotSpeed:g.stats.shotSpeed,tearLife:g.stats.tearLife,rate:g.stats.rate,hp:g.player.hp,max:g.health.maxRed,health:g.health,bombs:g.bombs,keys:g.keys,coins:g.coins,errors:window.__frameErrors}});
  await p.evaluate(()=>{const g=window.__test.game;g.setSpawning({rate:0,cap:0});g.player.hp=1;g.player.invuln=999;g.keys=g.bombs=g.coins=0});
  const before=await snap();await p.keyboard.down('d');await p.evaluate(()=>window.advanceTime(700));await p.keyboard.up('d');const after=await snap();
  assert.equal(after.v,'1.03.49');assert.equal(after.items[id],1);assert.equal(after.errors,0);
  if(id===119){assert.ok(after.speed>before.speed);assert.equal(after.hp,after.max)}
  if(id===307){assert.ok(after.rate>before.rate&&after.damage>before.damage);assert.deepEqual([after.coins,after.keys,after.bombs],[1,1,1])}
  if(id===339){assert.ok(after.shotSpeed>before.shotSpeed&&after.tearLife>before.tearLife);assert.equal(after.max,before.max)}
  rows.push({id,before,after});await p.screenshot({path:out('touch-'+id+'.png')});
 }
 const combo=await p.evaluate(()=>{
  const g=window.__test.game;g.autoAim=false;
  for(const id of [2,3,118]){g.room.pickups.push({kind:'item',id,x:g.player.x,y:g.player.y,age:0});g.step(0)}
  g.setSpawning({rate:0,cap:100});g.room.rocks=[];g.room.enemies=[];g.world.invalidate();const x=g.player.x,y=g.player.y;
  const target=g.spawn('monstro',{x:x+88,y:y+6});const flank=g.spawn('gaper',{x:x+135,y:y+26});
  const run=()=>{g.beams=[];target.hp=target.maxHp=999;flank.hp=flank.maxHp=999;g.shoot(0);g.updateBeams(.1);return {damage:g.stats.damage,rate:g.stats.rate,lost:999-target.hp+999-flank.hp,beams:g.beams.map(v=>({color:v.color,homing:v.homing,damage:v.damage,ticks:v.ticks,points:v.points.map(p=>[p.x,p.y])}))}};
  const plain=run();g.room.pickups.push({kind:'item',id:307,x,y,age:0});g.step(0);const boosted=run();window.advanceTime(18);return {plain,boosted}
 });
 for(const sample of [combo.plain,combo.boosted]){
  assert.equal(sample.beams.length,3);assert.ok(sample.lost>0);
  assert.ok(sample.beams.every(v=>v.color==='purple'&&v.homing&&v.ticks===1));
  assert.ok(sample.beams.some(({points:p})=>p.slice(2).some((c,i)=>Math.abs((p[i+1][0]-p[i][0])*(c[1]-p[i+1][1])-(p[i+1][1]-p[i][1])*(c[0]-p[i+1][0]))>.01)));
 }
 assert.ok(combo.boosted.lost>combo.plain.lost&&combo.boosted.beams[0].damage>combo.plain.beams[0].damage);
 await p.screenshot({path:out('cross-weapon.png')});assert.deepEqual(errors,[]);assert.deepEqual(requests,[]);
 fs.writeFileSync(out('gameplay-browser.json'),JSON.stringify({rows,combo,errors,requests,offline:true},null,2));console.log('3 WASD pickups, purple curved triple-beam comparison',combo.plain.lost,combo.boosted.lost)
}finally{await b.close()}

