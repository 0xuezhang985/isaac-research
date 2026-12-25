import fs from 'node:fs';
import path from 'node:path';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const out=path.resolve(process.argv[2]),base='http://127.0.0.1:8162',b=await chromium.launch();
fs.mkdirSync(out,{recursive:true});
try{
 const p=await b.newPage({viewport:{width:1360,height:900}}),errors=[],checks=[];
 p.on('pageerror',e=>errors.push(e.message));await p.goto(base+'/migration.html');await p.locator('#rows tr').first().waitFor();
 for(const lang of ['en','zh']){
  if(lang==='zh')await p.locator('#language').click();assert.equal(await p.locator('html').getAttribute('lang'),lang);
  const id='passives:collectible:541@537';await p.locator('[data-category="passives"]').click();await p.locator('#search').fill(id);
  await p.locator(`.task-open[data-id="${id}"]`).click();
  await p.getByText(lang==='en'?'Marrow is playable only in the offline candidate':'骨髓仅在离线候选版可玩',{exact:false}).first().waitFor();
  const url='qa/mixed-grants-rc2/receipt.json';
  assert.ok(await p.locator('#detail a').evaluateAll((xs,u)=>xs.some(x=>x.getAttribute('href')===u),url));
  const r=await(await p.request.get(base+'/'+url)).json();assert.deepEqual([r.mainAdded,r.candidateItems,r.numeric.sourceIds,r.physicalCopies],[0,190,65,76]);assert.equal(r.natural.last.floor,9);
  await p.screenshot({path:path.join(out,lang+'.png')});await p.keyboard.press('Escape');
  const work='mixed-grants-marrow-rc2';await p.locator('[data-category="work"]').click();await p.locator('#search').fill(work);
  await p.locator(`.task-open[data-id="work:${work}"]`).click();
  const section=p.locator('#detail details').filter({hasText:'4,290'}).first();await section.locator('summary').click();
  assert.ok(await section.locator('pre').isVisible());assert.ok((await section.innerText()).includes('本轮自然运行没有通关'));
  await p.keyboard.press('Escape');checks.push(lang);
 }
 assert.deepEqual(errors,[]);fs.writeFileSync(path.join(out,'checked.json'),JSON.stringify({checks,errors}));console.log('OK: bilingual RC2 status, evidence, and natural-run limits');
}finally{await b.close();}
