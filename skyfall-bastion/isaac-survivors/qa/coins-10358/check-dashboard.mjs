import {spawn} from 'node:child_process';import {once} from 'node:events';import assert from 'node:assert/strict';import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const root='http://127.0.0.1:8162',health=async()=>{try{return await(await fetch(root+'/health',{signal:AbortSignal.timeout(600)})).json()}catch{return null}};
let srv,b;
try{
 if(!await health()){srv=spawn(process.execPath,['server.mjs'],{windowsHide:true,stdio:'ignore'});for(let i=0;i<50&&!await health();i++)await new Promise(r=>setTimeout(r,100));}
 assert.equal((await health())?.version,'1.03.58');
 const pr=spawn(process.execPath,['qa/migration-dashboard/browser.mjs','../coins-10358/dashboard/'],{windowsHide:true,stdio:'inherit'});assert.equal((await once(pr,'exit'))[0],0);
 b=await chromium.launch();const p=await b.newPage();await p.goto(root+'/migration.html');for(const id of ['94@91','271@267','362@358']){
  const k='familiars:collectible:'+id;await p.locator('[data-category="familiars"]').click();await p.locator('#search').fill(k);await p.locator('.task-open[data-id="'+k+'"]').click();const link=p.locator('#detail a[href="qa/v1.03.58/verification-summary.json"]');assert.ok(await link.isVisible());const rr=await p.request.get(new URL(await link.getAttribute('href'),root).href);assert.equal((await rr.json()).workUnit,'coin-family-10358');if(id==='94@91')await p.screenshot({path:'qa/coins-10358/dashboard-94.png'});await p.keyboard.press('Escape');
 }console.log('three scoped evidence links passed');
}finally{await b?.close();if(srv&&srv.exitCode===null){const done=once(srv,'exit');srv.kill();await done;}}

