import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';import assert from 'node:assert/strict';
const browser=await chromium.launch({headless:true});const page=await browser.newPage({viewport:{width:1440,height:1050}}),errors=[],checks=[];
page.on('pageerror',e=>errors.push(e.message));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
const check=(ok,s)=>{assert.ok(ok,s);checks.push(s);};
try{
 await page.goto('http://127.0.0.1:8162/migration.html');await page.locator('#rows tr').first().waitFor();
 check(await page.locator('html').getAttribute('lang')==='en','default English retained');
 await page.locator('[data-category="pockets"]').click();await page.locator('#search').fill('pockets:12@12');await page.waitForTimeout(250);
 check(await page.locator('#rows tr').count()===1,'exact Strength identity only');
 check(/partial/i.test(await page.locator('#rows tr').innerText()),'Strength shown partial, not complete');
 await page.locator('.task-open').click();check((await page.locator('#detail-body').innerText()).includes('Not connected to runtime/pool'),'English scope explicitly says not playable');
 await page.screenshot({path:new URL('./strength-detail-en.png',import.meta.url).pathname.replace(/^\/(\w:)/,'$1')});
 await page.locator('#close').click();await page.locator('#language').click();await page.locator('.task-open').click();
 check((await page.locator('#detail-body').innerText()).includes('尚未接入运行时/卡池'),'Chinese scope explicitly says not playable');
 await page.screenshot({path:new URL('./strength-detail-zh.png',import.meta.url).pathname.replace(/^\/(\w:)/,'$1')});
 check((await page.locator('#accepted-count').innerText()).replace(/\s/g,'')==='0/5','accepted remains zero');check(errors.length===0,'zero browser errors');
 fs.writeFileSync(new URL('./strength-detail-browser.json',import.meta.url),JSON.stringify({checks,errors,runtimeIntegrated:false},null,2),{flag:'wx'});console.log(JSON.stringify({checks:checks.length,errors}));
}finally{await browser.close();}
