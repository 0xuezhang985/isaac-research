import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const browser=await chromium.launch(),errors=[],samples=[],network=[];
try{
 const page=await browser.newPage({viewport:{width:1280,height:800}});page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto('http://127.0.0.1:8162/?seed=11&v=1.03.39');await page.waitForFunction(()=>typeof window.render_game_to_text==='function');assert(await page.evaluate(()=>window.__test===undefined));
 await page.click('#expedition');await page.click('#start');const start=Date.now();let last,reason='wall-limit-600s';
 while(Date.now()-start<600000){
  await page.waitForTimeout(2000);last=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));
  samples.push({wall:(Date.now()-start)/1000,time:last.time,floor:last.floor,screen:last.screen,mode:last.mode,hp:last.player.hp,kills:last.kills,errors:last.frameErrors,unknownDeathTiming:last.deaths.filter(d=>d.age===null||d.remaining===null)});
  if(['dead','won'].includes(last.screen)){reason=last.screen;break;}if(last.fault||errors.length){reason='runtime-error';break;}
 }
 await page.screenshot({path:fileURLToPath(new URL('natural-run.png',import.meta.url))});
 const report={version:'1.03.39',reason,naturalCompletion:reason==='won',manualTime:false,debugHooks:false,preparedInventory:false,forcedDamageOrWin:false,defaultSpawning:true,seed:11,wallSeconds:(Date.now()-start)/1000,samples,last,errors,network};
 fs.writeFileSync(new URL('natural-run.json',import.meta.url),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({reason,naturalCompletion:report.naturalCompletion,wall:report.wallSeconds,time:last.time,errors}));assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
}finally{await browser.close();}
