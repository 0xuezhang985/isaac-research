import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const browser=await chromium.launch(),out=new URL('./dashboard-item/',import.meta.url);fs.mkdirSync(out,{recursive:true});
try{
 const page=await browser.newPage({viewport:{width:1440,height:1000}}),errors=[];page.on('pageerror',e=>errors.push(String(e)));
 await page.goto('http://127.0.0.1:8162/migration.html');await page.locator('#rows tr').first().waitFor();await page.locator('[data-category="actives"]').click();await page.locator('#search').fill('collectible:77');await page.waitForTimeout(230);assert.equal(await page.locator('#rows tr').count(),1);await page.locator('.task-open').click();
 const text=await page.locator('#detail-body').innerText();assert.match(text,/runtime NOT repaired/);assert.match(text,/partial/i);
 assert.ok(await page.locator('#detail a').evaluateAll(ls=>ls.some(l=>l.getAttribute('href')==='qa/unicorn-native-10344/verification-summary.json')));
 const status=await(await page.request.get('http://127.0.0.1:8162/migration/status.json')).json(),row=status.entries['actives:collectible:77@74'];assert.equal(row.state,'partial');assert.ok(!row.checked.includes('use')&&!row.checked.includes('visual'));
 const summary=await(await page.request.get('http://127.0.0.1:8162/qa/unicorn-native-10344/verification-summary.json')).json();assert.equal(summary.runtimeFixed,false);assert.equal(summary.acceptedMilestones,0);await page.screenshot({path:fileURLToPath(new URL('detail-en.png',out))});
 await page.keyboard.press('Escape');await page.click('#language');await page.locator('.task-open').click();assert.match(await page.locator('#detail-body').innerText(),/尚未修复运行时/);await page.screenshot({path:fileURLToPath(new URL('detail-zh.png',out))});assert.deepEqual(errors,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({checks:['unique-active77','partial-not-repaired','current-evidence-link','use-and-visual-not-checked','evidence-summary-loads','accepted-zero','chinese-scope-visible','no-page-errors'],errors,runtimeChanged:false},null,2)+'\n');console.log('8 dashboard item checks passed');
}finally{await browser.close();}
