import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..'),out=path.join(root,'qa/native-movement-angle/browser');fs.mkdirSync(out,{recursive:true});
const evidence=JSON.parse(fs.readFileSync(path.join(root,'qa/native-movement-angle-evidence.json'),'utf8'));
const browser=await chromium.launch({headless:true}),page=await browser.newPage({viewport:{width:1280,height:900}}),checks=[],errors=[],states={};
const check=(value,name)=>{if(!value)throw Error(name);checks.push(name);};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});p.on('requestfailed',r=>errors.push(`${r.url()}: ${r.failure()?.errorText}`));};watch(page);
const state=()=>page.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=ms=>page.evaluate(ms=>advanceTime(ms),ms);
const shot=async name=>{states[name]=await state();await page.screenshot({path:path.join(out,name+'.png')});};
let native;
try{
 await page.goto('http://127.0.0.1:8162/?test&seed=420&v=0.14.0');await page.waitForFunction(()=>!!window.__test);
 native=await page.evaluate(async e=>{
  const m=await import('./native-movement-angle.js'),mismatches=[];let compared=0;
  const bits=n=>{const b=new DataView(new ArrayBuffer(4));b.setFloat32(0,n,true);return b.getUint32(0,true);};
  const scalar=(got,expected,label)=>{if(bits(got)!==expected)mismatches.push({label,got:bits(got),expected});};
  for(const [i,r] of e.cases.entries()){compared++;scalar(m.nativeMovementFacing(r.input),r.angleBits,`facing ${i}`);}
  for(const [i,r] of e.lerpCases.entries()){compared++;scalar(m.nativeLerpDegrees(r.input),r.bits,`lerp ${i}`);}
  for(const [i,r] of e.prefixHandoffs.entries()){
   compared++;const got=m.nativePrepareMovementFacing(r.input);scalar(got.angle,r.angleBits,`handoff ${i}`);
   if(JSON.stringify(got)!==JSON.stringify(r.native))mismatches.push({label:`handoff ${i}`,got,expected:r.native});
   for(const [key,v] of Object.entries(r.prefixBits))for(const [axis,b] of Object.entries(v))scalar(got[key][axis],b,`handoff ${i} ${key}.${axis}`);
  }
  for(const trace of e.traces){let angle=trace.steps[0].input.angle;for(const [i,r] of trace.steps.entries()){compared++;angle=m.nativeMovementFacing({...r.input,angle});scalar(angle,r.angleBits,`${trace.name} ${i}`);}}
  return {compared,mismatches};
 },evidence);
 check(native.compared===904&&native.mismatches.length===0,'all 904 facing/interpolation/handoff/trace results agree bitwise');
 check((await state()).version==='0.14.0'&&(await state()).language==='en','playable version unchanged; English default');
 await page.locator('[data-character="cain"]').click();await page.locator('#start').click();check((await state()).player.character==='cain','real Cain menu selection');
 const beforePickup=await state(),start=beforePickup.player,startingItems=Object.keys(beforePickup.items).length+(beforePickup.activeSlot?1:0);await page.keyboard.down('a');await advance(650);await page.keyboard.up('a');await advance(150);
 const afterPickup=await state();check(afterPickup.player.x<start.x,'real WASD input');check(afterPickup.chests.some(c=>c.opened)&&Object.keys(afterPickup.items).length+(afterPickup.activeSlot?1:0)===startingItems+1,'touch chest and pickup without interaction key');
 await advance(10000);check((await state()).kills>0&&(await state()).autoAim,'automatic fire kills');await shot('01-combat');
 await page.keyboard.press('p');const time=(await state()).time;await advance(2000);check((await state()).time===time,'pause stops clock');await page.locator('#resume').click();
 await page.locator('#language').click();check((await state()).language==='zh','Chinese toggle');await shot('02-chinese');
 const live=await browser.newPage({viewport:{width:1280,height:800}});watch(live);
 await live.goto('http://127.0.0.1:8162/?seed=1&v=0.14.0');await live.locator('#start').click();await live.keyboard.down('a');await live.waitForTimeout(450);await live.keyboard.up('a');await live.keyboard.down('w');await live.waitForTimeout(180);await live.keyboard.up('w');
 await live.waitForFunction(()=>JSON.parse(render_game_to_text()).time>=8,{},{timeout:15000});states.realtime=await live.evaluate(()=>JSON.parse(render_game_to_text()));
 check(states.realtime.time>=8&&states.realtime.kills>0&&states.realtime.screen==='playing'&&!await live.evaluate(()=>!!window.__test),'normal RAF without debug mode or manual stepping');await live.screenshot({path:path.join(out,'03-realtime.png')});
 check(errors.length===0,'zero console/page/request errors');
 fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({checks,errors,native,states,normalRafManualCalls:0,scope:'Facing module evaluated independently in Chromium; not imported into the playable game. UI checks validate unchanged game behavior, not native facing integration or 1:1 movement.'},null,2));
 console.log(JSON.stringify({checks:checks.length,nativeComparisons:native.compared,mismatches:native.mismatches.length,errors}));
}catch(error){await page.screenshot({path:path.join(out,'FAIL.png')});fs.writeFileSync(path.join(out,'failure.json'),JSON.stringify({message:error.message,checks,errors,native,state:await state()},null,2));throw error;}
finally{await browser.close();}
