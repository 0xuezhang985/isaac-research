import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import {fileURLToPath,pathToFileURL} from 'node:url';
import path from 'node:path';
import {ITEMS} from '../content.js';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..'),out=path.join(root,'qa/v0.66.0/trial');fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({headless:true}),errors=[],checks=[];
const check=(ok,name)=>{if(!ok)throw Error(name);checks.push(name);};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=42');await page.waitForFunction(()=>!!window.__test);
  // 0.23.0 wires 120 items (93 at 0.27.0 + Kamikaze), so the menu holds 120 items + 3 combos.
  check(await page.locator('#trial-item option').count()===123,'All 120 items plus three combos available in real trial menu');
  await page.screenshot({path:path.join(out,'01-menu.png')});
  for(const id of Object.keys(ITEMS)){
    await page.selectOption('#trial-item',id);await page.locator('#trial-start').click();let s=await state(page);
    check(s.trialItem===+id&&!s.items[id]&&s.hud.item.id===+id&&s.hud.item.mode==='nearby',`${id}: menu creates a nearby pedestal, not a free equipped item`);
    check(await page.locator('.item-icon').evaluate(i=>i.complete&&i.naturalWidth>0),`${id}: correct trial icon loads`);
    if(id==='232')await page.screenshot({path:path.join(out,'02-stopwatch-preview.png')});
    await page.keyboard.down('d');await advance(page,550);await page.keyboard.up('d');s=await state(page);
    check((['33','34','36','37','38','39','40','41','42','44','45','47','58','66','77','78','83','84','97','111','164'].includes(id)?s.activeSlot?.id===+id:s.items[id]===1)&&s.hud.item.mode==='collected',`${id}: real WASD contact collects once`);
    if(id==='232'){
      check(s.stats.enemyTimeScale===Math.fround(.8),'Stop Watch modifies actual live enemy pace');
      check(await page.locator('[data-stat="enemyTimeScale"] .stat-value').textContent()==='80%','HUD reports actual 80% pace');
      await page.screenshot({path:path.join(out,'03-stopwatch-collected.png')});
    }
    await page.keyboard.press('p');const before=(await state(page)).time;await advance(page,200);check((await state(page)).time===before,`${id}: trial pauses`);
    await page.locator('#pause-menu').click();check((await state(page)).screen==='menu',`${id}: returns to menu without reload`);
  }
  await page.locator('#start').click();check((await state(page)).trialItem===null&&Object.keys((await state(page)).items).length===0,'Regular start remains unmodified');
  await page.keyboard.press('p');await page.locator('#pause-menu').click();await page.locator('#language').click();
  check(await page.locator('#trial-start').textContent()==='试用道具','Trial UI translates to Chinese');
  const chosen=await page.selectOption('#trial-item','118');const chosenValue=await page.$eval('#trial-item',el=>el.value);await page.locator('#trial-start').click();await page.keyboard.down('d');await advance(page,550);await page.keyboard.up('d');
  // Combat target is a disclosed fixture; pickup above used real menu and keys.
  await page.evaluate(()=>{const g=__test.game;g.spawn('monstro',{x:g.player.x+100,y:g.player.y});});await advance(page,1200);
  const a=await state(page);check(a.projectiles.beams.length===1,'Trial Brimstone sustains a visible stream');await advance(page,300);
  const b=await state(page);check(b.projectiles.beams[0]?.id===a.projectiles.beams[0].id&&b.projectiles.beams[0].ticks>a.projectiles.beams[0].ticks,'Same stream persists and applies multiple damage ticks');
  await page.screenshot({path:path.join(out,'04-brimstone-trial.png')});
  await page.keyboard.press('p');await page.locator('#pause-restart').click();const afterRetry=await state(page);check(String(afterRetry.trialItem)===String(chosenValue)&&!afterRetry.items[chosenValue],'Retry preserves trial selection but resets the pickup');
  await page.evaluate(()=>{__test.game.player.invuln=0;__test.game.hurt(999);});await advance(page,20);await page.locator('#end-menu').click();check((await state(page)).screen==='menu','Death screen can return to item selection');
  for(const viewport of [{width:800,height:500},{width:320,height:568},{width:568,height:320}]){
    await page.setViewportSize(viewport);await page.selectOption('#trial-item','232');await page.locator('#trial-start').click();
    check((await state(page)).trialItem===232,`${viewport.width}x${viewport.height}: trial menu remains reachable`);
    await page.screenshot({path:path.join(out,`trial-${viewport.width}x${viewport.height}.png`)});
    await page.keyboard.press('p');await page.locator('#pause-menu').click();
  }
  const offlineContext=await browser.newContext({offline:true,viewport:{width:1100,height:760}}),offline=await offlineContext.newPage();watch(offline);const http=[];
  offline.on('request',r=>{if(/^https?:/.test(r.url()))http.push(r.url());});
  const isolated=path.join(out,'portable-isolation');fs.mkdirSync(isolated,{recursive:true});fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),path.join(isolated,'game.html'));
  await offline.goto(pathToFileURL(path.join(isolated,'game.html')).href+'?test&seed=42');await offline.waitForFunction(()=>!!window.__test);
  await offline.selectOption('#trial-item','232');await offline.locator('#trial-start').click();await offline.keyboard.down('d');await advance(offline,550);await offline.keyboard.up('d');
  check((await state(offline)).items[232]===1&&(await state(offline)).stats.enemyTimeScale===Math.fround(.8),'Copied offline HTML supports new trial and real Stop Watch effect');
  await advance(offline,5000);check(http.length===0,'New offline artifact makes zero HTTP requests');await offline.screenshot({path:path.join(out,'05-offline-trial.png')});
  check(errors.length===0,'No browser errors');fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({checks,errors,http,fixtureDisclosure:'Menu, keyboard, pickups, pause and offline path are real UI. One spawned Monstro is an explicit beam test fixture.'},null,2));
  console.log(JSON.stringify({passed:checks.length,errors}));
}catch(error){fs.writeFileSync(path.join(out,'failure.json'),JSON.stringify({message:error.message,checks,errors},null,2));throw error;}
finally{await browser.close();}
