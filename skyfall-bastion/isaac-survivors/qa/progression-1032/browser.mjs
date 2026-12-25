import fs from 'node:fs';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import {ENEMIES} from '../../content.js';
const out=new URL('./',import.meta.url),browser=await chromium.launch(),rows=[],errors=[];
try{
 const page=await browser.newPage({viewport:{width:1280,height:800}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.goto('http://127.0.0.1:8162/?test');await page.waitForFunction(()=>window.__test);
 for(const floor of [1,2,3,5,7,9]){
  const state=await page.evaluate(floor=>{
   window.__test.start(42);const g=window.__test.game;g.floor=floor;g.newFloor();g.setSpawning({rate:20,cap:24});g.floorTime=60;g.player.invuln=999;g.autoAim=false;
   const room=g.rooms.find(r=>r.kind==='combat');g.player.x=room.cx;g.player.y=room.cy;g.updateRoom();
   window.advanceTime(6000);return JSON.parse(window.render_game_to_text());
  },floor);
  assert.equal(state.mode,'playing');assert.equal(state.floor,floor);assert.ok(state.enemyCount>0);assert.ok(state.enemyCount<=24);
  for(const e of state.enemies)assert.ok(ENEMIES[e.kind].unlockFloor<=floor||ENEMIES[e.kind].unlockFloor===null,e.kind);
  assert.equal(await page.evaluate(()=>window.__frameErrors),0);
  await page.screenshot({path:new URL(`floor-${floor}.png`,out).pathname.replace(/^\/(\w:)/,'$1')});
  rows.push({floor,encounters:state.encounters,enemies:state.enemies.map(e=>e.kind),count:state.enemyCount});
 }
 await page.click('#language');assert.match(await page.locator('#spawn-live').innerText(),/层9/);
 // A real settings interaction still disables ordinary spawning independently of floor gates.
 await page.locator('summary').first().click();await page.locator('#spawn-rate-number').fill('0');await page.locator('#spawn-rate-number').dispatchEvent('change');
 assert.equal(await page.evaluate(()=>window.__test.game.spawning.rate),0);
 await page.close();assert.deepEqual(errors,[]);
 fs.writeFileSync(new URL('browser.json',out),JSON.stringify({at:new Date().toISOString(),controlledManualClock:true,rows,language:true,spawnSettings:true,errors},null,2)+'\n');console.log(JSON.stringify({floors:rows.length,errors}));
}finally{await browser.close();}
