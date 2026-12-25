import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline');const folder=new URL(offline?'./impact-offline/':'./impact-http/',import.meta.url);fs.mkdirSync(folder,{recursive:true});
const browser=await chromium.launch(),errors=[],network=[],cases=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?'file:///F:/xuhuohua/skyfall-bastion/isaac-survivors/SKYFALL-DESCENT.html?test':'http://127.0.0.1:8162/?test');await page.waitForFunction(()=>window.__test);
 for(const ids of [[],[310],[310,3]]){
  const result=await page.evaluate(ids=>{
   window.__test.start(7,'isaac');const {game:g,renderer:r}=window.__test;g.setSpawning({rate:0,cap:0});g.autoAim=false;g.room.pickups=[];for(const id of ids)g.addItem(id);
   let bloodSplatDrawCalls=0,created=0;const actor=r.actor;r.actor=function(...args){if(args[0]==='bloodSplat')bloodSplatDrawCalls++;return actor.apply(this,args);};
   const counts=[];try{for(let i=0;i<6;i++){g.shoot(i*Math.PI/3);created+=g.shots.length;window.advanceTime(4000);counts.push(g.shots.length);}}finally{r.actor=actor;}
   window.__test.draw();return {ids,created,remainingAfterEachShot:counts,bloodSplatDrawCalls,bloodStains:r.viewState(g).bloodStains,version:g.text().version,fault:JSON.parse(window.render_game_to_text()).fault};
  },ids);
  assert.ok(result.created>=6);assert.ok(result.remainingAfterEachShot.every(n=>n===0));assert.equal(result.bloodSplatDrawCalls,0);assert.equal(result.bloodStains,0);assert.equal(result.fault,null);cases.push(result);
  await page.screenshot({path:fileURLToPath(new URL((ids.join('-')||'base')+'.png',folder)),fullPage:true});
 }
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 const result={version:'1.03.37',offline,cases,errors,network,runtimeFixed:false,meaning:'Observed absence of bloodSplat drawing after controlled tears expire. Not same-seed original-world parity; original producer/render still incomplete.'};
 fs.writeFileSync(new URL('report.json',folder),JSON.stringify(result,null,2)+'\n');console.log(JSON.stringify({offline,cases:cases.length,runtimeFixed:false}));
}finally{await browser.close();}
