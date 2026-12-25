import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const browser=await chromium.launch(),errors=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:1000}});page.on('pageerror',e=>errors.push(String(e)));
 await page.goto('http://127.0.0.1:8162/migration.html');await page.locator('#rows tr').first().waitFor();
 await page.locator('[data-category="all"]').click();await page.locator('#search').fill('entities:866:0:0@1116');await page.waitForTimeout(250);
 assert.equal(await page.locator('#rows tr').count(),1);await page.locator('.task-open').click();
 assert.ok((await page.locator('#detail-body').innerText()).includes('not full Boss parity'));
 await page.keyboard.press('Escape');await page.locator('#language').click();await page.locator('.task-open').click();
 assert.ok((await page.locator('#detail-body').innerText()).includes('不能算完整Boss移植'));
 assert.equal((await page.locator('#accepted-count').innerText()).replace(/\s+/g,''),'0/5');
 await page.screenshot({path:fileURLToPath(new URL('dashboard-scope.png',import.meta.url))});
 assert.deepEqual(errors,[]);fs.writeFileSync(new URL('dashboard-scope.json',import.meta.url),JSON.stringify({checks:4,errors,scopeStillPartial:true,accepted:0},null,2)+'\n');
 console.log(JSON.stringify({checks:4,errors}));
}finally{await browser.close();}
