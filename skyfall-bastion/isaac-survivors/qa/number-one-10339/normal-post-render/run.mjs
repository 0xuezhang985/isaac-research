import fs from 'node:fs';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const browser=await chromium.launch();const samples=[],errors=[];
try{
 const page=await browser.newPage({viewport:{width:1280,height:800}});page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.goto('http://127.0.0.1:8162/?seed=11');await page.waitForFunction(()=>typeof window.render_game_to_text==='function');await page.click('#expedition');await page.click('#start');
 const start=Date.now();for(let i=0;i<9;i++){await page.waitForTimeout(5000);samples.push(await page.evaluate(()=>{const s=JSON.parse(window.render_game_to_text());return {version:s.version,time:s.time,floor:s.floor,mode:s.mode,screen:s.screen,hp:s.player.hp,errors:window.__frameErrors};}));}
 const folder=new URL('./',import.meta.url);await page.screenshot({path:new URL('normal-clock.png',folder).pathname.replace(/^\/(\w:)/,'$1'),fullPage:true});
 const report={at:new Date().toISOString(),wallSeconds:(Date.now()-start)/1000,manualTime:false,samples,errors};fs.writeFileSync(new URL('normal-clock.json',folder),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify(report));
 assert.deepEqual(errors,[]);assert.ok(samples.every(s=>s.errors===0));assert.ok(samples.some(s=>s.time>5));

}finally{await browser.close();}
