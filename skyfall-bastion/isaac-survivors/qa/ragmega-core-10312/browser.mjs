import fs from 'node:fs';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const out=new URL('./',import.meta.url);
const evidence=JSON.parse(fs.readFileSync(new URL('native-control.json',out),'utf8'));
const browser=await chromium.launch(),errors=[],checks=[];
const check=(ok,name)=>{assert.ok(ok,name);checks.push(name);};
const watch=page=>{page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
try{
 const page=await browser.newPage({viewport:{width:1280,height:800}});watch(page);
 await page.goto('http://127.0.0.1:8162/?test&seed=7');
 await page.waitForFunction(()=>typeof window.render_game_to_text==='function');
 const native=await page.evaluate(async rows=>{
  const {nativeRagMegaStep}=await import('/native-rag-mega.js');
  const mismatches=[];
  function cmp(a,b,path){
   if(typeof b==='number'){if(!Number.isFinite(a)||Math.abs(a-b)>2e-5)mismatches.push({path,actual:a,expected:b});return;}
   if(b&&typeof b==='object'){
    if(JSON.stringify(Object.keys(a))!==JSON.stringify(Object.keys(b)))mismatches.push({path,reason:'keys'});
    for(const key of Object.keys(b))cmp(a[key],b[key],`${path}.${key}`);
   }else if(a!==b)mismatches.push({path,actual:a,expected:b});
  }
  rows.forEach((row,i)=>cmp(nativeRagMegaStep(row.input),row.output,String(i)));
  return {cases:rows.length,mismatches,scope:'Prepared core module only; not installed in Game.'};
 },evidence.cases);
 check(native.cases===226&&native.mismatches.length===0,'Chromium: 226 prepared original-output projections match');
 await page.click('#start');await page.evaluate(()=>window.advanceTime(100));
 const before=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(250));await page.keyboard.up('d');
 const after=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));
 check(after.player.x>before.player.x,'Existing demo responds to actual WASD key input');
 check(after.version==='1.03.11','Playable version remains 1.03.11, not an unshipped 1.03.12');
 await page.screenshot({path:new URL('online.png',out).pathname.replace(/^\/(\w:)/,'$1')});
 const offline=await browser.newContext({viewport:{width:1280,height:800}}),off=await offline.newPage();watch(off);
 const requests=[];await offline.route('**/*',route=>{if(/^https?:/.test(route.request().url())){requests.push(route.request().url());return route.abort();}return route.continue();});
 await offline.setOffline(true);
 await off.goto(new URL('../../SKYFALL-DESCENT.html',out).href+'?test&seed=7');
 await off.waitForFunction(()=>typeof window.render_game_to_text==='function');await off.click('#start');await off.evaluate(()=>window.advanceTime(200));
 const standalone=await off.evaluate(()=>JSON.parse(window.render_game_to_text()));
 check(standalone.version==='1.03.11','Unchanged offline artifact starts with all network blocked');
 check(requests.length===0,'Offline artifact requests no HTTP resources');
 await off.screenshot({path:new URL('offline.png',out).pathname.replace(/^\/(\w:)/,'$1')});
 const report={at:new Date().toISOString(),native,checks,errors,online:{before,after},offline:{state:standalone,requests},naturalCompletion:false,newCoreIntegrated:false};
 fs.writeFileSync(new URL('browser.json',out),JSON.stringify(report,null,2)+'\n');
 assert.deepEqual(errors,[]);console.log(JSON.stringify({checks:checks.length,nativeCases:native.cases,errors}));
}finally{await browser.close();}
