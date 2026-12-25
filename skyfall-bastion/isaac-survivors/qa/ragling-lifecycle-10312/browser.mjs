import fs from 'node:fs';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const out=new URL('./',import.meta.url),e=JSON.parse(fs.readFileSync(new URL('native-control.json',out),'utf8'));
const mega=JSON.parse(fs.readFileSync(new URL('../ragmega-core-10312/native-control.json',out),'utf8')).cases.find(r=>r.input.variant===2).input;
const browser=await chromium.launch(),errors=[],checks=[];
try{
 const page=await browser.newPage({viewport:{width:1280,height:800}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.goto('http://127.0.0.1:8162/?test&seed=7');await page.waitForFunction(()=>typeof window.render_game_to_text==='function');
 const diff=await page.evaluate(async({e,mega})=>{
  const {nativeRaglingLifecycleStep}=await import('/native-ragling-lifecycle.js');const {nativeRagMegaStep}=await import('/native-rag-mega.js');const errors=[];
  function cmp(a,b,p){if(typeof b==='number'){if(!Number.isFinite(a)||Math.abs(a-b)>1e-6)errors.push(p);return;}if(b&&typeof b==='object'){if(JSON.stringify(Object.keys(a))!==JSON.stringify(Object.keys(b)))errors.push(p+' keys');for(const k of Object.keys(b))cmp(a[k],b[k],p+'.'+k);}else if(a!==b)errors.push(p);}
  e.cases.forEach((r,i)=>cmp(nativeRaglingLifecycleStep(r.input),r.output,'case'+i));
  e.sequence.forEach((r,i)=>{if(r.kind==='hopper')cmp(nativeRaglingLifecycleStep(r.input),r.output,'sequence'+i);else{
   const s=nativeRagMegaStep({...mega,position:[100+r.distance,100],animation:'Rebirth Pillar',playing:true,gridHit:false,raglings:[{state:r.before.state,position:r.before.position,hp:r.before.hp,maxHP:r.before.maxHP}]});
   if(s.raglings[0].state!==r.after.state||s.raglings[0].hp!==r.after.hp)errors.push('pillar'+i);
  }});return {cases:e.cases.length,linkedSteps:e.sequence.length,errors};
 },{e,mega});assert.deepEqual(diff.errors,[]);checks.push('108 native cases and 9 linked steps match in Chromium');
 await page.click('#start');await page.evaluate(()=>window.advanceTime(100));const before=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(250));await page.keyboard.up('d');const after=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));
 assert.ok(after.player.x>before.player.x);assert.equal(after.version,'1.03.11');checks.push('Unchanged demo retains WASD and 1.03.11 version');
 await page.screenshot({path:new URL('online.png',out).pathname.replace(/^\/(\w:)/,'$1')});
 const report={at:new Date().toISOString(),diff,checks,errors,newCoreIntegrated:false,naturalCompletion:false};
 fs.writeFileSync(new URL('browser.json',out),JSON.stringify(report,null,2)+'\n');assert.deepEqual(errors,[]);console.log(JSON.stringify(report));
}finally{await browser.close();}
