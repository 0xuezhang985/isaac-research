import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const browser=await chromium.launch(),reports=[];
try{
 for(const offline of [false,true]){
  const page=await browser.newPage({viewport:{width:1280,height:800}}),errors=[],network=[];
  page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
  await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
  await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?seed=7',import.meta.url).href:'http://127.0.0.1:8162/?seed=7');
  await page.waitForFunction(()=>typeof window.render_game_to_text==='function');assert.equal(await page.evaluate(()=>window.__test===undefined),true);
  await page.selectOption('#trial-item','472');await page.click('#trial-start');
  await page.keyboard.down('d');
  await page.waitForFunction(()=>JSON.parse(window.render_game_to_text()).projectiles.familiars.some(f=>f.item===472),undefined,{timeout:5000});
  await page.keyboard.up('d');
  const read=()=>page.evaluate(()=>JSON.parse(window.render_game_to_text()));const before=await read();
  await page.keyboard.down('d');await page.waitForTimeout(750);await page.keyboard.up('d');const after=await read();
  const fam=s=>s.familiars??Object.values(s).find(v=>v&&typeof v==='object'&&Array.isArray(v.familiars))?.familiars;
  assert.equal(after.version,'1.03.29');assert.ok(after.time>before.time+.5);assert.equal(fam(after).length,1);
  assert.equal(fam(after)[0].item,472);assert.ok(Number.isFinite(fam(after)[0].x));assert.equal(fam(after)[0].mode,'king');assert.ok(after.projectiles.friendlyShots.every(s=>s.ownerId!==fam(after)[0].id));assert.ok(after.player.x>fam(after)[0].x);
  assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
  await page.screenshot({path:fileURLToPath(new URL(`normal-king-${offline?'offline':'online'}.png`,import.meta.url))});
  reports.push({offline,manualTime:false,before,after,errors,network});await page.close();
 }
 fs.writeFileSync(new URL('normal-king.json',import.meta.url),JSON.stringify({version:'1.03.29',reports},null,2)+'\n');console.log(JSON.stringify({normalRafCases:reports.length,errors:[]}));
}finally{await browser.close();}
