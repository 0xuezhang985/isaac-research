import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..');
const out=path.join(root,'qa/native-movement-preparation/browser');fs.mkdirSync(out,{recursive:true});
const evidence=JSON.parse(fs.readFileSync(path.join(root,'qa/native-movement-preparation-evidence.json'),'utf8'));
const browser=await chromium.launch({headless:true}),checks=[],errors=[],states={};
const check=(ok,label)=>{if(!ok)throw Error(label);checks.push(label);};
const page=await browser.newPage({viewport:{width:1280,height:900}});
page.on('pageerror',e=>errors.push(e.message));
page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
page.on('requestfailed',r=>errors.push(`${r.url()}: ${r.failure()?.errorText}`));
const state=()=>page.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=ms=>page.evaluate(ms=>advanceTime(ms),ms);
const key=async(k,ms)=>{await page.keyboard.down(k);await advance(ms);await page.keyboard.up(k);};
const shot=async(name)=>{states[name]=await state();await page.screenshot({path:path.join(out,name+'.png')});};
let native;
try{
 await page.goto('http://127.0.0.1:8162/?test&seed=420&v=0.14.0');await page.waitForFunction(()=>!!window.__test);
 check((await state()).version==='0.14.0'&&(await state()).language==='en','unchanged playable version and English default');
 native=await page.evaluate(async e=>{
  const {nativePrepareMovement}=await import('./native-movement-preparation.js');
  const mismatches=[],bits=n=>{const b=new DataView(new ArrayBuffer(4));b.setFloat32(0,n,true);return b.getUint32(0,true);};
  let compared=0;
  const compare=(q,row,label)=>{const got=nativePrepareMovement(q);compared++;
   if(JSON.stringify(got)!==JSON.stringify(row.native))mismatches.push({label,kind:'state',got,expected:row.native});
   for(const [k,v] of Object.entries(row.bits))for(const [axis,value] of Object.entries(v))if(bits(got[k][axis])!==value)mismatches.push({label,kind:'float32',key:`${k}.${axis}`,got:bits(got[k][axis]),expected:value});
   return got;
  };
  e.cases.forEach((r,i)=>compare(r.input,r,`case ${i}`));
  for(const trace of e.traces){let carry={};for(const [i,row] of trace.steps.entries()){
   const got=compare({...row.input,...carry},row,`${trace.name} ${i}`);
   for(const k of ['velocity','savedVelocity','currentInput','lastInput','counter1ed0','field17c0','direction'])carry[k]=got[k];
  }}
  return {compared,mismatches};
 },evidence);
 check(native.compared===evidence.totalCases+evidence.traceSteps&&native.mismatches.length===0,'all native preparation outputs and float32 bits agree in Chromium');
 await page.locator('[data-character="samson"]').click();await page.locator('#start').click();
 check((await state()).player.character==='samson','Samson selected through real menu');await shot('01-start');
 const start=(await state()).player;await key('a',650);await advance(150);
 const moved=await state();check(moved.player.x<start.x,'real WASD still moves');
 check(Object.keys(moved.items).length+(moved.activeSlot?1:0)>1,'touch opens and picks up starter chest without E');
 await advance(12000);check((await state()).kills>0&&(await state()).autoAim,'automatic fire still kills');await shot('02-combat');
 await page.keyboard.press('p');const frozen=(await state()).time;await advance(2000);check((await state()).time===frozen,'pause stops simulation');await page.locator('#resume').click();
 // Explicit empty-world fixture isolates real keyboard corridor crossing.
 await page.evaluate(()=>{__test.start(420,'samson');const g=__test.game;for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.x=g.room.x+400;g.player.y=g.room.cy;g.player.vx=g.player.vy=0;__test.draw();});
 await key('d',1800);check((await state()).room===1,'real keyboard traverses connected corridor');await shot('03-corridor');
 await page.locator('#language').click();check((await state()).language==='zh','Chinese switch retained');await shot('04-chinese');
 // Normal RAF page, separate from manual-time fixture. No debug writes or advanceTime calls.
 const live=await browser.newPage({viewport:{width:1280,height:800}});
 live.on('pageerror',e=>errors.push(e.message));live.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await live.goto('http://127.0.0.1:8162/?seed=1&v=0.14.0');await live.locator('#start').click();
 await live.keyboard.down('a');await live.waitForTimeout(450);await live.keyboard.up('a');
 await live.keyboard.down('w');await live.waitForTimeout(180);await live.keyboard.up('w');
 await live.waitForFunction(()=>JSON.parse(render_game_to_text()).time>=8,{},{timeout:15000});
 states.realtime=await live.evaluate(()=>JSON.parse(render_game_to_text()));
 check(states.realtime.time>=8&&states.realtime.screen==='playing'&&states.realtime.kills>0&&!await live.evaluate(()=>!!window.__test),'normal RAF eight seconds without test controls');
 await live.screenshot({path:path.join(out,'05-realtime.png')});
 check(errors.length===0,'zero browser errors');
 fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({checks,errors,native,states,normalRafManualCalls:0,scope:'Module evaluated separately, not wired into Game. Corridor uses an explicitly empty world fixture; not natural-run or full original engine evidence.'},null,2));
 console.log(JSON.stringify({checks:checks.length,nativeComparisons:native.compared,mismatches:native.mismatches.length,errors}));
}catch(error){await page.screenshot({path:path.join(out,'FAIL.png')});fs.writeFileSync(path.join(out,'failure.json'),JSON.stringify({message:error.message,checks,errors,native,state:await state()},null,2));throw error;}
finally{await browser.close();}
