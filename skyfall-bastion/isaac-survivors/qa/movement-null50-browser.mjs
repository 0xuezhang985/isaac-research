import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..'),out=path.join(root,'qa/native-movement-null50/browser');fs.mkdirSync(out,{recursive:true});
const proof=JSON.parse(fs.readFileSync(path.join(root,'qa/native-movement-null50-evidence.json'),'utf8'));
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
  const {nativeMovementWithNull50}=await import('./native-movement-null50.js');
  const {nativeGridCollisionResponse}=await import('./native-grid-collision.js');
  const mismatches=[];let compared=0;
  const bits=n=>{const b=new DataView(new ArrayBuffer(4));b.setFloat32(0,n,true);return b.getUint32(0,true);};
  const compare=(q,row,label)=>{
   compared++;const got=nativeMovementWithNull50(q);
   if(JSON.stringify(got)!==JSON.stringify(row.native))mismatches.push({label,got,expected:row.native});
   if(bits(got.angle)!==row.angleBits)mismatches.push({label,key:'angle'});
   for(const [key,v] of Object.entries(row.bits))for(const [axis,b] of Object.entries(v))if(bits(got[key][axis])!==b)mismatches.push({label,key:`${key}.${axis}`});
   return got;
  };
  e.cases.forEach((r,i)=>compare(r.input,r,`case ${i}`));
  e.collisionJoints.forEach((row,i)=>{
   const q=row.input,c=q.collision,p=row.collisionPrefix;
   const v=nativeGridCollisionResponse({x:0,y:0,vx:q.velocity.x,vy:q.velocity.y,normalX:c.normal.x,normalY:c.normal.y,oldVx:c.oldVelocity.x,oldVy:c.oldVelocity.y,
    contactX:p.contact.x,contactY:p.contact.y,queryOnly:p.queryOnly,collided:c.collided,collisionClass:5,neutralX:0,neutralY:0,radius:0,scaleX:1,scaleY:1},()=>0);
   const produced={velocity:{x:v.vx,y:v.vy},collision:{collided:v.collided,oldVelocity:{x:v.oldVx,y:v.oldVy},normal:{x:v.normalX,y:v.normalY}}};
   if(JSON.stringify(produced)!==JSON.stringify(row.producedCollision))mismatches.push({label:`collision ${i}`,produced,expected:row.producedCollision});
   compare({...q,...produced},row,`collision joint ${i}`);
  });
  for(const trace of e.traces){let state={};for(const [i,row] of trace.steps.entries()){
   const got=compare({...row.input,...state},row,`${trace.name} ${i}`);
   for(const key of ['velocity','savedVelocity','currentInput','lastInput','counter1ed0','field17c0','direction','angle'])state[key]=got[key];
  }}return {compared,mismatches};
 },proof);
 check(native.compared===265&&!native.mismatches.length,'contiguous Null50 tail and same-memory collision fixtures match bitwise in Chromium');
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
 fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({checks,errors,native,states,normalRafManualCalls:0,scope:'Independent Null50 module and fixture-scheduled collision-prefix composition. No Game integration or original live trajectory. Corridor deliberately uses an empty-world fixture.'},null,2));console.log(JSON.stringify({checks:checks.length,nativeComparisons:native.compared,mismatches:native.mismatches.length,errors}));
}catch(error){await page.screenshot({path:path.join(out,'FAIL.png')});fs.writeFileSync(path.join(out,'failure.json'),JSON.stringify({message:error.message,checks,errors,native,state:await state()},null,2));throw error;}
finally{await browser.close();}
