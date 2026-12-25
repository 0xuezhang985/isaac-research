import fs from 'node:fs';
import {spawn} from 'node:child_process';
import {once} from 'node:events';
import {fileURLToPath} from 'node:url';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const base='http://127.0.0.1:8162',dir=new URL('./',import.meta.url),root=fileURLToPath(new URL('../../',dir));
const health=async()=>{try{return await(await fetch(base+'/health',{signal:AbortSignal.timeout(550)})).json()}catch{return null}};
let srv,b;try{
 if(!await health()){srv=spawn(process.execPath,['server.mjs'],{cwd:root,windowsHide:true,stdio:'ignore'});for(let i=0;i<50&&!await health();i++)await new Promise(r=>setTimeout(r,100));}
 assert.equal((await health())?.version,'1.03.62');
 const std=spawn(process.execPath,['qa/migration-dashboard/browser.mjs','../pocket-pools-10362/dashboard/'],{cwd:root,windowsHide:true,stdio:'inherit'});assert.equal((await once(std,'exit'))[0],0);
 const client=spawn(process.execPath,['D:/CodexData/home/skills/develop-web-game/scripts/web_game_playwright_client.js','--url',base+'/?test&seed=55','--click-selector','#start','--actions-json',JSON.stringify({steps:[{buttons:['d'],frames:12},{buttons:[],frames:8}]}),'--iterations','1','--pause-ms','150','--screenshot-dir','qa/pocket-pools-10362/standard'],{cwd:root,windowsHide:true,stdio:'inherit'});assert.equal((await once(client,'exit'))[0],0);
 b=await chromium.launch();const p=await b.newPage({viewport:{width:1380,height:880}}),seen=[],errors=[];
 p.on('pageerror',e=>errors.push(e.message));await p.goto(base+'/migration.html');
 for(const lang of ['en','zh']){
  if(lang==='zh')await p.locator('#language').click();
  for(const id of ['familiars:collectible:362@358','familiars:collectible:389@385']){
   await p.locator('[data-category="familiars"]').click();await p.locator('#search').fill(id);
   await p.locator('.task-open[data-id="'+id+'"]').click();const note=await p.locator('#detail .detail-note').innerText();
   assert.match(note,id.includes('389@')?/28/:lang==='en'?/original selectors/:/原选择器/);
   const link=p.locator('#detail a[href="qa/pocket-pools-10362/verification.json"]');assert.ok(await link.isVisible());
   const data=await(await p.request.get(new URL(await link.getAttribute('href'),base).href)).json();assert.deepEqual(data.runePlayableConsumers,[32,37,39]);assert.equal(data.allRuneIds.length,28);
   if(id.includes('389@'))await p.screenshot({path:fileURLToPath(new URL(lang+'-runes.png',dir))});
   seen.push({lang,id});await p.keyboard.press('Escape');
  }
 }
 assert.deepEqual(errors,[]);fs.writeFileSync(new URL('detail.json',dir),JSON.stringify({seen,errors},null,2)+'\n');console.log('evidence links',seen.length);
}finally{await b?.close();if(srv){const done=once(srv,'exit');srv.kill();await done;}}

