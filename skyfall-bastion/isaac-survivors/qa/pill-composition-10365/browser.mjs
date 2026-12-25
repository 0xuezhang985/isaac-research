import fs from 'node:fs';
import path from 'node:path';
import os from 'node:os';
import {fileURLToPath,pathToFileURL} from 'node:url';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const here=fileURLToPath(new URL('./',import.meta.url)),root=path.resolve(here,'../..'),stage=fs.mkdtempSync(path.join(os.tmpdir(),'skyfall-pill-'));
const file=path.join(stage,'game.html');fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),file);
const output=process.env.SKYFALL_PILL_QA||here;const routes=Object.values(JSON.parse(fs.readFileSync(path.join(output,'routes.json'))));const browser=await chromium.launch(),contexts=[];
try{
 const ctx=await browser.newContext({offline:true,viewport:{width:1280,height:800}});contexts.push(ctx);const page=await ctx.newPage();const errors=[],external=[];
 page.on('pageerror',e=>errors.push(e.message));page.on('request',r=>{if(/^https?:/.test(r.url()))external.push(r.url());});await page.goto(pathToFileURL(file).href+'?test');await page.waitForFunction(()=>!!window.__test,undefined,{timeout:30000});const rows=[];
 for(const route of routes){
  const initial=await page.evaluate(({seed,producer})=>{window.__test.start(seed);const g=window.__test.game;g.autonomy.enabled=false;g.addItem(producer);
   const p=g.room.pickups.find(p=>p.kind==='pill');return {x:p.x,y:p.y,color:p.color,scale:g.stats.playerScale,radius:g.player.r};},route);
  assert.equal(initial.color,route.color);await page.evaluate(()=>window.advanceTime(350));
  for(let i=0;i<28;i++){
   const [dx,dy,held]=await page.evaluate(({x,y})=>{const g=window.__test.game;return [x-g.player.x,y-g.player.y,!!g.pocketCard]},initial);
   if(held)break;const key=Math.abs(dx)>Math.abs(dy)?(dx<0?'a':'d'):(dy<0?'w':'s');
   await page.keyboard.down(key);await page.evaluate(()=>window.advanceTime(65));await page.keyboard.up(key);
  }
  await page.waitForFunction(()=>window.__test.game.pocketCard?.kind==='pill',undefined,{timeout:4000});
  const button=page.locator('#pocket-use');assert.match(await button.innerText(),/Unknown pill/);
  assert.equal(await page.evaluate(()=>window.__test.game.pillPool.identified[window.__test.game.pocketCard.color&2047]),false);
  if(route.effect===10){await page.evaluate(()=>window.advanceTime(3200));await page.screenshot({path:path.join(output,'offline-held.png')});}
  if(route.effect===33)await button.click();else await page.keyboard.press('c');
  await page.evaluate(()=>window.advanceTime(120));
  const after=await page.evaluate(()=>{const g=window.__test.game;return {effect:g.lastPillUse?.effect??null,held:g.pocketCard?.color??null,counts:g.effects.pillCounts??{},components:g.lastPillUse?.components??[],scale:g.stats.playerScale,radius:g.player.r,flies:g.familiars.filter(f=>f.variant===33).length,owned:g.items[10]??0,identified:g.pillPool.identified[g.pocketCard?.color??g.lastPillUse.color]};});
  if(route.effect===32){assert.equal(after.held,route.color);assert.equal(after.identified,false);assert.deepEqual(after.counts,{});}
  else{assert.equal(after.effect,route.effect);assert.equal(after.held,null);assert.equal(after.counts[route.effect],1);assert.equal(after.identified,true);}
  if(route.effect===10){assert.equal(after.flies,1);assert.equal(after.owned,0);await page.evaluate(()=>window.advanceTime(550));await page.screenshot({path:path.join(output,'offline-orbit.png')});}
  if(route.effect===33){assert.ok(after.scale<initial.scale&&after.radius<initial.radius);await page.evaluate(()=>window.advanceTime(550));await page.screenshot({path:path.join(output,'offline-small.png')});}
  if(route.effect===49){assert.equal(after.components.length,2);assert.notEqual(after.components[0],after.components[1]);assert.equal(Object.keys(after.counts).length,3);}
  rows.push({route,initial,after});console.log('actual pocket',route.effect);
 }
 assert.deepEqual(external,[]);assert.deepEqual(errors,[]);assert.deepEqual(fs.readdirSync(stage),['game.html']);
 fs.writeFileSync(path.join(output,'browser.json'),JSON.stringify({isolatedSingleHtml:true,networkOffline:true,external,errors,rows},null,2));
}finally{await browser.close();fs.unlinkSync(file);fs.rmdirSync(stage);}
