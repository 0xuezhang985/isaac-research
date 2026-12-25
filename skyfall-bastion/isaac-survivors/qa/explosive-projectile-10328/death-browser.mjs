import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import {deathScenario} from './scenario.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'death-offline/':'death-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});const errors=[],network=[],rows=[],browser=await chromium.launch();
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.28');
 await page.waitForFunction(()=>window.__test);await page.click('#start');
 await page.evaluate(source=>{window.__deathScenario=(0,eval)('('+source+')');},deathScenario.toString());
 for(const kind of ['monstro','duke','wrath','famine','pestilence','war','death','ragmega','boomFly','drownedBoomFly','sickBoomFly']){
  const row=await page.evaluate(kind=>{window.__test.start(42);const row=window.__deathScenario(window.__test.game,kind);window.__test.draw();return row;},kind);
  const realBlast=kind.endsWith('BoomFly')||kind==='boomFly';
  assert.equal(row.requests,realBlast?1:0);assert.equal(row.targetHp,realBlast?9960:10000);
  assert.equal(row.rockIntact,!realBlast);assert.equal(row.kills,1);assert.ok(row.dead);
  if(realBlast)assert.ok(row.hp<row.before.hp);else assert.equal(row.hp,row.before.hp);
  if(kind==='ragmega')assert.ok(row.familyFinalized);
  if(['duke','ragmega','boomFly'].includes(kind))await page.screenshot({path:fileURLToPath(new URL(kind+'.png',out))});
  rows.push(row);
 }
 const visual=await page.evaluate(()=>{
  window.__test.start(42);const g=window.__test.game,r=window.__test.renderer;
  const row=window.__deathScenario(g,'monstro',{seconds:.2});
  const old=r.actor.bind(r),calls=[];
  r.actor=(...args)=>{calls.push({kind:args[0],animation:args[1],time:args[2]});return old(...args);};
  window.__test.draw();r.actor=old;return {row,calls};
 });
 assert.ok(visual.calls.some(c=>c.kind==='monstro'&&c.animation==='Death'));assert.equal(visual.row.requests,0);
 await page.screenshot({path:fileURLToPath(new URL('original-death-animation.png',out))});
 await page.click('#pause');const time=await page.evaluate(()=>window.__test.game.time);await page.evaluate(()=>window.advanceTime(300));assert.equal(await page.evaluate(()=>window.__test.game.time),time);await page.click('#resume');
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');await page.click('#language');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.28',offline,rows,visual,errors,network,preparedCombat:true,fullBossParity:false},null,2)+'\n');
 console.log(JSON.stringify({offline,cases:rows.length,originalDeathRendered:true,errors,network}));
}finally{await browser.close();}
