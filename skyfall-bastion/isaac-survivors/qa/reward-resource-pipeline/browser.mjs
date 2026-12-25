import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';import {spawn} from 'node:child_process';import {once} from 'node:events';import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const out=n=>fileURLToPath(new URL(n,import.meta.url)),root='http://127.0.0.1:8162',health=async()=>{try{return await(await fetch(root+'/health',{signal:AbortSignal.timeout(600)})).json()}catch{return null}};
let srv,b;const result={scenarios:[],entries:[],errors:[]};
try{
 if(!await health()){srv=spawn(process.execPath,['server.mjs'],{windowsHide:true,stdio:'ignore'});for(let i=0;i<50&&!await health();i++)await new Promise(r=>setTimeout(r,120));}
 assert.equal((await health()).version,'1.03.56');const dashboard=spawn(process.execPath,['qa/migration-dashboard/browser.mjs','../reward-resource-pipeline/dashboard-standard/'],{windowsHide:true,stdio:'inherit'});assert.equal((await once(dashboard,'exit'))[0],0);b=await chromium.launch();
 for(const offline of [false,true]){
  const ctx=await b.newContext({offline,viewport:{width:1140,height:780}}),page=await ctx.newPage(),blocked=[];
  page.on('pageerror',e=>result.errors.push(e.message));page.on('request',r=>{if(offline&&/^https?:/.test(r.url()))blocked.push(r.url())});
  await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test=1',import.meta.url).href:root+'/?test=1');await page.waitForFunction(()=>!!window.__test?.game);
  const input=await page.evaluate(()=>{
   window.advanceTime(0);window.__test.start(45678);const g=window.__test.game;g.setSpawning({rate:0,cap:60});g.coins=99;g.bombs=98;
   for(const kind of ['coin','bomb'])g.room.pickups.push({kind,value:1,age:2,x:g.player.x+25,y:g.player.y,probe:true});
   return {x:g.player.x,coins:g.coins,bombs:g.bombs};
  });
  await page.screenshot({path:out((offline?'offline':'local')+'-before.png')});await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(180));await page.keyboard.up('d');
  const r=await page.evaluate(()=>{const g=window.__test.game;return {x:g.player.x,coins:g.coins,bombs:g.bombs,visible:g.room.pickups.filter(p=>p.probe).length}});
  assert.ok(r.x>input.x);assert.deepEqual([r.coins,r.bombs,r.visible],[100,99,0]);assert.deepEqual(blocked,[]);result.scenarios.push({offline,input,observed:r,network:blocked});
  await page.screenshot({path:out((offline?'offline':'local')+'-after.png')});await ctx.close();
 }
 const page=await b.newPage({viewport:{width:1260,height:850}});page.on('pageerror',e=>result.errors.push(e.message));await page.goto(root+'/migration.html');
 await page.locator('#rows tr').first().waitFor();
 const ids=['94@91','131@128','271@267','362@358','500@496'].map(s=>'familiars:collectible:'+s);
 for(const id of ids){
  await page.locator('[data-category="familiars"]').click();await page.locator('#search').fill(id);await page.locator('.task-open[data-id="'+id+'"]').click();
  const e=page.locator('#detail a[href="qa/reward-resource-pipeline/verification.json"]');await e.waitFor();const res=await page.request.get(new URL(await e.getAttribute('href'),root).href);assert.ok(res.ok());assert.equal((await res.json()).newPlayableItems,0);
  if(id===ids[0])await page.screenshot({path:out('dashboard.png')});result.entries.push(id);await page.keyboard.press('Escape');
 }
 assert.deepEqual(result.errors,[]);fs.writeFileSync(out('browser-results.json'),JSON.stringify(result,null,2)+'\n');console.log(JSON.stringify({scenarios:result.scenarios.length,links:result.entries.length,errors:result.errors}));
}finally{await b?.close();if(srv&&srv.exitCode===null){const stopped=once(srv,'exit');srv.kill();await stopped;}}

