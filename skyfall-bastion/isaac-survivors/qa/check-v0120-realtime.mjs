import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const out=path.join(path.dirname(fileURLToPath(import.meta.url)),'v0.12.0','browser');
const browser=await chromium.launch({headless:true});const page=await browser.newPage({viewport:{width:1280,height:800}});const errors=[];
page.on('pageerror',e=>errors.push(e.message));
try{
  await page.goto('http://127.0.0.1:8162/?seed=1');await page.locator('#start').click();
  await page.keyboard.down('a');await page.waitForTimeout(450);await page.keyboard.up('a');await page.keyboard.press('e');
  await page.keyboard.down('w');await page.waitForTimeout(180);await page.keyboard.up('w');
  await page.waitForFunction(()=>JSON.parse(render_game_to_text()).time>=8,{},{timeout:15000});
  const state=JSON.parse(await page.evaluate(()=>render_game_to_text()));
  if(state.time<8||state.screen!=='playing'||!(state.kills>0)||errors.length)throw new Error(JSON.stringify({state,errors}));
  if(await page.evaluate(()=>!!window.__test))throw new Error('Debug controls exposed in normal mode');
  await page.screenshot({path:path.join(out,'13-realtime.png')});fs.writeFileSync(path.join(out,'realtime.json'),JSON.stringify({realClock:true,manualTimeCalls:0,errors,state},null,2));
  console.log(JSON.stringify({realSeconds:state.time,kills:state.kills,errors}));
}finally{await browser.close();}
