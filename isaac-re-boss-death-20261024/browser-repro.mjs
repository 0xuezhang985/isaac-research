import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./browser-offline/':'./browser-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});
const source=fs.readFileSync(new URL('runtime-repro.mjs',import.meta.url),'utf8');
const fn='function reproduce'+source.split('export function reproduce')[1].split('\nconst rows=[];')[0];
const browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(offline?'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/SKYFALL-DESCENT.html?test':'http://127.0.0.1:8162/?test&v=1.03.26');
 await page.waitForFunction(()=>window.__test);await page.selectOption('#trial-item','1');await page.click('#trial-start');
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(350));await page.keyboard.up('d');
 for(const kind of ['monstro','duke','wrath','famine','pestilence','war','death']){
  const row=await page.evaluate(({kind,fn})=>{
   window.__test.start(42);const result=(0,eval)('('+fn+')')(window.__test.game,kind);window.__test.draw();
   return {...result,version:JSON.parse(window.render_game_to_text()).version,frameErrors:window.__frameErrors};
  },{kind,fn});
  assert.equal(row.damageObserved,40);assert.equal(row.version,'1.03.26');assert.equal(row.frameErrors,0);rows.push(row);
  if(kind==='duke')await page.screenshot({path:fileURLToPath(new URL('duke-death-current-defect.png',out))});
 }
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({status:'existing-runtime-defect-reproduced-not-fixed',offline,controlledManualClock:true,rows,errors,network,naturalCompletion:false,parityAccepted:false},null,2)+'\n','utf8');
 console.log(JSON.stringify({offline,reproduced:rows.length,errors,network}));
}finally{await browser.close();}
