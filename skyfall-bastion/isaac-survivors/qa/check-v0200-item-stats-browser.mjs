import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
import {ITEMS} from '../content.js';

const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..');
const out=path.join(root,'qa','v0.20.0','item-stats');fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({headless:true});
const checks=[],failures=[],errors=[],states={},layouts={};
const url=process.env.DEMO_URL||'http://127.0.0.1:8162/?test&seed=420';
const statKeys=['damage','rate','speed','health','range','shotSpeed','projectiles','luck','enemyTimeScale','discount'];
function check(ok,name,detail){(ok?checks:failures).push(detail?{name,detail}:name);}
function watch(page){page.on('pageerror',error=>errors.push(error.message));page.on('console',message=>{if(message.type()==='error')errors.push(message.text());});}
async function state(page){return page.evaluate(()=>JSON.parse(render_game_to_text()));}
async function advance(page,ms){await page.evaluate(ms=>advanceTime(ms),ms);}
async function shot(page,name){await page.screenshot({path:path.join(out,`${name}.png`)});states[name]=await state(page);}
async function key(page,code,ms){await page.keyboard.down(code);await advance(page,ms);await page.keyboard.up(code);}
// These are isolated geometry/item fixtures, not a claim of natural progression.
async function fixture(page,id=4,options={}){
  await page.evaluate(({id,options})=>{
    __test.start(420,options.hero||'isaac');const g=__test.game;
    for(const room of g.rooms){room.enemies=[];room.pickups=[];room.chests=[];room.rocks=[];room.spawn=999;}
    g.world.invalidate();g.player.x=options.playerX??240;g.player.y=options.playerY??144;
    g.player.vx=g.player.vy=0;g.player.invuln=999;g.roomId=options.roomId??0;g.notices=[];
    if(options.owned)for(const [item,count] of Object.entries(options.owned))for(let i=0;i<count;i++)g.addItem(+item);
    g.lastItem=null;g.events=[];__test.renderer.camera={x:g.player.x,y:g.player.y};
    if(id!==null)g.rooms[options.itemRoom??0].pickups.push({kind:'item',id,x:options.itemX??320,y:options.itemY??144,age:1});
    __test.draw();
  },{id,options});
  await advance(page,0);
}
async function assertHudMatchesDom(page,name){
  const s=await state(page),dom=await page.locator('#stat-rows .stat-row').evaluateAll(rows=>rows.map(row=>({key:row.dataset.stat,label:row.querySelector('.stat-label').textContent,value:row.querySelector('.stat-value').textContent})));
  check(statKeys.every(key=>s.hud.stats.some(row=>row.key===key)),`${name}: all ten stat keys`);
  check(dom.length===s.hud.stats.length&&dom.every(row=>s.hud.stats.some(stat=>stat.key===row.key&&stat.label===row.label&&stat.value===row.value)),`${name}: visible stats match text-state values`);
  const raw=Object.fromEntries(s.hud.stats.map(row=>[row.key,row.raw]));
  check(raw.damage===s.stats.damage&&Math.abs(raw.speed*130-s.stats.speed)<1e-9&&raw.health.current===s.player.hp&&raw.health.max===s.player.maxHp,`${name}: stats reflect live simulation, not defaults`);
}
async function layout(page,name){
  const result=await page.evaluate(()=>{
    const rect=selector=>{const el=document.querySelector(selector),r=el.getBoundingClientRect();return {x:r.x,y:r.y,width:r.width,height:r.height,right:r.right,bottom:r.bottom,visible:!!r.width&&!!r.height&&getComputedStyle(el).display!=='none'};};
    // 0.20.0: stats and item text are drawn on the HUD canvas; the DOM keeps hidden accessible mirrors.
    const hud=__test.hudCanvas,hc=document.querySelector('#hud').getBoundingClientRect(),k=hc.width/hud.width;const canvasRect=key=>{const q=hud.rects[key];return q?{x:hc.x+q.x*k,y:hc.y+q.y*k,width:q.w*k,height:q.h*k,right:hc.x+(q.x+q.w)*k,bottom:hc.y+(q.y+q.h)*k,visible:true}:{x:0,y:0,width:0,height:0,right:0,bottom:0,visible:false};};const rows={unit:hud.unit,devicePixels:hc.width*devicePixelRatio,hudWidth:hud.width};
    const r=rect('#game'),g=__test.game,renderer=__test.renderer;
    const v=renderer.viewport,playerX=r.x+(v.width/2+(g.player.x-renderer.camera.x)*v.zoom)*r.width/v.width,playerY=r.y+((v.top+v.bottom)/2+(g.player.y-renderer.camera.y)*v.zoom)*r.height/v.height;
    const playerBox={x:playerX-11*r.width/v.width,right:playerX+11*r.width/v.width,y:playerY-30*r.height/v.height,bottom:playerY+2*r.height/v.height};
    return {viewport:{width:innerWidth,height:innerHeight},canvas:r,stats:canvasRect('stats'),tooltip:canvasRect('tooltip'),touch:rect('.touch-controls'),rows,overflow:document.documentElement.scrollWidth>innerWidth,coarsePointer:matchMedia('(pointer:coarse)').matches,player:{x:g.player.x,y:g.player.y},playerBox};
  });
  layouts[name]=result;
  check(!result.overflow,`${name}: no horizontal document overflow`);
  for(const [label,r] of [['stats',result.stats],['tooltip',result.tooltip]]){
    check(r.visible&&r.x>=-1&&r.y>=-1&&r.right<=result.viewport.width+1&&r.bottom<=result.viewport.height+1,`${name}: ${label} stays fully inside viewport`,r);
  }
  check(Number.isInteger(result.rows.unit)&&Math.abs(result.rows.devicePixels-result.rows.hudWidth*result.rows.unit)<.5,`${name}: HUD canvas maps each HUD pixel to whole device pixels`);
  const overlaps=(a,b)=>a.x<b.right&&a.right>b.x&&a.y<b.bottom&&a.bottom>b.y;
  check(!overlaps(result.stats,result.tooltip),`${name}: item card does not cover stats`);
  check(!overlaps(result.tooltip,result.playerBox)&&!overlaps(result.stats,result.playerBox),`${name}: player sprite remains unobscured by HUD`);
  if(result.coarsePointer)check(result.touch.visible,`${name}: touch movement controls remain available`);
  if(result.touch.visible)check(!overlaps(result.tooltip,result.touch),`${name}: item card does not cover touch controls`);
  if(result.touch.visible)check(!overlaps(result.stats,result.touch),`${name}: stats do not cover touch controls`);
  await shot(page,name);
}

