import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
const browser=await chromium.launch({headless:true}),page=await browser.newPage({viewport:{width:1440,height:900}}),errors=[];
page.on('pageerror',e=>errors.push(e.message));
try{
  await page.goto('http://127.0.0.1:8162/?seed=1&v=0.15.2');await page.waitForFunction(()=>window.render_game_to_text);
  await page.selectOption('#trial-item','118+3');await page.click('#trial-start');
  await page.keyboard.down('d');await page.waitForTimeout(820);await page.keyboard.up('d');
  await page.click('#run-settings summary');await page.fill('#spawn-rate-number','3');await page.fill('#enemy-cap-number','32');await page.click('#run-settings summary');
  await page.evaluate(()=>{window.__homingQA={frames:0,maxDeviation:0,curvedSamples:0,purpleSamples:0,manualTimeCalls:0};const old=advanceTime;window.advanceTime=(...a)=>{__homingQA.manualTimeCalls++;return old(...a);};const sample=()=>{const q=__homingQA;q.frames++;if(q.frames%6===0){const s=JSON.parse(render_game_to_text());for(const b of s.projectiles.beams){if(b.color==='purple')q.purpleSamples++;if(b.homing){const d=Math.max(...b.points.map(p=>Math.abs((p.x-b.x)*Math.sin(b.angle)-(p.y-b.y)*Math.cos(b.angle))));q.maxDeviation=Math.max(q.maxDeviation,d);if(d>15)q.curvedSamples++;}}}requestAnimationFrame(sample);};requestAnimationFrame(sample);});
  await page.click('#expedition');await page.waitForFunction(()=>__homingQA.curvedSamples>0,{},{timeout:30000});
  await page.screenshot({path:'qa/v0.15.2/normal-clock-homing.png'});
  const result=await page.evaluate(()=>({measurements:__homingQA,testAPI:!!window.__test,state:JSON.parse(render_game_to_text())}));
  if(!result.measurements.purpleSamples||result.testAPI||result.measurements.manualTimeCalls||!result.state.items[118]||!result.state.items[3]||errors.length)throw Error('Invalid normal-clock homing run');
  fs.writeFileSync('qa/v0.15.2/homing-realtime-results.json',JSON.stringify({...result,errors},null,2));console.log(JSON.stringify(result.measurements));
}finally{await browser.close();}
