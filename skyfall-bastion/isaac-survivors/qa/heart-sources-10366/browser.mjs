import fs from 'node:fs';import os from 'node:os';import path from 'node:path';import assert from 'node:assert/strict';
import {fileURLToPath,pathToFileURL} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const dir=path.dirname(fileURLToPath(import.meta.url)),tmp=fs.mkdtempSync(path.join(os.tmpdir(),'isaac-heart-sources-')),file=path.join(tmp,'game.html');
fs.copyFileSync(path.join(dir,'../../SKYFALL-DESCENT.html'),file);
const out=process.env.SKYFALL_PILL_QA||dir;const b=await chromium.launch(),rows=[],errors=[],external=[];
try{
 const ctx=await b.newContext({offline:true,viewport:{width:1280,height:800}}),page=await ctx.newPage();page.on('pageerror',e=>errors.push(e.message));page.on('request',r=>{if(/^https?:/.test(r.url()))external.push(r.url());});await page.goto(pathToFileURL(file).href+'?test');await page.waitForFunction(()=>!!window.__test);
 async function walk(pos,done){for(let i=0;i<90;i++){
  if(await done())return;const [dx,dy]=await page.evaluate(p=>{const g=window.__test.game;return [p.x-g.player.x,p.y-g.player.y]},pos);
  const key=Math.abs(dx)>Math.abs(dy)?(dx<0?'a':'d'):(dy<0?'w':'s');await page.keyboard.down(key);await page.evaluate(()=>window.advanceTime(65));await page.keyboard.up(key);}
  assert.ok(await done(),'unreachable '+JSON.stringify(pos));}
 for(const route of JSON.parse(fs.readFileSync(path.join(out,'routes.json')))){
  const pos=await page.evaluate(({seed,producer,kind,id})=>{window.__test.start(seed);const g=window.__test.game;g.autonomy.enabled=false;g.setSpawning({rate:0,cap:0});g.setHealth({...g.health,red:1});
   if(kind==='collectible'){const p={kind:'item',id,x:g.player.x+45,y:g.player.y,age:0};g.room.pickups.push(p);return {x:p.x,y:p.y};}
   g.addItem(producer);const p=g.room.pickups.find(p=>p.kind===kind);return {x:p.x,y:p.y};},route);
  await page.evaluate(()=>window.advanceTime(350));await walk(pos,()=>page.evaluate(({kind,id})=>{const g=window.__test.game;return kind==='collectible'?!!g.items[id]:!!g.pocketCard},route));
  const state=()=>page.evaluate(({kind,id})=>{const g=window.__test.game;return {hp:g.player.hp,soul:g.player.soul,held:g.pocketCard??null,last:g.lastPillUse?.effect??null,hearts:g.room.pickups.filter(p=>p.heartSource?.kind===kind&&p.heartSource.id===id).map(p=>({x:p.x,y:p.y,kind:p.kind,seed:p.spawnSeed,wait:p.nativeHeart.wait,collected:p.nativeHeart.collected}))};},route);
  if(route.kind!=='collectible'){if(route.id===7)await page.locator('#pocket-use').click();else await page.keyboard.press('c');}
  const spawned=await state();assert.ok(!spawned.held&&spawned.hearts.length);if(route.kind==='pill'){assert.equal(spawned.last,21);assert.equal(spawned.hp,2);}
  await page.evaluate(()=>window.advanceTime(1350));const now=await state(),target=now.hearts.find(p=>!p.collected);assert.ok(target);
  if(route.id===370||route.id===79)await page.screenshot({path:path.join(out,'spawn-'+route.id+'.png')});
  await walk(target,async()=>{const next=await state();return next.hp>now.hp||next.soul>now.soul;});const collected=await state();rows.push({route,spawned,collected});console.log(route.kind,route.id,spawned.hearts.length);
 }
 assert.deepEqual(errors,[]);assert.deepEqual(external,[]);assert.deepEqual(fs.readdirSync(tmp),['game.html']);
 fs.writeFileSync(path.join(out,'browser.json'),JSON.stringify({networkOffline:true,singleHtml:true,setup:'seeded ordinary card/pill producers; selected ground pedestals for collectibles; ordinary Isaac initially at half a red heart',errors,external,rows},null,2));
}finally{await b.close();fs.unlinkSync(file);fs.rmdirSync(tmp);}
