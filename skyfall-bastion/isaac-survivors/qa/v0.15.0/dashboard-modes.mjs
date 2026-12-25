import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
const browser=await chromium.launch({headless:true});
try{
 const page=await browser.newPage({viewport:{width:1440,height:950}});
 await page.goto('http://127.0.0.1:8162/migration.html');await page.locator('#rows tr').first().waitFor();
 await page.locator('[data-category=mode]').click();await page.locator('#state').selectOption('done');await page.waitForTimeout(200);
 const ids=await page.locator('.task-open').evaluateAll(es=>es.map(e=>e.dataset.id));
 if(ids.length!==3||!ids.includes('plan:auto-expedition'))throw Error(JSON.stringify(ids));
 await page.screenshot({path:'qa/v0.15.0/dashboard/new-mode-tasks.png'});
 await page.locator('[data-id="plan:auto-expedition"]').click();await page.screenshot({path:'qa/v0.15.0/dashboard/expedition-proof.png'});
 fs.writeFileSync('qa/v0.15.0/dashboard/mode-results.json',JSON.stringify({ids,accepted:await page.locator('#accepted-count').innerText(),criteria:await page.locator('.criteria li').count()},null,2));
}finally{await browser.close();}
