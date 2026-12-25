import fs from 'node:fs';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const out=new URL('./',import.meta.url),e=JSON.parse(fs.readFileSync(new URL('native-control.json',out),'utf8'));
const browser=await chromium.launch(),errors=[],checks=[];
try{
 const page=await browser.newPage({viewport:{width:1280,height:800}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.goto('http://127.0.0.1:8162/?test&seed=7');await page.waitForFunction(()=>typeof window.render_game_to_text==='function');
 const diff=await page.evaluate(async e=>{
  const {nativeRaglingControlStep,RAGLING_INITIAL_COLOR}=await import('/native-ragling-control.js');const errors=[];
  function cmp(a,b,p){if(typeof b==='number'){if(!Number.isFinite(a)||Math.abs(a-b)>=3e-5)errors.push(p+': '+a+' != '+b);return;}if(b&&typeof b==='object'){if(JSON.stringify(Object.keys(a))!==JSON.stringify(Object.keys(b)))errors.push(p+' keys');for(const k of Object.keys(b))cmp(a[k],b[k],p+'.'+k);}else if(a!==b)errors.push(p);}
  e.cases.forEach((r,i)=>cmp(nativeRaglingControlStep(r.input),r.output,'case'+i));cmp(RAGLING_INITIAL_COLOR,e.initialColor.value,'PE color');
  return {cases:e.cases.length,errors,initialColor:[...RAGLING_INITIAL_COLOR]};
 },e);assert.deepEqual(diff.errors,[]);assert.equal(diff.cases,431);checks.push('431 original prepared control outputs and PE initial color match in Chromium');
 await page.click('#start');await page.evaluate(()=>window.advanceTime(100));const before=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(250));await page.keyboard.up('d');const after=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));
 assert.ok(after.player.x>before.player.x);assert.equal(after.version,'1.03.11');checks.push('Unchanged playable demo retains actual WASD input');
 await page.screenshot({path:new URL('online.png',out).pathname.replace(/^\/(\w:)/,'$1')});
 const report={at:new Date().toISOString(),diff,checks,errors,newCoreIntegrated:false,naturalCompletion:false};
 fs.writeFileSync(new URL('browser.json',out),JSON.stringify(report,null,2)+'\n');assert.deepEqual(errors,[]);console.log(JSON.stringify(report));
}finally{await browser.close();}
