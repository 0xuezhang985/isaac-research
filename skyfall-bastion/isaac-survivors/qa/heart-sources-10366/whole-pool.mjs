// Batch controls for the DEFAULT unlock state. Counterfactual forced colors are NOT ordinary drops.
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import {createPillPool} from '../../native-pill-pool.js';
const dir=path.dirname(fileURLToPath(import.meta.url)),out=process.env.SKYFALL_PILL_QA||dir;
const root=path.join(dir,'../..'),routes=JSON.parse(fs.readFileSync(path.join(out,'pool-routes.json')));
const eligible=createPillPool(1).eligible,allowed=new Set([2,3,5,6,7,10,11,12,13,14,15,16,17,18,21,33,47,48,49]);
assert.deepEqual(routes.map(r=>r.effect),eligible);
const tmp=fs.mkdtempSync(path.join(os.tmpdir(),'skyfall-ordinary-pool-')),file=path.join(tmp,'game.html');fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),file);
const b=await chromium.launch(),rows=[],errors=[],external=[];
try{
 const ctx=await b.newContext({offline:true}),page=await ctx.newPage();page.on('pageerror',e=>errors.push(e.message));page.on('request',r=>{if(/^https?:/.test(r.url()))external.push(r.url());});
 await page.goto(pathToFileURL(file).href+'?test');await page.waitForFunction(()=>!!window.__test);
 for(const route of routes){
  const p=await page.evaluate(({seed,producer})=>{window.__test.start(seed);const g=window.__test.game;g.autonomy.enabled=false;g.addItem(producer);const p=g.room.pickups.find(v=>v.kind==='pill');return {x:p.x,y:p.y,color:p.color};},route);
  assert.equal(p.color,route.color);await page.evaluate(()=>window.advanceTime(350));
  for(let i=0;i<30;i++){const [dx,dy,held]=await page.evaluate(({x,y})=>{const g=window.__test.game;return [x-g.player.x,y-g.player.y,!!g.pocketCard]},p);if(held)break;
   const key=Math.abs(dx)>Math.abs(dy)?(dx<0?'a':'d'):(dy<0?'w':'s');await page.keyboard.down(key);await page.evaluate(()=>window.advanceTime(65));await page.keyboard.up(key);}
  assert.equal(await page.evaluate(()=>window.__test.game.pocketCard?.color),route.color,'pickup '+route.effect);
  const state=()=>page.evaluate(color=>{const g=window.__test.game;return {held:g.pocketCard?.color??null,last:g.lastPillUse?.effect??null,known:g.pillPool.identified[color],counts:{...g.effects.pillCounts},hp:g.player.hp,maxHp:g.stats.maxHp,soul:g.player.soul,bombs:g.bombs,keys:g.keys,items:{...g.items},bodies:g.familiars.map(f=>f.variant),size:g.stats.playerScale,seed:g.experimentalPillSeed};},route.color);
  const before=await state();assert.equal(before.known,false);assert.equal(before.last,null);
  if(route.effect%2===0)await page.keyboard.press('c');else await page.locator('#pocket-use').click();
  const after=await state();
  if(allowed.has(route.effect)){assert.equal(after.last,route.effect);assert.equal(after.held,null);assert.equal(after.known,true);assert.equal(after.counts[route.effect],1);assert.deepEqual(after.items,before.items);}
  else assert.deepEqual(after,before,'unsupported dose changed game state: '+route.effect);
  rows.push({route,admitted:allowed.has(route.effect),before,after});
 }
 assert.deepEqual(errors,[]);assert.deepEqual(external,[]);assert.deepEqual(fs.readdirSync(tmp),['game.html']);
 const unavailable=Array.from({length:50},(_,i)=>i).filter(i=>!eligible.includes(i));
 fs.writeFileSync(path.join(out,'whole-pool.json'),JSON.stringify({ordinaryRoutes:rows.length,admitted:rows.filter(v=>v.admitted).length,rejected:rows.filter(v=>!v.admitted).length,lockedAtDefault:unavailable,errors,external,rows},null,2));console.log(rows.length,unavailable);
}finally{await b.close();fs.unlinkSync(file);fs.rmdirSync(tmp);}
