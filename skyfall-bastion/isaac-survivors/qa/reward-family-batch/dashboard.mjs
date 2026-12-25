import {spawn} from 'node:child_process';import {once} from 'node:events';import assert from 'node:assert/strict';import fs from 'node:fs';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const root='http://127.0.0.1:8162',health=async()=>{try{return await(await fetch(root+'/health',{signal:AbortSignal.timeout(750)})).json()}catch{return null}};
let child,b;try{
 if(!await health()){child=spawn(process.execPath,['server.mjs'],{windowsHide:true,stdio:'ignore'});for(let i=0;i<50&&!await health();i++)await new Promise(r=>setTimeout(r,110));}
 assert.equal((await health())?.version,'1.03.57');const qa=spawn(process.execPath,['qa/migration-dashboard/browser.mjs','../reward-family-batch/dashboard/'],{windowsHide:true,stdio:'inherit'});assert.equal((await once(qa,'exit'))[0],0);
 const batch=JSON.parse(fs.readFileSync(new URL('verified/frontier.json',import.meta.url)));
 const state=await(await fetch(root+'/migration/status.json')).json(),found=[];
 b=await chromium.launch();const p=await b.newPage();await p.goto(root+'/migration.html');await p.locator('[data-category="familiars"]').click();
 for(const row of batch.rows){const ids=Object.keys(state.entries).filter(k=>k.startsWith('familiars:collectible:'+row.id+'@'));assert.equal(ids.length,1);const [k]=ids;
  await p.locator('#search').fill(k);await p.locator('.task-open[data-id="'+k+'"]').click();const link=p.locator('#detail a[href="qa/reward-family-batch/verified/frontier.json"]');assert.ok(await link.isVisible());const res=await p.request.get(new URL(await link.getAttribute('href'),root).href);assert.equal((await res.json()).rows.find(r=>r.id===row.id).inGame,row.inGame);
  if(row.id===94)await p.screenshot({path:new URL('dashboard-94.png',import.meta.url).pathname.replace(/^\/(\w:)/,'$1')});await p.keyboard.press('Escape');found.push(k);
 }
 fs.writeFileSync(new URL('dashboard-links.json',import.meta.url),JSON.stringify({found},null,2)+'\n');console.log(found.length,'evidence links verified');
}finally{await b?.close();if(child&&child.exitCode===null){const end=once(child,'exit');child.kill();await end;}}
