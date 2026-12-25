import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./follow-offline/':'./follow-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});const browser=await chromium.launch(),errors=[],network=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.29');await page.waitForFunction(()=>window.__test);
 await page.click('#start');
 await page.evaluate(()=>{const g=window.__test.game;g.setSpawning({rate:0,cap:10});g.player.damageCooldown=100000;for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();for(const id of [8,67,99,100,163,167,174,361,390,608])g.addItem(id);});
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(1200));await page.keyboard.up('d');
 const moving=await page.evaluate(()=>{const g=window.__test.game;return {player:{x:g.player.x,y:g.player.y},familiars:g.familiars.map(f=>({id:f.id,item:f.item,x:f.x,y:f.y,parent:f.followParentId,friction:f.nativeFollow?.friction,vx:f.nativeFollow?.vx})),version:JSON.parse(window.render_game_to_text()).version};});
 assert.equal(moving.version,'1.03.29');assert.equal(moving.familiars.length,10);
 assert.equal(moving.familiars[0].parent,null);
 assert.deepEqual(moving.familiars.slice(1).map(f=>f.parent),moving.familiars.slice(0,-1).map(f=>f.id));
 assert.ok(moving.familiars.every(f=>Number.isFinite(f.vx)&&f.friction===1));
 assert.ok(moving.familiars[0].x>moving.familiars[2].x);
 await page.screenshot({path:fileURLToPath(new URL('moving-chain.png',out))});
 await page.keyboard.down('w');await page.evaluate(()=>window.advanceTime(650));await page.keyboard.up('w');await page.evaluate(()=>window.advanceTime(350));
 await page.screenshot({path:fileURLToPath(new URL('turned-chain.png',out))});
 const after=await page.evaluate(()=>{
  const g=window.__test.game;g.familiars.splice(1,1);g.updateFamiliars(1/30);
  return {parents:g.familiars.map(f=>({id:f.id,parent:f.followParentId})),frameErrors:window.__frameErrors,text:JSON.parse(window.render_game_to_text())};
 });
 assert.equal(after.parents[1].parent,after.parents[0].id);assert.equal(after.frameErrors,0);assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.29',offline,manualTime:true,moving,after,errors,network,scope:'Actual keyboard movement with explicit test-mode clock and ten common follower chains; not natural clear or complete special-familiar behavior'},null,2)+'\n');
 console.log(JSON.stringify({offline,followers:moving.familiars.length,errors,network}));
}finally{await browser.close();}
