import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const root=new URL('../../',import.meta.url),br=await chromium.launch(),errors=[];
try{
 const c=await br.newContext({offline:true,viewport:{width:1280,height:800}}),p=await c.newPage();p.on('pageerror',e=>errors.push(e.message));
 const files=new Set(['migration.html','content.js','migration-progress.json',...['model.js','app.js','plan.js','style.css','catalog.json','rooms.json','status.json'].map(x=>'migration/'+x)]);
 await c.route('**/*',async r=>{const u=new URL(r.request().url()),f=u.pathname.slice(1);if(u.origin!=='https://local.invalid'||!files.has(f))return r.abort();await r.fulfill({body:fs.readFileSync(new URL(f,root)),contentType:({'js':'text/javascript','css':'text/css','json':'application/json','html':'text/html'})[f.split('.').at(-1)]});});
 await p.goto('https://local.invalid/migration.html');await p.locator('#rows tr').first().waitFor();assert.equal(await p.locator('html').getAttribute('lang'),'en');
 await p.locator('#language').click();
 const rows=[];
 for(const id of [220,130,181,439]){
  await p.locator('[data-category="'+(id===220?'passives':'actives')+'"]').click();
  await p.locator('#search').fill('collectible:'+id);await p.locator('.task-open[data-id*="collectible:'+id+'@"]').click();
  const t=await p.locator('#detail-body').innerText();assert.ok(t.includes(id===220?'固定硫磺火':'原版池来源或文案未对齐'));
  if(id===220||id===439)await p.screenshot({path:fileURLToPath(new URL('detail-'+id+'.png',import.meta.url))});
  await p.keyboard.press('Escape');rows.push(id);
 }
 assert.deepEqual(errors,[]);fs.writeFileSync(new URL('details.json',import.meta.url),JSON.stringify({rows,errors,offline:true}));
}finally{await br.close();}
