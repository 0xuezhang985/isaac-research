import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const root=new URL('../../',import.meta.url),br=await chromium.launch(),errors=[],requests=[],checks=[];
try{
 const c=await br.newContext({viewport:{width:1180,height:760}}),p=await c.newPage();p.on('pageerror',e=>errors.push(e.message));
 const evidence='qa/v1.03.52/verification-summary.json';
 const files=new Set(['migration.html','content.js','migration-progress.json',evidence,...['model.js','app.js','plan.js','style.css','catalog.json','rooms.json','status.json'].map(x=>'migration/'+x)]);
 await c.route('**/*',async r=>{const u=new URL(r.request().url()),f=u.pathname.slice(1);if(u.origin!=='https://local.invalid'||!files.has(f)){requests.push(f);return r.abort();}return r.fulfill({body:fs.readFileSync(new URL(f,root)),contentType:({js:'text/javascript',css:'text/css',json:'application/json',html:'text/html'})[f.split('.').at(-1)]});});
 await p.goto('https://local.invalid/migration.html');await p.locator('#rows tr').first().waitFor();assert.equal(await p.locator('html').getAttribute('lang'),'en');
 await p.locator('[data-category="work"]').click();assert.equal(await p.locator('.task-open').first().getAttribute('data-id'),'work:reverse-stars-10352');checks.push('latest work unit');
 await p.locator('#language').click();assert.equal(await p.locator('html').getAttribute('lang'),'zh');
 for(const [cat,id,txt] of [['pockets','pockets:73@73','15 次更新'],['core','plan:inventory','已发容器']]){
  await p.locator('[data-category="'+cat+'"]').click();await p.locator('#search').fill(id);await p.locator('.task-open[data-id="'+id+'"]').click();
  assert.ok((await p.locator('#detail-body').innerText()).includes(txt));
  const link=p.locator('#detail a[href="'+evidence+'"]');assert.equal(await link.count(),1,id);const href=await link.getAttribute('href');assert.equal(href,evidence);
  if(cat==='pockets'){const [detail]=await Promise.all([c.waitForEvent('page'),link.click()]);await detail.waitForLoadState();assert.ok((await detail.locator('body').innerText()).includes('reverse-stars-10352'));await detail.close();}
  await p.screenshot({path:fileURLToPath(new URL(cat+'.png',import.meta.url))});await p.keyboard.press('Escape');checks.push(id);
 }
 assert.deepEqual(errors,[]);assert.deepEqual(requests,[]);fs.writeFileSync(new URL('dashboard.json',import.meta.url),JSON.stringify({checks,errors,requests,mode:'local file allow-list; no server or network'},null,2));console.log(checks);
}finally{await br.close()}
