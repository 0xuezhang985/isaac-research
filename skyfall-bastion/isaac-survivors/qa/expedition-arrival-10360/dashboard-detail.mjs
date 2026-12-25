import fs from 'node:fs';
import {spawn} from 'node:child_process';
import {once} from 'node:events';
import {fileURLToPath} from 'node:url';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const url='http://127.0.0.1:8162',out=new URL('./',import.meta.url),health=async()=>{try{return await(await fetch(url+'/health',{signal:AbortSignal.timeout(600)})).json();}catch{return null;}};
let srv,b;
try{
  if(!await health()){srv=spawn(process.execPath,['server.mjs'],{cwd:fileURLToPath(new URL('../../',out)),stdio:'ignore',windowsHide:true});for(let i=0;i<50&&!await health();i++)await new Promise(r=>setTimeout(r,100));}
  assert.equal((await health())?.version,'1.03.60');b=await chromium.launch();const p=await b.newPage({viewport:{width:1360,height:850}}),rows=[],errors=[];
  p.on('pageerror',e=>errors.push(e.message));await p.goto(url+'/migration.html');
  await p.locator('[data-category="mode"]').click();await p.locator('#search').fill('auto-expedition');
  for(const [lang,check] of [['en','close-range loot approach'],['zh','共用近距移动']]){
    if(lang==='zh')await p.locator('#language').click();
    await p.locator('.task-open[data-id="plan:auto-expedition"]').click();
    const note=await p.locator('#detail .detail-note').innerText();assert.ok(note.includes(check));assert.equal(await p.locator('html').getAttribute('lang'),lang);
    const evidence=p.locator('#detail a[href="qa/v1.03.60/verification-summary.json"]');
    assert.ok(await evidence.isVisible());const j=await(await p.request.get(new URL(await evidence.getAttribute('href'),url).href)).json();
    assert.equal(j.version,'1.03.60');assert.equal(j.acceptedMilestonesAdded,0);
    await p.screenshot({path:fileURLToPath(new URL('detail-'+lang+'.png',out))});rows.push({lang,note,version:j.version});await p.keyboard.press('Escape');
  }
  assert.deepEqual(errors,[]);fs.writeFileSync(new URL('detail.json',out),JSON.stringify({rows,errors},null,2)+'\n');
}finally{await b?.close();if(srv){const done=once(srv,'exit');srv.kill();await done;}}
