import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import assert from 'node:assert/strict';
const b=await chromium.launch();
try{
 const p=await b.newPage({viewport:{width:1440,height:1050}});
 await p.goto('http://127.0.0.1:8162/migration.html');await p.locator('#rows tr').first().waitFor();
 await p.locator('[data-category="actives"]').click();await p.locator('#search').fill('collectible:439');await p.waitForTimeout(300);
 await p.locator('.task-open').click();assert.match(await p.locator('#detail-body').innerText(),/No additional gameplay effect/);
 await p.keyboard.press('Escape');await p.locator('#language').click();await p.locator('.task-open').click();
 assert.match(await p.locator('#detail-body').innerText(),/幸运仍为 0/);
 await p.screenshot({path:'qa/item-audit-1034/dashboard/moms-box-audit.png'});
 await p.keyboard.press('Escape');await p.locator('[data-category="trinkets"]').click();await p.locator('#search').fill('trinket:9@');await p.waitForTimeout(300);
 await p.locator('.task-open').click();assert.match(await p.locator('#detail-body').innerText(),/没有额外玩法效果/);
 await p.screenshot({path:'qa/item-audit-1034/dashboard/trinket-audit.png'});
 fs.writeFileSync('qa/item-audit-1034/dashboard/audit-details.json',JSON.stringify({checks:['English no-op status','Chinese missing luck','inert trinket visible'],errors:[]},null,2)+'\n');
 console.log('audit details: 3 checks passed');
}finally{await b.close();}
