import fs from 'node:fs';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const browser=await chromium.launch(),page=await browser.newPage({viewport:{width:1280,height:800}}),errors=[];
page.on('pageerror',e=>errors.push(String(e)));
page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
try{
 await page.goto('http://127.0.0.1:8162/?test');
 await page.waitForFunction(()=>window.__test);
 const active=await page.evaluate(()=>{
  window.__test.start(11,'isaac');const g=window.__test.game;g.setSpawning({rate:0,cap:100});g.addItem(33);
  const first=g.useActive(),second=g.useActive(),before=g.activeSlot.remaining;
  window.advanceTime(44000);const early=g.useActive();window.advanceTime(1100);const ready=g.useActive();
  return {first,second,before,early,ready,fault:window.__runtimeFault??null};
 });
 assert.deepEqual(active,{first:true,second:false,before:45,early:false,ready:true,fault:null});
 const scene=await page.evaluate(()=>{
  window.__test.start(11,'isaac');const g=window.__test.game;g.setSpawning({rate:0,cap:100});
  const heart=g.spawn('heartEnemy',{x:g.room.cx+130,y:g.room.cy-80});heart.timer=0;
  const head=g.spawn('mrMawHead',{x:g.room.cx-120,y:g.room.cy-80});g.updateEnemies(1/60);
  const velocities=g.hostile.map(s=>[s.vx,s.vy]);
  head.y+=18;g.updateEnemies(1/60);window.__test.draw();
  return {heartDamage:heart.damage,velocities,parts:g.enemies.filter(e=>e.chainPart).map(e=>{
   const parent=g.enemies.find(p=>p.id===e.followId);return {distance:Math.hypot(e.x-parent.x,e.y-parent.y),min:e.r+parent.r};
  }),fault:window.__runtimeFault??null};
 });
 assert.equal(scene.heartDamage,0);assert.equal(scene.velocities.length,4);
 for(const v of scene.velocities)assert.ok(v.every(Number.isFinite));
 assert.equal(scene.parts.length,2);for(const p of scene.parts)assert.ok(p.distance>=p.min-.01);
 assert.equal(scene.fault,null);assert.deepEqual(errors,[]);
 await page.screenshot({path:new URL('mechanics.png',import.meta.url).pathname.replace(/^\/(\w:)/,'$1')});
 const result={at:new Date().toISOString(),controlledManualClock:true,active,scene,errors};
 fs.writeFileSync(new URL('mechanics-browser.json',import.meta.url),JSON.stringify(result,null,2)+'\n');console.log(JSON.stringify(result));
}finally{await browser.close();}
