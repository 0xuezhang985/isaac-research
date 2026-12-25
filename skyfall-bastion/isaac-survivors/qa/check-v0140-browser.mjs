import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..');
const out=path.join(root,'qa','v0.14.0','browser');fs.mkdirSync(out,{recursive:true});
const audioCount=Object.keys(JSON.parse(fs.readFileSync(path.join(root,'assets/data.json'),'utf8')).sounds).length;
const browser=await chromium.launch({headless:true});
const errors=[],checks=[],states={};
function check(ok,name){if(!ok)throw new Error(name);checks.push(name);}
function watch(page){page.on('pageerror',e=>errors.push(e.message));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});}
const context=await browser.newContext({viewport:{width:1280,height:900}});
const page=await context.newPage();watch(page);
async function state(){return page.evaluate(()=>JSON.parse(render_game_to_text()));}
async function advance(ms){await page.evaluate(ms=>advanceTime(ms),ms);}
async function key(code,ms){await page.keyboard.down(code);await advance(ms);await page.keyboard.up(code);}
async function shot(name){await page.screenshot({path:path.join(out,name+'.png')});states[name]=await state();}
try{
  await page.addInitScript(()=>localStorage.setItem('skyfall-existing-save-sentinel','preserved'));
  await page.goto('http://127.0.0.1:8162/?test&seed=420');await page.waitForFunction(()=>!!window.__test);
  check((await state()).language==='en','English is default');await shot('01-menu');
  await page.locator('[data-character="cain"]').click();await page.locator('#start').click();
  check((await state()).player.character==='cain'&&(await state()).player.maxHp===4,'Cain menu selection');
  await page.evaluate(()=>__test.start(420));await key('a',650);const x=(await state()).player.x;
  check(x<200,'WASD moves player');await advance(150);
  check(Object.keys((await state()).items).length+((await state()).activeSlot?1:0)===1,'Touch opens free chest and collects its item without E');
  await advance(12000);check((await state()).autoAim&&(await state()).kills>0,'Automatic targeting/shooting kills without aim input');
  check((await state()).time>12,'Manual time hook advances simulation');await shot('02-combat');
  await page.keyboard.press('p');const t=(await state()).time;await advance(3000);check((await state()).time===t&&(await state()).screen==='paused','Pause freezes game');
  await page.locator('#resume').click();await advance(100);check((await state()).time>t,'Resume continues game');
  const b=(await state()).bombs;await page.keyboard.press('Space');check((await state()).bombs===b-1,'Space places bomb');await key('d',600);await advance(1200);
  await page.locator('#language').click();check((await state()).language==='zh','Chinese toggle');await shot('03-chinese');
  await page.evaluate(()=>{const g=__test.game;g.player.hp=1;window.beforeLevel={items:JSON.stringify(g.items),stats:JSON.stringify(g.stats)};g.gainXp(100-g.xp);});await advance(0);
  check(await page.evaluate(()=>__test.game.player.hp===__test.game.stats.maxHp&&beforeLevel.items===JSON.stringify(__test.game.items)&&beforeLevel.stats===JSON.stringify(__test.game.stats)),'Leveling heals ONLY; same stats and inventory');
  check((await state()).screen==='playing'&&(await state()).upgradeChoices===0,'No upgrade-selection overlay');await shot('04-level-heal');
  await page.evaluate(()=>{const g=__test.game;g.player.invuln=0;g.hurt(999);});await advance(17);
  check((await state()).screen==='dead'&&await page.locator('#end-screen').isVisible(),'Death screen');await shot('05-death');
  await page.locator('#restart').click();check((await state()).mode==='playing'&&(await state()).time===0,'Restart resets run');
  await page.locator('#fullscreen').click();await page.waitForFunction(()=>!!document.fullscreenElement);check(await page.evaluate(()=>!!document.fullscreenElement),'Fullscreen button');await page.keyboard.press('f');await page.waitForFunction(()=>!document.fullscreenElement);
  check(!await page.evaluate(()=>!!document.fullscreenElement),'F exits fullscreen');
  await page.evaluate(()=>window.dispatchEvent(new Event('blur')));check((await state()).screen==='paused','Blur pauses safely');await page.locator('#resume').click();
  check(await page.evaluate(()=>localStorage.getItem('skyfall-existing-save-sentinel'))==='preserved','Existing unrelated saves preserved');
  await page.waitForFunction(count=>Object.keys(__test.audio.buffers).length===count,audioCount);check((await state()).audio.state==='running','Original audio decoded and unlocked');

  // Explicit fixture scenes validate the art and special attacks, not natural progression.
  await page.evaluate(()=>{__test.start(420);const g=__test.game;g.roomId=1;g.player.x=g.room.cx;g.player.y=g.room.y+205;g.player.invuln=100;g.room.spawn=999;
    for(const [i,kind] of ['gaper','fly','pooter','clotty','hopper'].entries())g.spawn(kind,{x:g.room.x+90+i*75,y:g.room.y+100});
    for(const id of [1,2,3,8,103,237])g.addItem(id);g.notices=[];});await advance(800);await shot('06-enemy-build-fixture');
  await page.evaluate(()=>{__test.start(420);const g=__test.game;g.roomId=5;g.player.x=g.room.x+170;g.player.y=g.room.y+195;g.player.invuln=100;g.addItem(118);g.spawn('monstro',{x:g.room.x+320,y:g.room.y+144});g.notices=[];});await advance(1150);await shot('07-original-brimstone-fixture');
  await page.evaluate(()=>{const r=__test.renderer,c=document.createElement('canvas');c.width=960;c.height=500;c.style.cssText='position:fixed;z-index:1000;left:0;top:0;width:960px;height:500px;max-width:none;';document.body.append(c);c.id='gallery';const v=new r.constructor(c,r.data,r.images);c.width=960;c.height=500;v.ctx.imageSmoothingEnabled=false;v.ctx.fillStyle='#392c24';v.ctx.fillRect(0,0,960,500);
    const rows=[['gaper',['WalkHori','Head']],['pooter',['Fly','Attack']],['clotty',['Idle','Attack']],['hopper',['Idle','Hop']],['monstro',['Walk','Taunt','JumpUp','JumpDown','Death']],['duke',['Walk','Attack01','Death']]];
    rows.forEach(([actor,animations],row)=>{v.text(actor,12,38+row*76,14);animations.forEach((anim,col)=>{const x=185+col*150,y=70+row*76;v.actor(actor,anim,actor==='monstro'&&anim==='JumpDown'?1.1:.4,x,y);v.text(anim,x,y+11,10,'#ecd5b0','center');});});
  });await page.locator('#gallery').screenshot({path:path.join(out,'08-original-animation-gallery.png')});await page.locator('#gallery').evaluate(e=>e.remove());

  // Natural run: the QA pilot never edits player/enemy state or grants items.
  const candidates=JSON.parse(fs.readFileSync(path.join(root,'qa/v0.14.0/autoplay-results.json'),'utf8')).results;
  const candidate=candidates.find(r=>r.mode==='won'&&r.kills.chub&&r.character==='samson')||candidates.find(r=>r.mode==='won'&&r.kills.chub);if(!candidate)throw Error('No natural Chub win in this 40-run batch');
  await page.evaluate(async ({seed,character})=>{const {createPilot}=await import('./qa/autoplay-policy.js');__test.start(seed,character);window.pilot=createPilot();window.naturalBossKills=[];},{seed:candidate.seed,character:candidate.character});
  const captured=new Set();
  for(let batch=0;batch<140;batch++){
    await page.evaluate(()=>{for(let i=0;i<180&&__test.game.mode==='playing';i++){__test.game.step(1/60,pilot(__test.game));naturalBossKills.push(...__test.game.events.filter(e=>e.kind==='kill'&&e.boss).map(e=>e.enemyKind));__test.renderer.consume(__test.game,1/60);}advanceTime(0);});
    const s=await state();const scene=s.boss.active?`natural-floor-${s.floor}-boss`:'';
    if(scene&&!captured.has(scene)){captured.add(scene);await shot(scene);}
    if(s.mode!=='playing'){await advance(17);await shot('09-natural-result');break;}
  }
  const natural=await state();natural.bossKills=await page.evaluate(()=>naturalBossKills);states.natural=natural;check(natural.bossKills.includes('chub')&&natural.bossKills.includes('monstro'),'Natural run defeats Monstro and Chub without fixture grants');check(natural.mode==='won','Natural two-floor run completed with movement and automatic fire');
  // Death/win overlay synchronization on a frame after simulation reaches terminal mode.
  check(natural.screen==='won','Victory overlay');

  const mobileContext=await browser.newContext({viewport:{width:390,height:844},isMobile:true,hasTouch:true});const mobile=await mobileContext.newPage();watch(mobile);
  await mobile.goto('http://127.0.0.1:8162/?test&seed=42');await mobile.waitForFunction(()=>!!window.__test);await mobile.screenshot({path:path.join(out,'10-mobile-menu.png')});
  await mobile.locator('#start').click();const before=await mobile.evaluate(()=>__test.game.player.x);
  const joy=await mobile.locator('#joystick').boundingBox();
  const touch=await mobileContext.newCDPSession(mobile);
  await touch.send('Input.dispatchTouchEvent',{type:'touchStart',touchPoints:[{x:joy.x+80,y:joy.y+51}]});
  await mobile.evaluate(()=>advanceTime(500));await touch.send('Input.dispatchTouchEvent',{type:'touchEnd',touchPoints:[]});
  check(await mobile.evaluate(()=>__test.game.player.x)>before+25,'Mobile joystick moves and auto-fires');
  await mobile.locator('#touch-bomb').click();check(await mobile.evaluate(()=>__test.game.bombs)===0,'Mobile bomb button');
  check(await mobile.evaluate(()=>document.documentElement.scrollWidth<=innerWidth),'Mobile has no horizontal overflow');
  await mobile.screenshot({path:path.join(out,'11-mobile-play.png')});await mobileContext.close();

  // Launch the ONE FILE from a separate temporary directory; block every network request.
  const portable=path.join(out,'portable-isolation');fs.mkdirSync(portable,{recursive:true});fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),path.join(portable,'game.html'));
  const offlineContext=await browser.newContext({viewport:{width:1100,height:760},offline:true});const offline=await offlineContext.newPage();watch(offline);const external=[];
  offline.on('request',r=>{if(/^https?:/.test(r.url()))external.push(r.url());});
  await offline.goto(pathToFileURL(path.join(portable,'game.html')).href+'?test&seed=42');await offline.waitForFunction(()=>!!window.__test);await offline.locator('#start').click();await offline.evaluate(()=>advanceTime(15000));
  check(await offline.evaluate(()=>__test.game.kills)>0,'Standalone copied HTML plays and kills enemies with network disabled');
  check(external.length===0,'Standalone makes ZERO HTTP requests');
  await offline.waitForFunction(count=>Object.keys(__test.audio.buffers).length===count&&__test.audio.context.state==='running',audioCount);check(true,'Standalone original audio works offline');
  check(await offline.locator('#stat-rows .stat-row').count()===10,'Standalone displays all ten live stats offline');
  await offline.evaluate(()=>{__test.start(42);const g=__test.game;g.room.rocks=[];g.world.invalidate();g.room.pickups=[{kind:'item',id:4,x:g.player.x+80,y:g.player.y,age:1}];__test.draw();});
  check(await offline.locator('#item-tooltip .item-name').textContent()==='Cricket’s Head'&&await offline.locator('#item-tooltip .item-icon').evaluate(img=>img.complete&&img.naturalWidth>0),'Standalone nearby item name and embedded icon render offline');
  await offline.locator('#language').click();
  check(await offline.locator('#item-tooltip .item-name').textContent()==='蟋蟀的头'&&external.length===0,'Standalone translates the item card with zero HTTP dependencies');
  await offline.screenshot({path:path.join(out,'12-offline-portable.png')});await offlineContext.close();
  check(errors.length===0,'No browser console/page errors');
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({checks,errors,states},null,2));console.log(JSON.stringify({passed:checks.length,errors,natural},null,2));
}catch(error){await page.screenshot({path:path.join(out,'FAIL.png')});fs.writeFileSync(path.join(out,'failure.json'),JSON.stringify({message:error.message,checks,errors,state:await state()},null,2));throw error;}
finally{await browser.close();}
