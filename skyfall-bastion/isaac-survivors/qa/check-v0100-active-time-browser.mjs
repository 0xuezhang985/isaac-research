import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..');
const out=path.join(root,'qa','v0.10.0','active-time');fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({headless:true}),checks=[],errors=[],states={};
const check=(ok,name)=>{if(!ok)throw new Error(name);checks.push(name);};
const close=(a,b)=>Math.abs(a-b)<1e-7;
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const shot=async(p,name)=>{await p.screenshot({path:path.join(out,name+'.png')});states[name]=await state(p);};
const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
try{
  await page.goto('http://127.0.0.1:8162/?test&seed=42&v=0.10.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.10.0','Served runtime version 0.10.0');
  check(await page.locator('[data-character]').count()===4,'Four selectable characters');await shot(page,'01-menu');
  await page.locator('[data-character="magdalene"]').click();await page.locator('#start').click();
  let s=await state(page);check(s.player.character==='magdalene'&&s.player.maxHp===8&&s.activeSlot.id===45,'Magdalene starts with Yum Heart');
  await page.keyboard.press('q');s=await state(page);check(s.player.hp===8&&s.activeSlot.remaining===40,'Real Q at full health starts 40-second cooldown');
  check(await page.locator('#active-item').isDisabled(),'Cooldown disables clickable active slot');
  await advance(page,1200);s=await state(page);check(close(s.activeSlot.remaining,38.8),'Game clock advances active recharge');
  await page.keyboard.press('p');const paused=await state(page);await advance(page,5000);s=await state(page);
  check(s.time===paused.time&&s.activeSlot.remaining===paused.activeSlot.remaining,'Pause freezes time and recharge');
  await page.locator('#resume').click();
  await page.evaluate(()=>{const g=__test.game;for(const r of g.rooms)r.spawn=1e6;g.player.invuln=1e6;});
  await advance(page,39000);check((await state(page)).activeSlot.ready,'Cooldown reaches ready solely with elapsed time');
  await page.evaluate(()=>{__test.game.player.hp=3;__test.draw();});await page.locator('#active-item').click();
  s=await state(page);check(s.player.hp===5&&s.activeSlot.remaining===40,'Clickable active heals exactly one heart');await shot(page,'02-magdalene-cooldown');
  await page.evaluate(()=>{const g=__test.game;g.player.hp=1;g.gainXp(g.text().xpNeeded-g.xp);__test.draw();});s=await state(page);
  check(s.player.hp===8&&s.activeSlot.remaining===40&&s.upgradeChoices===0,'Level-up heals but does not recharge or open choices');

  await page.keyboard.press('p');await page.locator('#pause-menu').click();await page.locator('[data-character="judas"]').click();await page.locator('#start').click();
  s=await state(page);check(s.player.hp===2&&s.activeSlot.id===34&&close(s.stats.damage,4.725),'Judas menu loadout');
  await page.keyboard.press('q');s=await state(page);check(close(s.stats.damage,4.725*Math.sqrt(3.4))&&s.activeSlot.remaining===30,'Book real Q updates damage and starts timer');
  await shot(page,'03-judas-buff');
  await page.evaluate(()=>{const g=__test.game;g.player.invuln=1e6;for(const r of g.rooms)r.spawn=1e6;});
  await page.keyboard.down('d');await advance(page,4000);await page.keyboard.up('d');s=await state(page);
  check(s.room===1&&s.effects.belial===0&&close(s.stats.damage,4.725),'WASD across connected rooms clears Book effect');
  check(close(s.activeSlot.remaining,26),'Entering another room does not recharge active');await shot(page,'04-connected-crossing');

  // Controlled fixtures: verify actual scaling and swapping without pretending these are natural runs.
  const scale=await page.evaluate(()=>{__test.start(42,'magdalene');const g=__test.game;for(const r of g.rooms){r.spawn=1e6;r.pickups=[];r.chests=[];}g.autoAim=false;g.player.invuln=1e6;
    const enemies=['gaper','monstro','duke'].map((kind,i)=>g.spawn(kind,{x:350+i*30,y:180}));
    for(const e of enemies)e.hp=e.maxHp*.4;
    const before=enemies.map(e=>({kind:e.kind,hp:e.hp,maxHp:e.maxHp,damage:e.damage,speed:e.speed}));
    g.time=300;g.updateEnemies(0);__test.draw();return {before,after:enemies.map(e=>({kind:e.kind,hp:e.hp,maxHp:e.maxHp,damage:e.damage,speed:e.speed}))};});
  check(scale.after.every((e,i)=>e.maxHp>scale.before[i].maxHp&&e.damage>scale.before[i].damage&&e.speed>scale.before[i].speed&&close(e.hp/e.maxHp,.4)),'Already-living monster and both bosses scale, preserving HP fraction');
  states.scalingFixture=scale;await shot(page,'05-time-scaling-fixture');
  await page.evaluate(()=>{__test.start(42,'judas');const g=__test.game;for(const r of g.rooms){r.spawn=1e6;r.pickups=[];r.chests=[];}g.player.invuln=1e6;g.room.pickups.push({kind:'item',id:45,x:g.player.x+64,y:g.player.y,age:0});__test.draw();});
  await page.keyboard.press('q');await page.keyboard.down('d');await advance(page,550);await page.keyboard.up('d');
  s=await state(page);check(s.activeSlot.id===45,'Contact equips and swaps active without E');
  const dropped=await page.evaluate(()=>__test.game.room.pickups.find(p=>p.id===34));check(dropped.activeRemaining>29&&dropped.activeRemaining<30,'Swapped-out Book retains remaining cooldown');
  await page.keyboard.press('q');check((await state(page)).activeSlot.remaining===40,'New active uses its own cooldown');
  await page.locator('#language').click();await shot(page,'06-chinese-active');
  check((await page.locator('#active-item').getAttribute('aria-label')).includes('美味的心'),'Active slot localizes to Chinese');
  check((await page.locator('#item-tooltip').textContent()).includes('按游戏时间充能'),'Nearby active describes timed charging');

  const layouts=[];
  for(const [width,height] of [[1280,900],[800,600],[390,844],[360,640],[320,568],[844,390],[568,320]]){
    const context=await browser.newContext({viewport:{width,height},isMobile:width<800||height<500,hasTouch:true}),p=await context.newPage();watch(p);
    await p.goto('http://127.0.0.1:8162/?test&seed=42');await p.waitForFunction(()=>!!window.__test);
    await p.locator('[data-character="magdalene"]').click();await p.locator('#start').click();
    await p.evaluate(()=>{const g=__test.game;g.room.pickups.push({kind:'item',id:34,x:g.player.x+80,y:g.player.y,age:0});g.notices=[];__test.draw();});
    const layout=await p.evaluate(()=>{const b=id=>{const r=document.getElementById(id).getBoundingClientRect();return {x:r.x,y:r.y,w:r.width,h:r.height,right:r.right,bottom:r.bottom};};return {width:innerWidth,height:innerHeight,scroll:document.documentElement.scrollWidth,active:b('active-item'),stats:b('stats-panel'),tooltip:b('item-tooltip'),touches:matchMedia('(pointer:coarse)').matches?[b('joystick'),b('touch-active'),b('touch-interact'),b('touch-bomb')]:[]};});
    layouts.push(layout);states.layouts=layouts;await shot(p,`layout-${width}x${height}`);
    const intersects=(a,b)=>a.x<b.right&&a.right>b.x&&a.y<b.bottom&&a.bottom>b.y;
    check(layout.tooltip.y>=0&&layout.tooltip.bottom<=height,`Tooltip stays inside viewport ${width}x${height}`);
    check(layout.scroll<=width,`No horizontal overflow ${width}x${height}`);
    check(layout.active.x>=0&&layout.active.right<=width&&layout.active.y>=0&&layout.active.bottom<=height,`Active slot visible ${width}x${height}`);
    check(!intersects(layout.active,layout.stats),`Active slot does not overlap stats ${width}x${height}`);
    check(layout.touches.every(t=>!intersects(layout.active,t)),`Active slot does not cover touch controls ${width}x${height}`);
    check(!intersects(layout.active,layout.tooltip),`Active slot does not overlap tooltip ${width}x${height}`);
    if(width===390){
      const button=await p.locator('#touch-active').boundingBox();await p.touchscreen.tap(button.x+button.width/2,button.y+button.height/2);
      check((await state(p)).activeSlot.remaining===40,'Actual touchscreen tap uses active');
      const before=(await state(p)).player.x,joy=await p.locator('#joystick').boundingBox(),cdp=await context.newCDPSession(p);
      await cdp.send('Input.dispatchTouchEvent',{type:'touchStart',touchPoints:[{x:joy.x+80,y:joy.y+51}]});await advance(p,500);await cdp.send('Input.dispatchTouchEvent',{type:'touchEnd',touchPoints:[]});
      check((await state(p)).player.x>before+25,'Touch joystick still works beside new active button');
    }
    await context.close();
  }
  states.layouts=layouts;

  const portable=path.join(out,'portable-isolation');fs.mkdirSync(portable,{recursive:true});fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),path.join(portable,'game.html'));
  const offlineContext=await browser.newContext({viewport:{width:1100,height:760},offline:true}),offline=await offlineContext.newPage();watch(offline);const network=[];
  offline.on('request',r=>{if(/^https?:/.test(r.url()))network.push(r.url());});
  await offline.goto(pathToFileURL(path.join(portable,'game.html')).href+'?test');await offline.waitForFunction(()=>!!window.__test);
  await offline.locator('[data-character="judas"]').click();await offline.locator('#start').click();await offline.keyboard.press('q');
  check((await state(offline)).version==='0.10.0'&&close((await state(offline)).stats.damage,4.725*Math.sqrt(3.4)),'Copied standalone HTML supports new character and active');
  await offline.waitForFunction(()=>Object.keys(__test.audio.buffers).length===13);check(network.length===0,'Offline copied build has zero HTTP requests');await shot(offline,'07-offline-judas');await offlineContext.close();

  const real=await browser.newPage({viewport:{width:1280,height:800}});watch(real);await real.goto('http://127.0.0.1:8162/?seed=42&v=0.10.0');
  await real.locator('[data-character="magdalene"]').click();await real.locator('#start').click();await real.keyboard.press('q');const start=(await state(real)).time;
  await real.waitForFunction(t=>JSON.parse(render_game_to_text()).time>=t+3,start);s=await state(real);
  check(s.activeSlot.remaining<37.1&&s.activeSlot.remaining>35&&!await real.evaluate(()=>!!window.__test),'Normal RAF advances timer without debug API');await shot(real,'08-realtime-magdalene');await real.close();
  check(errors.length===0,'Zero browser errors');
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({checks,errors,states},null,2));console.log(JSON.stringify({checks:checks.length,errors}));
}catch(error){await page.screenshot({path:path.join(out,'FAIL.png')});fs.writeFileSync(path.join(out,'failure.json'),JSON.stringify({message:error.message,checks,errors,states,current:await state(page)},null,2));throw error;}
finally{await browser.close();}