const context=await browser.newContext({viewport:{width:1280,height:900}});
const page=await context.newPage();watch(page);
try{
  await page.goto(url);await page.waitForFunction(()=>!!window.__test&&!!JSON.parse(render_game_to_text()).hud);
  check((await state(page)).language==='en','New context defaults to English');
  check(!await page.locator('#stats-panel').isVisible(),'Stats do not obstruct the menu');
  await page.locator('#start').click();await advance(page,0);
  check(await page.locator('#stats-panel').isVisible(),'Stats panel visible during play');
  await assertHudMatchesDom(page,'Isaac');
  await fixture(page,null,{hero:'cain'});await assertHudMatchesDom(page,'Cain');
  check((await state(page)).hud.stats.find(row=>row.key==='damage').raw===4.2,'Cain displays his own base damage');
  check((await state(page)).hud.stats.find(row=>row.key==='luck').raw===.35,'Cain displays starting Lucky Foot chance');

  const catalog=[];
  for(const lang of ['en','zh']){
    if((await state(page)).language!==lang)await page.locator('#language').click();
    for(const [id,def] of Object.entries(ITEMS)){
      await fixture(page,+id);const s=await state(page),item=s.hud.item;
      const dom=await page.locator('#item-tooltip').evaluate(el=>({mode:el.dataset.mode,name:el.querySelector('.item-name').textContent,description:el.querySelector('.item-description').textContent,changes:[...el.querySelectorAll('.item-change')].map(row=>row.textContent),notes:[...el.querySelectorAll('.item-note')].map(row=>row.textContent),hint:el.querySelector('.item-hint').textContent,iconLoaded:el.querySelector('.item-icon').complete&&el.querySelector('.item-icon').naturalWidth>0}));
      check(item?.id===+id&&item.mode==='nearby'&&dom.mode==='nearby',`${lang} item ${id}: nearby identity`);
      check(dom.name===def[lang]&&dom.description===def.desc[lang==='zh'?1:0]&&dom.description.length>5&&!/\?\?\?|undefined|NaN/.test(dom.description),`${lang} item ${id}: complete translated name and description`);
      check(dom.changes.length===item.changes.length&&item.changes.every((change,i)=>dom.changes[i].includes(change.beforeValue)&&dom.changes[i].includes(change.afterValue)&&dom.changes[i].includes(change.label)),`${lang} item ${id}: exact effect changes visible`);
      check(JSON.stringify(dom.notes)===JSON.stringify(item.notes)&&dom.hint===item.pickupHint,`${lang} item ${id}: notes and pickup instruction visible`);
      catalog.push({lang,id:+id,item,dom});
    }
  }
  fs.writeFileSync(path.join(out,'catalog.json'),JSON.stringify(catalog,null,2));
  check(catalog.length===Object.keys(ITEMS).length*2,'All supported items checked in both languages');
  await page.locator('#language').click();

  await fixture(page,4);await advance(page,1000);
  check((await state(page)).hud.item?.mode==='nearby'&&!Object.keys((await state(page)).items).length,'Reading at 80 px does not prematurely collect an item');
  await page.evaluate(()=>{__test.game.room.pickups.push({kind:'item',id:7,x:290,y:144,age:1});__test.draw();});
  check((await state(page)).hud.item?.id===7,'Nearest visible item wins over a farther item');
  await page.evaluate(()=>{__test.game.player.x=150;__test.draw();});
  check((await state(page)).hud.item===null&&!await page.locator('#item-tooltip').isVisible(),'Leaving preview radius removes the uncollected card');

  await fixture(page,12,{playerX:712,playerY:224,itemX:814,itemY:224,itemRoom:1});
  check((await state(page)).room===0&&(await state(page)).hud.item?.id===12,'Open corridor shows a nearby item stored in the adjacent room');
  await shot(page,'01-adjacent-room-preview');
  await fixture(page,4,{playerX:644,playerY:44,itemX:804,itemY:100,itemRoom:1});
  check(await page.evaluate(()=>__test.game.world.contains(644,44)&&__test.game.world.contains(804,100)&&!__test.game.lineClear(__test.game.player,__test.game.rooms[1].pickups[0])),'Wall-occlusion fixture endpoints are walkable but sight line crosses solid wall');
  check((await state(page)).hud.item===null,'Intervening room wall prevents seeing the item card');
  await fixture(page,4);await page.evaluate(()=>{__test.game.room.rocks.push({x:280,y:144,r:13});__test.game.world.invalidate();__test.draw();});
  check((await state(page)).hud.item===null,'Rock obstruction prevents item preview through terrain');

  for(const [id,owned] of [[64,2],[28,10],[1,10],[203,7],[3,1]]){
    await fixture(page,id,{owned:{[id]:owned}});const item=(await state(page)).hud.item;
    check(item.changes.length===0&&item.notes.some(note=>/cap|already active/i.test(note)),`Item ${id}: capped or already-active stack explicitly reports no further effect`);
  }
  await fixture(page,16,{owned:{16:6}});await page.evaluate(()=>{__test.game.player.hp=1;__test.draw();});
  check((await state(page)).hud.item.notes.some(note=>/restores all red hearts/i.test(note)),'Raw Liver at heart cap still previews its full-heal effect');
  await fixture(page,2,{owned:{118:1}});
  check((await state(page)).hud.item.notes.some(note=>/3 simultaneous/.test(note)),'Brimstone preview discloses three simultaneous streams');
  await fixture(page,118);
  check((await state(page)).hud.item.notes.some(note=>note.includes('1.15')&&note.includes('0.1')),'Brimstone states sustained duration and damage tick interval');

  await fixture(page,4,{itemX:310});const beforeDamage=(await state(page)).stats.damage;
  await shot(page,'02-before-keyboard-pickup');
  await key(page,'d',650);const picked=await state(page);
  check(picked.items[4]===1&&Math.abs(picked.stats.damage-6.640783)<1e-5,'Real D key walks onto item and applies its native damage effect (+0.5 up, x1.5)');
  check(picked.hud.item?.mode==='collected'&&picked.hud.item?.id===4,'Collected card persists after the item disappears');
  check(await page.locator('#stats-panel [data-stat="damage"] .stat-value').textContent()==='6.64','Damage panel updates immediately after real pickup');
  await assertHudMatchesDom(page,'Post-pickup');await shot(page,'03-after-keyboard-pickup');
  await page.keyboard.press('p');const paused=await state(page);await advance(page,5000);
  check((await state(page)).screen==='paused'&&(await state(page)).time===paused.time,'Pause freezes simulation and recent-item timer');
  check(!await page.locator('#stats-panel').isVisible()&&!await page.locator('#item-tooltip').isVisible(),'HUD does not obscure the pause overlay');
  await page.locator('#resume').click();
  check((await state(page)).hud.item?.mode==='collected'&&await page.locator('#item-tooltip').isVisible(),'Resume restores the unexpired collection card');
  await advance(page,3400);check((await state(page)).hud.item===null,'Recent collected card expires after its three-second game-time window');

  await fixture(page,null);await page.evaluate(()=>{const g=__test.game;g.player.x=195;g.room.chests.push({x:168,y:144,cost:0,opened:false,pool:'treasure'});__test.draw();});
  check((await state(page)).hud.item===null&&!await page.locator('#item-tooltip').isVisible(),'Unopened chest does not leak its random contents');
  await key(page,'a',100);
  check((await state(page)).chests[0].opened&&(await state(page)).hud.item?.mode==='nearby','Touch reveals the rolled item after opening without E');
  const rolled=(await state(page)).hud.item.id;
  await key(page,'a',160);await advance(page,100);
  check(((await state(page)).items[rolled]===1||(await state(page)).activeSlot?.id===rolled),'Real WASD movement collects the actual chest reward');

  await fixture(page,12);await page.locator('#language').click();await assertHudMatchesDom(page,'Chinese');
  check((await state(page)).hud.item?.name==='魔法蘑菇'&&await page.locator('#item-tooltip .item-hint').textContent()==='走到道具底座上即可拾取。','Language toggle translates active preview and instructions');
  await shot(page,'04-chinese-desktop');
  await page.locator('#language').click();await layout(page,'05-desktop-1280x900');
  const center=layouts['05-desktop-1280x900'];
  check(center.stats.x+center.stats.width<center.canvas.x+center.canvas.width/2,'Desktop stat panel stays left of the player-centered world');

  for(const [name,viewport] of [['06-portrait-390x844',{width:390,height:844}],['07-landscape-844x390',{width:844,height:390}],['08-landscape-667x375',{width:667,height:375}],['09-landscape-568x320',{width:568,height:320}],['10-portrait-390x667',{width:390,height:667}],['11-portrait-320x568',{width:320,height:568}]]){
    const mobileContext=await browser.newContext({viewport,isMobile:true,hasTouch:true});const mobile=await mobileContext.newPage();watch(mobile);
    await mobile.goto(url);await mobile.waitForFunction(()=>!!window.__test);await fixture(mobile,2,{owned:{118:1}});
    await layout(mobile,name);await assertHudMatchesDom(mobile,name);
    await mobile.locator('#language').click();await layout(mobile,`${name}-chinese`);
    await mobile.locator('#language').click();
    const allCards=[];
    for(const id of Object.keys(ITEMS)){
      await fixture(mobile,+id,{owned:{118:1}});
      const geometry=await mobile.evaluate(()=>{const h=__test.hudCanvas,hc=document.querySelector('#hud').getBoundingClientRect(),k=hc.width/h.width,q=h.rects.tooltip,card={left:hc.x+q.x*k,right:hc.x+(q.x+q.w)*k,top:hc.y+q.y*k,bottom:hc.y+(q.y+q.h)*k},controls=document.querySelector('.touch-controls').getBoundingClientRect();return {id:JSON.parse(render_game_to_text()).hud.item.id,left:card.left,right:card.right,top:card.top,bottom:card.bottom,controlsTop:controls.top,width:innerWidth,height:innerHeight};});
      allCards.push(geometry);
      check(geometry.bottom<=geometry.controlsTop&&geometry.top>=0&&geometry.left>=0&&geometry.right<=geometry.width,`${name} item ${id}: HUD item text fits above touch controls and inside screen`);
    }
    layouts[`${name}-catalog`]=allCards;
    await fixture(mobile,4);
    const joystick=await mobile.locator('#joystick').boundingBox(),beforeX=(await state(mobile)).player.x;
    if(joystick){
      const cdp=await mobileContext.newCDPSession(mobile);
      await cdp.send('Input.dispatchTouchEvent',{type:'touchStart',touchPoints:[{x:joystick.x+joystick.width*.85,y:joystick.y+joystick.height*.5}]});
      await advance(mobile,500);
      await cdp.send('Input.dispatchTouchEvent',{type:'touchEnd',touchPoints:[]});
      check((await state(mobile)).player.x>beforeX+30,`${name}: actual touch input moves player while preview is visible`);
      await shot(mobile,`${name}-touch-movement`);
    }else check(false,`${name}: joystick has an interactive hitbox`);
    await mobileContext.close();
  }
  check(errors.length===0,'No console errors or page exceptions',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({passed:checks.length,failed:failures.length,checks,failures,errors,layouts,states,fixtureDisclosure:'Deterministic item/geometry fixtures are separate from real E/WASD input checks; no claim of natural progression.'},null,2));
  console.log(JSON.stringify({passed:checks.length,failed:failures.length,failures,errors,out},null,2));
  if(failures.length)process.exitCode=1;
}catch(error){
  await page.screenshot({path:path.join(out,'FAIL.png')});
  fs.writeFileSync(path.join(out,'failure.json'),JSON.stringify({message:error.message,checks,failures,errors,state:await state(page)},null,2));
  throw error;
}finally{await browser.close();}
