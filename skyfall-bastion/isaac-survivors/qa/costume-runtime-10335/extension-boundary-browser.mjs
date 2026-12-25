import fs from 'node:fs';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const browser=await chromium.launch(),results=[];
try{
 for(const url of ['http://127.0.0.1:8162/?test','file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/SKYFALL-DESCENT.html?test']){
  const page=await browser.newPage(),offline=url.startsWith('file:');if(offline)await page.route(/^https?:/,r=>r.abort());
  await page.goto(url);await page.waitForFunction(()=>window.__test);await page.click('#start');
  await page.evaluate(()=>{window.dispatchEvent(new ErrorEvent('error',{filename:'chrome-extension://qa/injected.js',error:new Error('Cannot redefine property: ethereum')}));});
  assert.equal(await page.evaluate(()=>window.__ignoredExtensionErrors),1);assert.equal(await page.evaluate(()=>JSON.parse(window.render_game_to_text()).screen),'playing');
  await page.evaluate(()=>{const error=new Error('qa-game-fault');window.dispatchEvent(new ErrorEvent('error',{filename:location.origin+'/game.js',error}));});
  const s=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));assert.equal(s.screen,'fault');assert.match(s.fault.error,/qa-game-fault/);
  results.push({offline,extensionIsolated:true,realGameFaultRetained:true});await page.close();
 }
 fs.writeFileSync(new URL('./extension-boundary-browser.json',import.meta.url),JSON.stringify({results},null,2)+'\n');console.log(JSON.stringify(results));
}finally{await browser.close();}
