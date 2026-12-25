import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'offline/':'online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});const errors=[],network=[],browser=await chromium.launch();
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.27');
 await page.waitForFunction(()=>window.__test);await page.click('#start');
 const rows=[];
 for(const explosive of [false,true]){
  const row=await page.evaluate(explosive=>{
   window.__test.start(42);const g=window.__test.game;g.setSpawning({rate:0,cap:30});g.autoAim=false;
   for(const room of g.rooms){room.enemies=[];room.rocks=[];room.pits=[];room.spawn=999;}g.world.invalidate();
   const source={x:g.player.x+150,y:g.player.y,nvx:0,nvy:0};
   g.fireNative(source,{x:0,y:0},0,{flags:explosive?[1]:[],fallingSpeedModifier:-5,fallingAccelModifier:.3,color:[1,1,1,1,1.5,2,.5,1,0,0,0]});
   const b=g.hostile.at(-1);b.height=-4;b.fallingSpeed=0;
   const before={flags:[...b.flags],height:b.height},deaths=[],blasts=[];
   const oldDeath=g.projectileDeath.bind(g),oldSettle=g.settleBlasts.bind(g);
   g.projectileDeath=x=>{deaths.push({flags:[...x.flags],height:x.height});return oldDeath(x);};
   g.settleBlasts=()=>{blasts.push(...g.blasts.map(x=>({damage:x.damage,radius:x.radius})));return oldSettle();};
   window.advanceTime(200);window.__test.draw();
   return {explosive,before,deaths,blasts,hostileRemaining:g.hostile.length,hazards:g.hazards.length};
  },explosive);
  assert.equal(row.deaths.length,1);assert.equal(row.hostileRemaining,0);assert.equal(row.blasts.length,0);
  assert.deepEqual(row.before.flags,explosive?[1]:[]);rows.push(row);
 }
 await page.screenshot({path:fileURLToPath(new URL('missing-explosion.png',out))});
 await page.click('#pause');await page.click('#resume');await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 const report={version:'1.03.27',offline,preparedCombat:true,reproducedMissingConsumer:true,originalParityPassed:false,newGameplayFix:false,expectedOriginalFlag2Request:{effect:'1000:1',damage:50,radius:60},rows,errors,network};
 fs.writeFileSync(new URL('report.json',out),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify({offline,reproducedMissingConsumer:true,originalParityPassed:false,errors,network}));
}finally{await browser.close();}
