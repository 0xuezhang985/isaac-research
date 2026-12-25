import fs from 'node:fs';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const root=new URL('../../',import.meta.url),out=new URL('./',import.meta.url);
const browser=await chromium.launch();const results=[];
try{
 for(const target of ['http://127.0.0.1:8162/',new URL('SKYFALL-DESCENT.html',root).href]){
  const page=await browser.newPage({viewport:{width:1280,height:800}}),errors=[],network=[];
  page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
  if(target.startsWith('file:'))await page.route(/^https?:/,r=>{network.push(r.request().url());return r.abort();});
  await page.goto(target);await page.waitForFunction(()=>typeof window.render_game_to_text==='function');await page.click('#start');
  await page.keyboard.down('d');await page.waitForTimeout(350);await page.keyboard.up('d');
  const state=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));assert.ok(state.time>0);assert.equal(state.mode,'playing');assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
  const kind=target.startsWith('file:')?'offline':'http';await page.screenshot({path:new URL(kind+'-gameplay.png',out).pathname.replace(/^\/(\w:)/,'$1'),fullPage:true});
  await page.evaluate(()=>{CanvasRenderingContext2D.prototype.drawImage=function(){throw new Error('QA_DRAW_FAILURE');};});
  await page.waitForFunction(()=>window.__runtimeFault);const first=await page.evaluate(()=>({fault:window.__runtimeFault,errors:window.__frameErrors,state:JSON.parse(window.render_game_to_text())}));
  await page.waitForTimeout(350);const second=await page.evaluate(()=>({errors:window.__frameErrors,state:JSON.parse(window.render_game_to_text())}));
  assert.equal(first.fault.phase,'draw');assert.equal(first.errors,1);assert.equal(second.errors,1);assert.equal(second.state.time,first.state.time);assert.equal(second.state.mode,'fault');assert.equal(second.state.expedition.enabled,false);
  assert.ok(await page.locator('#fault-screen').isVisible());if(kind==='offline')assert.match(first.fault.buildId,/^[a-f0-9]{64}$/);
  const [download]=await Promise.all([page.waitForEvent('download'),page.click('#fault-export')]);const file=await download.path();const diagnostic=JSON.parse(fs.readFileSync(file,'utf8'));assert.equal(diagnostic.error,first.fault.error);assert.ok(diagnostic.inputTail.length<=60);
  await page.click('#language');assert.equal(await page.locator('#fault-title').textContent(),'游戏已停止');
  await page.screenshot({path:new URL(kind+'-fault.png',out).pathname.replace(/^\/(\w:)/,'$1'),fullPage:true});
  results.push({kind,normalTime:state.time,faultCount:second.errors,faultMode:second.state.mode,diagnosticExport:true,networkRequests:network.length});
  await page.click('#fault-restart');await page.waitForFunction(()=>typeof window.render_game_to_text==='function'&&!window.__runtimeFault);assert.equal(await page.evaluate(()=>JSON.parse(window.render_game_to_text()).screen),'menu');
  await page.close();
 }
 const page=await browser.newPage();await page.goto('http://127.0.0.1:8162/');await page.waitForFunction(()=>typeof window.render_game_to_text==='function');await page.click('#start');
 await page.evaluate(()=>{void Promise.reject(new Error('QA_PROMISE_FAILURE'));});await page.waitForFunction(()=>window.__runtimeFault);assert.equal(await page.evaluate(()=>window.__runtimeFault.phase),'unhandledrejection');
 results.push({kind:'unhandled-rejection',faultCount:await page.evaluate(()=>window.__frameErrors)});await page.close();
 fs.writeFileSync(new URL('browser.json',out),JSON.stringify({at:new Date().toISOString(),results},null,2)+'\n');console.log(JSON.stringify(results));
}finally{await browser.close();}
