// Real RAF, real keyboard input, HTTP or the offline artifact. Missing state is a failure, never a skipped check.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import {VERSION,ITEMS} from '../content.js';
const target=process.env.SMOKE_URL||'http://127.0.0.1:8162/';
const url=new URL(target);if(url.searchParams.has('test'))throw new Error('Smoke requires normal RAF, not manual test time');
const checks=[],errors=[],network=[];
const check=(ok,name,detail)=>{if(!ok)throw new Error(name+' :: '+JSON.stringify(detail));checks.push(name);};
if(url.protocol!=='file:'){const health=await(await fetch(new URL('/health',url))).json();check(health.version===VERSION,'health version',health.version);}
const browser=await chromium.launch();
try{
 const page=await browser.newPage();page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{const request=new URL(route.request().url());if(url.protocol==='file:'||request.origin!==url.origin){network.push(request.origin);return route.abort();}return route.continue();});
 await page.goto(target,{waitUntil:'load'});await page.waitForFunction(()=>typeof window.render_game_to_text==='function',undefined,{polling:100,timeout:10000});
 const read=()=>page.evaluate(()=>JSON.parse(window.render_game_to_text()));
 const count=await page.locator('#trial-item option').count();check(count===Object.keys(ITEMS).length+3,'complete trial menu',count);
 const canvas=await page.$eval('#game',c=>({width:c.width,height:c.height}));check(canvas.width>0&&canvas.height>0,'canvas dimensions',canvas);
 await page.click('#start');await page.waitForTimeout(100);const before=await read();
 await page.keyboard.down('d');await page.waitForTimeout(350);await page.keyboard.up('d');const after=await read();
 check(after.time>before.time,'normal game clock advances',{before:before.time,after:after.time});
 check(Math.hypot(after.player.x-before.player.x,after.player.y-before.player.y)>1,'keyboard changes player position',{before:before.player,after:after.player});
 check(after.mode==='playing'&&after.screen==='playing'&&!after.fault,'playable state',after.mode);
 await page.click('#pause');const paused=await read();await page.waitForTimeout(250);const still=await read();check(paused.mode==='paused'&&still.time===paused.time,'pause freezes simulation');
 await page.click('#resume');await page.waitForTimeout(200);const resumed=await read();check(resumed.mode==='playing'&&resumed.time>still.time,'resume restarts clock');
 check(errors.length===0,'no browser errors',errors);check(network.length===0,'no external network dependencies',network);
 const report={version:VERSION,target,checks,at:new Date().toISOString(),state:{time:resumed.time,mode:resumed.mode}};
 const dir=process.env.SMOKE_OUT||new URL('./smoke/',import.meta.url);fs.mkdirSync(dir,{recursive:true});const out=new URL('report.json',typeof dir==='string'?new URL('file:///'+dir.replaceAll('\\','/')+'/'):dir);
 fs.writeFileSync(out,JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({version:VERSION,checks:checks.length,ok:true}));
}finally{await browser.close();}
