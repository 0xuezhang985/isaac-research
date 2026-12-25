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
 assert.equal((await health())?.version,'1.03.60');
 const std=spawn(process.execPath,['qa/migration-dashboard/browser.mjs','../nugget-resource-10360/dashboard/'],{cwd:root,windowsHide:true,stdio:'inherit'});assert.equal((await once(std,'exit'))[0],0);
 b=await chromium.launch();const p=await b.newPage({viewport:{width:1380,height:880}}),seen=[],errors=[];
 p.on('pageerror',e=>errors.push(e.message));await p.goto(base+'/migration.html');
 for(const lang of ['en','zh']){
  if(lang==='zh')await p.locator('#language').click();
  for(const [cat,id] of [['characters','characters:player:25@25'],...['131@128','271@267','362@358'].map(v=>['familiars','familiars:collectible:'+v])]){
   await p.locator('[data-category="'+cat+'"]').click();await p.locator('#search').fill(id);
   await p.locator('.task-open[data-id="'+id+'"]').click();const note=await p.locator('#detail .detail-note').innerText();
   if(cat==='characters')assert.match(note,lang==='en'?/Not playable/:/未接入试玩/);else assert.match(note,lang==='en'?/Not in the pool/:/未入道具池/);
   const a=p.locator('#detail a[href="qa/nugget-resource-10360/verification.json"]');assert.ok(await a.isVisible());const j=await(await p.request.get(new URL(await a.getAttribute('href'),base).href)).json();assert.equal(j.warmGroundContacts,24);assert.equal(j.runtimeIntegrated,false);assert.equal(j.spellIds,11);
   if(cat==='characters'||id.includes('131@'))await p.screenshot({path:fileURLToPath(new URL(lang+'-'+cat+'.png',dir))});
   seen.push({lang,id});await p.keyboard.press('Escape');
  }
 }
 assert.deepEqual(errors,[]);fs.writeFileSync(new URL('detail.json',dir),JSON.stringify({seen,errors},null,2)+'\n');console.log('evidence links',seen.length);
}finally{await b?.close();if(srv){const done=once(srv,'exit');srv.kill();await done;}}

