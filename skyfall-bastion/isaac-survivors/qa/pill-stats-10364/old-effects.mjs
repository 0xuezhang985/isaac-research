import fs from 'node:fs';
import path from 'node:path';
import os from 'node:os';
import {fileURLToPath,pathToFileURL} from 'node:url';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const here=fileURLToPath(new URL('./',import.meta.url)),root=path.resolve(here,'../..'),stage=fs.mkdtempSync(path.join(os.tmpdir(),'skyfall-pill-'));
const file=path.join(stage,'game.html');fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),file);
const routes=Object.values(JSON.parse(fs.readFileSync(path.join(here,'../pill-lifecycle-10362/routes.json'))));const browser=await chromium.launch(),contexts=[];
try{
 const ctx=await browser.newContext({offline:true,viewport:{width:1280,height:800}});contexts.push(ctx);const page=await ctx.newPage();const errors=[],external=[];
 page.on('pageerror',e=>errors.push(e.message));page.on('request',r=>{if(/^https?:/.test(r.url()))external.push(r.url());});await page.goto(pathToFileURL(file).href+'?test');await page.waitForFunction(()=>!!window.__test,undefined,{timeout:30000});const rows=[];
 for(const route of routes){
  const initial=await page.evaluate(({seed,producer})=>{window.__test.start(seed);const g=window.__test.game;g.autonomy.enabled=false;g.changeHealth('red',-2);g.bombs=3;g.keys=8;g.goldenKey=true;g.addItem(producer);
   const p=g.room.pickups.find(p=>p.kind==='pill');return {x:p.x,y:p.y,color:p.color,hp:g.player.hp,max:g.stats.maxHp,soul:g.player.soul};},route);
  assert.equal(initial.color,route.color);await page.evaluate(()=>window.advanceTime(350));
  for(let i=0;i<28;i++){
   const [dx,dy,held]=await page.evaluate(({x,y})=>{const g=window.__test.game;return [x-g.player.x,y-g.player.y,!!g.pocketCard]},initial);
   if(held)break;const key=Math.abs(dx)>Math.abs(dy)?(dx<0?'a':'d'):(dy<0?'w':'s');
   await page.keyboard.down(key);await page.evaluate(()=>window.advanceTime(65));await page.keyboard.up(key);
  }
  await page.waitForFunction(()=>window.__test.game.pocketCard?.kind==='pill',undefined,{timeout:4000});
  const button=page.locator('#pocket-use');assert.match(await button.innerText(),/Unknown pill/);
  assert.equal(await page.evaluate(()=>window.__test.game.pillPool.identified[window.__test.game.pocketCard.color&2047]),false);
  if(route.effect===2){await page.evaluate(()=>window.advanceTime(3400));assert.ok(await page.evaluate(()=>window.__test.hudCanvas.rects.pocket));await page.screenshot({path:path.join(here,'previous-held.png')});}
  if(route.effect===3)await button.click();else await page.keyboard.press('c');
  const after=await page.evaluate(()=>{const g=window.__test.game;return {effect:g.lastPillUse?.effect,held:g.pocketCard,hp:g.player.hp,max:g.stats.maxHp,soul:g.player.soul,b:g.bombs,k:g.keys,gb:g.goldenBomb,gk:g.goldenKey};});
  if(route.effect===9){assert.ok(after.held?.unported);assert.match(await button.innerText(),/Not ported/);}
  else{assert.equal(after.effect,route.effect);assert.equal(after.held,null);}
  if(route.effect===2)assert.equal(after.soul,initial.soul+4);
  if(route.effect===3)assert.deepEqual([after.b,after.k,after.gb,after.gk],[8,3,true,false]);
  if(route.effect===5)assert.equal(after.hp,after.max);
  if(route.effect===6||route.effect===7)assert.equal(after.max,initial.max+(route.effect===7?2:-2));
  if(route.effect===2){await page.evaluate(()=>window.advanceTime(340));await page.screenshot({path:path.join(here,'previous-used.png')});}
  rows.push({route,initial,after});console.log('actual pocket',route.effect);
 }
 assert.deepEqual(external,[]);assert.deepEqual(errors,[]);assert.deepEqual(fs.readdirSync(stage),['game.html']);
 fs.writeFileSync(path.join(here,'previous-pockets.json'),JSON.stringify({isolatedSingleHtml:true,networkOffline:true,external,errors,rows},null,2));
}finally{await browser.close();fs.unlinkSync(file);fs.rmdirSync(stage);}
