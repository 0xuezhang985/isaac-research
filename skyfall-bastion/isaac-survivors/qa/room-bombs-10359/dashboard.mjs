import {spawn} from 'node:child_process';
import {once} from 'node:events';
import fs from 'node:fs';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const base='http://127.0.0.1:8162',out=new URL('./',import.meta.url),health=async()=>{try{return await(await fetch(base+'/health',{signal:AbortSignal.timeout(650)})).json()}catch{return null}};
let srv,b;
try{
 if(!await health()){srv=spawn(process.execPath,['server.mjs'],{windowsHide:true,stdio:'ignore'});for(let i=0;i<50&&!await health();i++)await new Promise(r=>setTimeout(r,100));}
 assert.equal((await health())?.version,'1.03.59');
 const client=spawn(process.execPath,['C:/Users/PC/.codex/skills/develop-web-game/scripts/web_game_playwright_client.js','--url',base+'/?test&seed=1253','--iterations','2','--click-selector','#start','--actions-json',JSON.stringify({steps:[{buttons:['right'],frames:24},{buttons:['up'],frames:3}]}),'--screenshot-dir','qa/room-bombs-10359/standard'],{windowsHide:true,stdio:'inherit'});assert.equal((await once(client,'exit'))[0],0);
 const task=spawn(process.execPath,['qa/migration-dashboard/browser.mjs','../room-bombs-10359/dashboard/'],{windowsHide:true,stdio:'inherit'});assert.equal((await once(task,'exit'))[0],0);
 b=await chromium.launch();const p=await b.newPage({viewport:{width:1380,height:920}}),seen=[],errors=[];
 p.on('pageerror',e=>errors.push(e.message));await p.goto(base+'/migration.html');
 for(const [i,id] of ['131@128','362@358','271@267'].entries()){
  await p.locator('[data-category="familiars"]').click();const key='familiars:collectible:'+id;await p.locator('#search').fill(key);
  await p.locator('.task-open[data-id="'+key+'"]').click();const link=p.locator('#detail a[href="qa/v1.03.59/verification-summary.json"]');assert.ok(await link.isVisible());
  const j=await(await p.request.get(new URL(await link.getAttribute('href'),base).href)).json();assert.equal(j.workUnit,'room-bombs-10359');assert.equal(j.acceptedMilestonesAdded,0);
  const t=await p.locator('#detail').innerText();assert.match(t,/not in (the )?pool/i);seen.push(key);
  if(!i)await p.screenshot({path:new URL('project-register.png',out).pathname.replace(/^\/(\w:)/,'$1')});
  await p.keyboard.press('Escape');
 }
 assert.deepEqual(errors,[]);fs.writeFileSync(new URL('detail-checks.json',out),JSON.stringify({seen,errors},null,2)+'\n');
}finally{await b?.close();if(srv&&srv.exitCode===null){const done=once(srv,'exit');srv.kill();await done;}}

