import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import crypto from 'node:crypto';
const sha=crypto.createHash('sha256').update(fs.readFileSync(new URL('../../SKYFALL-DESCENT.html',import.meta.url))).digest('hex');
const extended=process.argv.includes('--long'), minutes=extended?12:3, stem=extended?'natural-long':'natural-final';
const browser=await chromium.launch(),errors=[],samples=[],network=[];
try{
 const page=await browser.newPage({viewport:{width:1280,height:800}});page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{network.push(r.request().url());return r.abort();});
 await page.goto('file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/SKYFALL-DESCENT.html?seed=11');await page.waitForFunction(()=>typeof window.render_game_to_text==='function');assert(await page.evaluate(()=>window.__test===undefined));
 await page.click('#expedition');await page.click('#start');const start=Date.now();let last,reason='wall-limit-'+minutes+'min';
 while(Date.now()-start<minutes*60000){
  await page.waitForTimeout(2000);last=await page.evaluate(()=>({...JSON.parse(window.render_game_to_text()),frameErrors:window.__frameErrors}));
  samples.push({wall:(Date.now()-start)/1000,time:last.time,floor:last.floor,screen:last.screen,mode:last.mode,room:last.room,kind:last.roomKind,action:last.autonomy.status,x:last.player.x,y:last.player.y,soul:last.player.soul,hp:last.player.hp,kills:last.kills,errors:last.frameErrors});
  if(['dead','won'].includes(last.screen)){reason=last.screen;break;}if(last.fault||errors.length){reason='runtime-error';break;}
 }
 await page.screenshot({path:fileURLToPath(new URL(stem+'.png',import.meta.url))});
 assert.equal(last.version,'1.03.60');assert.ok(last.time>5 && samples.every(s=>s.errors===0));const report={offline:true,version:'1.03.60',reason,artifactSha256:sha, naturalCompletion:reason==='won',manualTime:false,debugHooks:false,preparedInventory:false,forcedDamageOrWin:false,defaultSpawning:true,seed:11,wallSeconds:(Date.now()-start)/1000,samples,last,errors,network};
 fs.writeFileSync(new URL(stem+'.json',import.meta.url),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({reason,naturalCompletion:report.naturalCompletion,wall:report.wallSeconds,time:last.time,errors}));assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
}finally{await browser.close();}
