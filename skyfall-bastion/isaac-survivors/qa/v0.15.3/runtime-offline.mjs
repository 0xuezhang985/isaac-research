import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const out=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(out,'../..'),checks=[],errors=[],states={};
const check=(ok,n)=>{if(!ok)throw Error(n);checks.push(n);};
const browser=await chromium.launch({headless:true});
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
try{
 const context=await browser.newContext({viewport:{width:1440,height:900}}),p=await context.newPage();watch(p);
 await p.goto('http://127.0.0.1:8162/?seed=1&v=0.15.3');await p.waitForFunction(()=>window.render_game_to_text);
 await p.evaluate(()=>{window.__qaManualCalls=0;const old=advanceTime;window.advanceTime=(...args)=>{__qaManualCalls++;return old(...args);};window.__frameSamples=[];let last=performance.now();const sample=now=>{__frameSamples.push(now-last);last=now;requestAnimationFrame(sample);};requestAnimationFrame(sample);});
 await p.click('#start');await p.click('#expedition');await p.waitForTimeout(12000);
 states.realtime=await p.evaluate(()=>({state:JSON.parse(render_game_to_text()),testAPI:!!window.__test,manualCalls:__qaManualCalls,frames:__frameSamples.length,p95:__frameSamples.sort((a,b)=>a-b)[Math.floor(__frameSamples.length*.95)]}));
 check(!states.realtime.testAPI&&states.realtime.manualCalls===0,'Real RAF without test API / accelerated clock');
 check(states.realtime.state.time>=10&&states.realtime.state.world.rooms.filter(r=>r.visited).length>=2,'Production AI moves/explores under normal clock');
 check(states.realtime.frames>=300&&states.realtime.p95<60,'Normal-clock frame timing (local headless environment)');
 await p.screenshot({path:path.join(out,'realtime.png')});
 await p.keyboard.press('f');await p.waitForTimeout(200);check(await p.evaluate(()=>!!document.fullscreenElement),'Fullscreen key enters fullscreen');await p.keyboard.press('Escape');await p.waitForTimeout(200);
 // Explicit pause remains safe when returning from fullscreen.
 if(JSON.parse(await p.evaluate(()=>render_game_to_text())).screen==='playing')await p.click('#pause');const paused=JSON.parse(await p.evaluate(()=>render_game_to_text()));await p.waitForTimeout(1200);const after=JSON.parse(await p.evaluate(()=>render_game_to_text()));
 check(paused.time===after.time,'Normal-clock pause does not advance simulation');
 await context.close();
 const isolated=path.join(out,'isolated');fs.mkdirSync(isolated,{recursive:true});const portable=path.join(isolated,'SKYFALL-DESCENT.html');fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),portable);
 const offline=await browser.newContext({viewport:{width:1280,height:800},offline:true}),network=[];
 await offline.route(/^https?:/,route=>{network.push(route.request().url());return route.abort();});const q=await offline.newPage();watch(q);
 await q.goto(pathToFileURL(portable).href+'?test&seed=1');await q.waitForFunction(()=>window.render_game_to_text);
 await q.click('#start');await q.click('#expedition');await q.evaluate(()=>advanceTime(20000));
 states.offline=JSON.parse(await q.evaluate(()=>render_game_to_text()));
 check(states.offline.version==='0.15.3'&&states.offline.roomSize.width===704,'Independent file boots with new modules/large rooms');
 check(states.offline.time===20&&states.offline.world.rooms.filter(r=>r.visited).length>=3&&states.offline.audio.buffers===15,'Offline AI, textures and original audio load without installation');
 await q.click('#run-settings summary');await q.fill('#enemy-cap-number','5');check(JSON.parse(await q.evaluate(()=>render_game_to_text())).spawning.cap===5,'Offline spawn controls work');
 await q.click('#language');check(await q.locator('html').getAttribute('lang')==='zh-CN','Offline language switch works');await q.screenshot({path:path.join(out,'offline.png')});
 check(network.length===0,'No attempted HTTP dependencies in network-blocked isolated package');check(errors.length===0,'No runtime or offline console errors');
}finally{fs.writeFileSync(path.join(out,'runtime-offline-results.json'),JSON.stringify({checks,errors,states},null,2));await browser.close();}
console.log(JSON.stringify({checks:checks.length,errors}));
