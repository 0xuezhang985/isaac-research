import fs from 'node:fs';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const browser=await chromium.launch(),checks=[],errors=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:1000}});page.on('pageerror',e=>errors.push(String(e)));
 await page.goto('http://127.0.0.1:8162/migration.html');await page.locator('#rows tr').first().waitFor();
 for(const [category,id] of [['bossentities','409:0:0'],['enemies','409:1:0'],['enemies','409:2:0']]){
  await page.locator('[data-category="'+category+'"]').click();await page.locator('#search').fill(id);await page.waitForTimeout(240);
  assert.equal(await page.locator('.task-open').count(),1);await page.locator('.task-open').click();
  assert.equal(await page.locator('#detail-body .status.partial').count(),1);
  assert.equal(await page.locator('#detail-body .criteria .checked').count(),1);
  assert.match(await page.locator('#detail-body .detail-note').innerText(),/NOT connected to Game/);
  checks.push(id+': partial, source only, no claimed runtime completion');await page.keyboard.press('Escape');
 }
 await page.locator('[data-category="work"]').click();await page.locator('#search').fill('ragmega-native-core-20261024');await page.waitForTimeout(240);await page.locator('.task-open').click();
 assert.equal(await page.locator('#detail-body .task-id').innerText(),'work:ragmega-native-core-20261024');
 assert.equal(await page.locator('#detail-body .status.verified').count(),1);checks.push('latest work remains explicitly bounded');
 await page.keyboard.press('Escape');await page.locator('#language').click();await page.locator('.task-open').click();
 assert.match(await page.locator('#detail-title').innerText(),/Rag Mega/);
 await page.screenshot({path:new URL('scope-final.png',import.meta.url).pathname.replace(/^\/(\w:)/,'$1')});
 const report={at:new Date().toISOString(),checks,errors};fs.writeFileSync(new URL('scope-browser.json',import.meta.url),JSON.stringify(report,null,2)+'\n');assert.deepEqual(errors,[]);console.log(JSON.stringify(report));
}finally{await browser.close();}
