import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const b=await chromium.launch(),errors=[];
try{
 const p=await b.newPage({viewport:{width:1440,height:1000}});p.on('pageerror',e=>errors.push(String(e)));
 await p.goto('http://127.0.0.1:8162/migration.html');await p.locator('#rows tr').first().waitFor();
 await p.locator('[data-category="familiars"]').click();await p.locator('#search').fill('id:275');await p.waitForTimeout(300);
 assert.equal(await p.locator('#rows tr').count(),1);await p.locator('.task-open').click();
 assert.match(await p.locator('#detail-body').innerText(),/behavior, timing, damage, animation and combinations still require fidelity rework/);
 await p.keyboard.press('Escape');await p.locator('#language').click();await p.locator('.task-open').click();
 assert.match(await p.locator('#detail-body').innerText(),/仍需忠实度返工，未完成/);
 await p.screenshot({path:fileURLToPath(new URL('dashboard/familiar-rework-final.png',import.meta.url))});
 assert.deepEqual(errors,[]);fs.writeFileSync(new URL('dashboard/final-scope.json',import.meta.url),JSON.stringify({checks:3,errors,version:'1.03.9',scope:'Source identity only; behavior not accepted.'},null,2));
 console.log('Final familiar scope checks passed.');
}finally{await b.close();}
