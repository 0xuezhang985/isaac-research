import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..'),out=path.join(root,'qa/native-player-inventory-init/browser');fs.mkdirSync(out,{recursive:true});
const proof=JSON.parse(fs.readFileSync(path.join(root,'qa/native-player-inventory-init-evidence.json'),'utf8'));
const browser=await chromium.launch({headless:true}),page=await browser.newPage({viewport:{width:1280,height:900}}),checks=[],errors=[],states={};
const check=(ok,label)=>{if(!ok)throw Error(label);checks.push(label);};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});p.on('requestfailed',r=>errors.push(`${r.url()}: ${r.failure()?.errorText}`));};watch(page);
const state=()=>page.evaluate(()=>JSON.parse(render_game_to_text()));
const step=ms=>page.evaluate(ms=>advanceTime(ms),ms);
const shot=async name=>{states[name]=await state();await page.screenshot({path:path.join(out,name+'.png')});};
let native;
try{
 await page.goto('http://127.0.0.1:8162/?test&seed=420&v=0.14.0');await page.waitForFunction(()=>!!window.__test);
 native=await page.evaluate(async e=>{
  const {nativeCountVector,nativePlayerInventoryInit}=await import('./native-player-inventory-init.js'),mismatches=[];let compared=0,boundaries=0,joined=0;
  for(const [i,row] of e.vectorCases.entries()){
   if(!row.native.projection){try{nativeCountVector(row.input);mismatches.push({index:i,unexpectedModelReturn:true});}catch{boundaries++;}continue;}
   compared++;const got=nativeCountVector(row.input);if(JSON.stringify(got)!==JSON.stringify(row.native.projection))mismatches.push({index:i,got,want:row.native.projection});
  }
  for(const [i,row] of e.joinedCases.entries()){joined++;const got=nativePlayerInventoryInit(row.input);if(JSON.stringify(got)!==JSON.stringify(row.native.projection))mismatches.push({joined:i,got,want:row.native.projection});}
  return {compared,boundaries,joined,mismatches};
 },proof);
 check(native.compared===28&&native.boundaries===3&&native.joined===3&&!native.mismatches.length,'original counter growth and same-stack inventory prefix match in Chromium; overflow rejected');
 check((await state()).version==='0.14.0'&&(await state()).language==='en','unchanged playable version; default English');
 await page.locator('[data-character="samson"]').click();await page.locator('#start').click();const before=await state();
 await page.keyboard.down('a');await step(650);await page.keyboard.up('a');await step(150);let after=await state();
 check(after.player.character==='samson'&&after.player.x<before.player.x,'Samson selection and real WASD');
 check(after.chests.some(c=>c.opened)&&Object.keys(after.items).length+(after.activeSlot?1:0)===Object.keys(before.items).length+(before.activeSlot?1:0)+1,'contact chest adds one item beyond starting inventory');
 await step(10000);check((await state()).kills>0&&(await state()).autoAim,'automatic shooting');await shot('01-combat');
 await page.keyboard.press('p');const frozen=(await state()).time;await step(2000);check((await state()).time===frozen,'pause freezes clock');await page.locator('#resume').click();
 await page.evaluate(()=>{__test.start(420,'samson');const g=__test.game;for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.player.x=g.room.x+400;g.player.y=g.room.cy;g.player.vx=g.player.vy=0;__test.draw();});
 await page.keyboard.down('d');await step(1800);await page.keyboard.up('d');check((await state()).room===1,'keyboard crosses connected corridor in explicit empty-world fixture');await shot('02-corridor');
 await page.locator('#language').click();check((await state()).language==='zh','Chinese toggle');await shot('03-chinese');
 const live=await browser.newPage({viewport:{width:1280,height:800}});watch(live);
 await live.goto('http://127.0.0.1:8162/?seed=1&v=0.14.0');await live.locator('#start').click();await live.keyboard.down('a');await live.waitForTimeout(450);await live.keyboard.up('a');await live.keyboard.down('w');await live.waitForTimeout(180);await live.keyboard.up('w');
 await live.waitForFunction(()=>JSON.parse(render_game_to_text()).time>=8,{},{timeout:15000});states.realtime=await live.evaluate(()=>JSON.parse(render_game_to_text()));
 check(states.realtime.time>=8&&states.realtime.kills>0&&states.realtime.screen==='playing'&&!await live.evaluate(()=>!!window.__test),'normal RAF without debug or manual time');await live.screenshot({path:path.join(out,'04-realtime.png')});
 check(errors.length===0,'zero browser errors');
 fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({checks,errors,native,states,normalRafManualCalls:0,scope:'Actual count vector allocation and three same-stack Init continuations; one preserved manager/constructor prefix, not natural starts. Two inventories are explicit counterfactuals. Stops before unproven BSS color initialization. Original allocators execute; CRT malloc/free/copy imports adapted. No XML loader, complete Player.Init, normal native frame or Game integration. Existing playable controls are regression only; corridor uses an empty-world fixture.'},null,2));console.log(JSON.stringify({checks:checks.length,nativeComparisons:native.compared,mismatches:native.mismatches.length,errors}));
}catch(error){await page.screenshot({path:path.join(out,'FAIL.png')});fs.writeFileSync(path.join(out,'failure.json'),JSON.stringify({message:error.message,checks,errors,native,state:await state()},null,2));throw error;}
finally{await browser.close();}
