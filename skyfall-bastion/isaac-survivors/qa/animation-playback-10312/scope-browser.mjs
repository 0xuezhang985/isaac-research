import fs from 'node:fs';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const catalog=JSON.parse(fs.readFileSync(new URL('../../migration/catalog.json',import.meta.url)));
const task=catalog.tasks.find(x=>x.id==='entities:866:0:0@1116');assert.ok(task);
const browser=await chromium.launch(),checks=[],errors=[];
try{
  const page=await browser.newPage({viewport:{width:1440,height:1000}});page.on('pageerror',e=>errors.push(String(e)));
  await page.goto('http://127.0.0.1:8162/migration.html');await page.locator('#rows tr').first().waitFor();
  await page.locator('[data-category="'+task.category+'"]').click();await page.locator('#search').fill('866:0:0');await page.waitForTimeout(250);
  assert.equal(await page.locator('.task-open').count(),1);await page.locator('.task-open').click();
  assert.equal(await page.locator('#detail-body .status.partial').count(),1);
  assert.equal(await page.locator('#detail-body .criteria .checked').count(),3);
  assert.ok((await page.locator('#detail-body .detail-note').innerText()).includes('special Boss lifecycle still incomplete'));
  checks.push('Dark Esau remains partial despite new shared playback integration');await page.keyboard.press('Escape');
  await page.locator('[data-category="work"]').click();await page.locator('#search').fill('animation-playback-20261024');await page.waitForTimeout(250);await page.locator('.task-open').click();
  assert.equal(await page.locator('#detail-body .task-id').innerText(),'work:animation-playback-20261024');
  assert.equal(await page.locator('#detail-body .status.verified').count(),1);checks.push('latest work is bounded verification, not complete Boss acceptance');
  await page.keyboard.press('Escape');await page.locator('#language').click();await page.locator('.task-open').click();
  await page.screenshot({path:new URL('scope-final.png',import.meta.url).pathname.replace(/^\/(\w:)/,'$1')});
  assert.deepEqual(errors,[]);const report={checks,errors};fs.writeFileSync(new URL('scope-browser.json',import.meta.url),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify(report));
}finally{await browser.close();}
