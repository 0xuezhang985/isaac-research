import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
const base=new URL('../../',import.meta.url);
const assets=new Map([['/migration.html','text/html'],['/content.js','text/javascript'],['/migration-progress.json','application/json'],...['app.js','model.js','plan.js','catalog.json','status.json','rooms.json','style.css'].map(f=>['/migration/'+f,f.endsWith('.js')?'text/javascript':f.endsWith('.css')?'text/css':'application/json'])]);
async function offlinePage(browser,opts){
 const p=await browser.newPage(opts);
 await p.context().route('**/*',async route=>{const u=new URL(route.request().url());if(u.origin!=='https://dashboard.invalid'||!assets.has(u.pathname))return route.abort();await route.fulfill({body:fs.readFileSync(new URL('.'+u.pathname,base)),contentType:assets.get(u.pathname)});});
 return p;
}
const out=process.argv[2]?new URL(process.argv[2],import.meta.url):new URL('./',import.meta.url);fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({headless:true}),page=await offlinePage(browser,{viewport:{width:1440,height:1050}}),errors=[],checks=[];
const check=(ok,s)=>{if(!ok)throw Error(s);checks.push(s);};
page.setDefaultTimeout(15000);
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});p.on('requestfailed',r=>errors.push(r.url()+': '+r.failure()?.errorText));};watch(page);
try{
 await page.goto('https://dashboard.invalid/migration.html');await page.locator('#rows tr').first().waitFor();
 const current=await page.evaluate(async()=>await(await fetch('/migration-progress.json')).json());
 check(await page.locator('html').getAttribute('lang')==='en','default English');check((await page.locator('#accepted-count').innerText()).replace(/\s+/g,'')===`${current.acceptedMilestones}/${current.milestones.length}`,'accepted milestones match actual ledger');
 await page.screenshot({path:new URL('desktop.png',out).pathname.replace(/^\/(\w:)/,'$1'),fullPage:false});
 await page.locator('[data-category="actives"]').click();await page.locator('#search').fill('collectible:34');await page.waitForTimeout(220);check(await page.locator('#rows tr').count()===1,'item ID search');
 await page.locator('.task-open').click();check(await page.locator('#detail').isVisible(),'task inspector opens');check(await page.locator('.criteria li').count()===9,'active lifecycle checklist');await page.keyboard.press('Escape');check(!await page.locator('#detail').isVisible(),'escape closes inspector');
 await page.locator('[data-category="characters"]').click();await page.locator('#state').selectOption('partial');await page.waitForTimeout(100);check(await page.locator('#rows tr').count()===5,'five partial characters');
 await page.locator('#state').selectOption('done');await page.waitForTimeout(100);check(await page.locator('#empty').isVisible(),'no invented complete characters');
 await page.locator('[data-category="bossentities"]').click();check((await page.locator('#range').innerText()).includes('140'),'all 140 boss entity records');
 await page.locator('[data-category="rooms"]').click();await page.waitForFunction(()=>document.querySelector('#range').textContent.includes('74,304'));check(await page.locator('#rows tr').count()===40,'rooms paginated not huge DOM');
 await page.locator('#next').click();check((await page.locator('#range').innerText()).startsWith('41'),'room next page');
 await page.locator('#pack').selectOption('afterbirthp');await page.locator('#search').fill('basement');await page.waitForTimeout(250);check(await page.locator('#rows tr').count()>0,'room pack and name filter');await page.locator('.task-open').first().click();check((await page.locator('#detail-body').innerText()).includes('Cross-pack'),'room provenance and no unique-room claim');await page.keyboard.press('Escape');
 await page.locator('[data-category="work"]').click();check(await page.locator('.task-open').first().getAttribute('data-id')==='work:'+current.workUnits.at(-1).id,'latest evidence visible first');
 await page.locator('#language').click();check(await page.locator('html').getAttribute('lang')==='zh','Chinese toggle');await page.locator('.task-open').first().click();await page.screenshot({path:new URL('chinese-detail.png',out).pathname.replace(/^\/(\w:)/,'$1')});await page.keyboard.press('Escape');
 const download=page.waitForEvent('download');await page.locator('#export').click();const file=await download;await file.saveAs(new URL('export.json',out).pathname.replace(/^\/(\w:)/,'$1'));check(JSON.parse(fs.readFileSync(new URL('export.json',out),'utf8')).tasks.length===current.workUnits.length,'export includes full filtered ledger not one page');
 // Mock a future ledger only in this test browser; never touch authoritative progress.
 await page.route('**/migration-progress.json',route=>route.fulfill({json:{...current,workUnits:[...current.workUnits,{id:'future-browser-proof',status:'verified-bounded',source:'docs/future.md'}]}}));await page.locator('[data-id="work:future-browser-proof"]').waitFor({timeout:75000});check(true,'actual 60s automatic sync reflects new ledger unit without catalog rebuild or click');await page.unroute('**/migration-progress.json');await page.locator('#refresh').click();await page.locator('[data-id="work:future-browser-proof"]').waitFor({state:'detached'});
 await page.reload();await page.locator('#rows tr').first().waitFor();check(await page.locator('html').getAttribute('lang')==='zh','language preference persisted');
 const itemStatus=await page.evaluate(async()=>await(await fetch('/migration/status.json')).json()),first=Object.entries(itemStatus.entries)[0];
 if(first){
  await page.locator('[data-category="all"]').click();await page.locator('#search').fill(first[0]);await page.waitForTimeout(250);await page.locator('.task-open').first().click();
  check(await page.locator('#detail a').evaluateAll((links,href)=>links.some(a=>a.getAttribute('href')===href),first[1].evidence[0]),'reviewed partial task exposes current evidence link');
  check((await page.locator('#detail-body').innerText()).includes(first[1].note[1]),'reviewed partial task exposes actual scope and limits');await page.keyboard.press('Escape');
 }
 for(const [cat,id] of [['actives',77],['actives',83],['passives',30],['passives',393]]){
 await page.locator('[data-category="'+cat+'"]').click();await page.locator('#search').fill('collectible:'+id+'@');await page.waitForTimeout(220);await page.locator('.task-open').first().click();
 check((await page.locator('#detail-body').innerText()).includes('每目标独立冷却15次更新'),'contact row '+id+' links exact bounded behavior');
 if(id===77)await page.screenshot({path:new URL('contact-detail.png',out).pathname.replace(/^\/(\w:)/,'$1')});await page.keyboard.press('Escape');}
 const mobile=await offlinePage(browser,{viewport:{width:390,height:844},isMobile:true});watch(mobile);await mobile.goto('https://dashboard.invalid/migration.html');await mobile.locator('#rows tr').first().waitFor();check(await mobile.evaluate(()=>document.documentElement.scrollWidth<=innerWidth),'mobile no horizontal page overflow');await mobile.screenshot({path:new URL('mobile.png',out).pathname.replace(/^\/(\w:)/,'$1'),fullPage:false});await mobile.locator('.task-open').first().click();check(await mobile.locator('#detail').isVisible(),'mobile detail opens');await mobile.locator('#close').click();
 check(errors.length===0,'zero browser errors');fs.writeFileSync(new URL('browser-report.json',out),JSON.stringify({checks,errors,staticFilesOnly:true,serviceTested:false,authoritativeProgressMutated:false},null,2));console.log(JSON.stringify({checks:checks.length,errors}));
}catch(e){await page.screenshot({path:new URL('FAIL.png',out).pathname.replace(/^\/(\w:)/,'$1')});fs.writeFileSync(new URL('browser-failure.json',out),JSON.stringify({error:e.message,checks,errors},null,2));throw e;}finally{await browser.close();}
