import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const browser=await chromium.launch(),errors=[],checks=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:1050}});page.on('pageerror',e=>errors.push(String(e)));
 await page.goto('http://127.0.0.1:8162/migration.html');await page.locator('#rows tr').first().waitFor();
 await page.locator('[data-category="pockets"]').click();await page.locator('#state').selectOption('partial');await page.waitForTimeout(200);
 assert.equal(await page.locator('.task-open').count(),22);checks.push('22 cards partial, not native-complete');
 await page.screenshot({path:fileURLToPath(new URL('./dashboard/cards-partial.png',import.meta.url)),fullPage:false});
 await page.locator('.task-open').first().click();await page.locator('#detail').waitFor();assert.ok(await page.locator('#detail a').evaluateAll(a=>a.some(x=>x.getAttribute('href')==='qa/cards-1038/native-evidence-index.json')));checks.push('card provenance link');await page.keyboard.press('Escape');
 await page.locator('[data-category="work"]').click();await page.locator('.task-open').first().click();
 assert.ok(await page.locator('#detail a').evaluateAll(a=>a.some(x=>x.getAttribute('href')==='qa/cards-1038/verification-summary.json')));
 const response=await page.request.get('http://127.0.0.1:8162/qa/cards-1038/verification-summary.json');assert.equal(response.status(),200);const record=await response.json();assert.equal(record.scope.connectedCards,22);assert.equal(record.acceptedMilestonesAdded,0);checks.push('sealed verification report opens');
 assert.deepEqual(errors,[]);fs.writeFileSync(new URL('./dashboard/cards-checks.json',import.meta.url),JSON.stringify({checks,errors},null,2));console.log(JSON.stringify({checks:checks.length,errors}));
}finally{await browser.close();}
