import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'ai-debug-offline/':'ai-debug-online/',import.meta.url);assert(!fs.existsSync(out));fs.mkdirSync(out);
const browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1280,height:800}});page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.32');await page.waitForFunction(()=>window.__test);await page.click('#expedition');await page.click('#start');
 for(const mask of [0,256,511]){
  const row=await page.evaluate(mask=>{
   window.__test.start(7);const g=window.__test.game;g.autoAim=false;g.setSpawning({rate:0});for(const r of g.rooms){r.enemies=[];r.pickups=[];r.chests=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();
   g.player.soul=18;g.player.blackMask=mask;const p=g.dropResource('black',2);p.x=g.player.x+70;p.y=g.player.y;g.step(0);const before={status:g.autonomy.status,target:{...g.autonomy.target},pickup:{x:p.x,y:p.y}};
   for(let i=0;i<200;i++){g.step(1/60);window.__test.draw();}
   return {mask,before,after:{blackMask:g.player.blackMask,soul:g.player.soul,present:g.room.pickups.includes(p),worldPresent:g.rooms.some(r=>r.pickups.includes(p)),roomId:g.roomId,collected:p.nativeHeart.collected,status:g.autonomy.status},frameErrors:window.__frameErrors};
  },mask);
  console.log(JSON.stringify(row));
  assert.equal(row.after.blackMask,({0:256,256:384,511:511})[mask]);assert.equal(row.after.soul,18);assert.equal(row.after.collected,mask!==511);assert.equal(row.after.present,mask===511);assert.equal(row.frameErrors,0);
  if(mask!==511){assert.equal(row.before.status,'loot');assert.deepEqual(row.before.target,row.before.pickup);}else assert.notEqual(row.before.status,'loot');rows.push(row);
 }
 const collected=await page.evaluate(()=>{
  window.__test.start(7);const g=window.__test.game;g.setAutonomy(false);g.autoAim=false;g.setSpawning({rate:0});for(const r of g.rooms){r.enemies=[];r.pickups=[];r.chests=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();g.player.hp=1;
  const p=g.dropResource('red',2);p.x=g.player.x;p.y=g.player.y;for(let i=0;i<25;i++)g.step(1/30,{});g.setAutonomy(true);g.step(0);window.__test.draw();return {hp:g.player.hp,present:g.room.pickups.includes(p),collected:p.nativeHeart.collected,animation:p.nativeHeart.animation.animation,status:g.autonomy.status};
 });assert.equal(collected.hp,3);assert(collected.present&&collected.collected);assert.equal(collected.animation,'Collect');assert.notEqual(collected.status,'loot');
 await page.screenshot({path:fileURLToPath(new URL('expedition.png',out))});assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.32',offline,rows,collected,errors,network,preparedHealthAndWorld:true,naturalRun:false},null,2)+'\n');console.log(JSON.stringify({offline,cases:4,errors}));
}finally{await browser.close();}
