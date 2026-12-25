import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
const out=new URL('./native-player-initial-defaults/dashboard/',import.meta.url),browser=await chromium.launch({headless:true}),page=await browser.newPage({viewport:{width:1440,height:1000}}),errors=[],checks=[];
const check=(ok,label)=>{if(!ok)throw Error(label);checks.push(label);};
page.on('pageerror',e=>errors.push(e.message));
try{
 await page.goto('http://127.0.0.1:8162/migration.html#category=core&query=plan%3Aplayer-init');await page.locator('[data-id="plan:player-init"]').waitFor();
 await page.locator('#language').click();await page.locator('[data-id="plan:player-init"]').click();
 check((await page.locator('#detail-body').innerText()).includes('TearFlags身份已纠正')&&(await page.locator('#detail-body').innerText()).includes('仍未完成'),'new reviewed task shows correction and remaining limits in Chinese');
 const href='qa/native-player-initial-defaults/verification-summary.json';check(await page.locator('#detail a').evaluateAll((links,h)=>links.some(a=>a.getAttribute('href')===h),href),'new task exposes actual unit report');
 const report=await(await page.request.get('http://127.0.0.1:8162/'+href)).json();check(report.nativeCases===7&&report.newMilestonesAccepted===0&&await page.locator('#detail .status.partial').isVisible()&&!errors.length,'report and partial state match real evidence without milestone promotion');
 await page.screenshot({path:new URL('current-task.png',out).pathname.replace(/^\/(\w:)/,'$1')});await page.keyboard.press('Escape');await page.locator('[data-category="work"]').click();const download=page.waitForEvent('download');await page.locator('#export').click();const file=await download;await file.saveAs(new URL('latest-export.json',out).pathname.replace(/^\/(\w:)/,'$1'));const exported=JSON.parse(fs.readFileSync(new URL('latest-export.json',out),'utf8'));check(exported.tasks.length===61&&exported.tasks.find(t=>t.id==='work:native-player-initial-defaults').raw.tests===report.targetedTests&&report.targetedTests===28,'latest export includes final input-boundary verification and all ledger work');fs.writeFileSync(new URL('current-task-report.json',out),JSON.stringify({checks,errors},null,2));console.log(JSON.stringify({checks:checks.length,errors}));
}catch(e){fs.writeFileSync(new URL('current-task-failure-2.json',out),JSON.stringify({error:e.message,checks,errors},null,2));throw e;}finally{await browser.close();}
