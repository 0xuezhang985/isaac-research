// 0.20.0 original-style HUD: real browser checks on the live server and on the offline single file.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'../..');
const out=path.join(root,'qa','v0.54.0','hud');fs.mkdirSync(out,{recursive:true});
const url='http://127.0.0.1:8162/?test&seed=420&v=0.54.0';
const checks=[],failures=[],errors=[],layouts={};
const check=(ok,name,detail)=>(ok?checks:failures).push(detail===undefined?name:{name,detail});
const watch=page=>{page.on('pageerror',e=>errors.push(e.message));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=page=>page.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(page,ms)=>page.evaluate(ms=>advanceTime(ms),ms);
// HUD pixel at logical (x,y) on the HUD canvas.
const hudPixel=(page,x,y)=>page.evaluate(([x,y])=>[...document.querySelector('#hud').getContext('2d').getImageData(x,y,1,1).data],[x,y]);
// Geometry of the canvas-drawn HUD parts in CSS pixels, with the player's screen box and the touch bar.
const geometry=page=>page.evaluate(()=>{
  const h=__test.hudCanvas,hc=document.querySelector('#hud').getBoundingClientRect(),k=hc.width/h.width,g=__test.game,r=__test.renderer,v=r.viewport,gc=document.querySelector('#game').getBoundingClientRect();
  const box=q=>q&&{x:hc.x+q.x*k,y:hc.y+q.y*k,right:hc.x+(q.x+q.w)*k,bottom:hc.y+(q.y+q.h)*k};
  const px=gc.x+(v.width/2+(g.player.x-r.camera.x)*v.zoom)*gc.width/v.width,py=gc.y+((v.top+v.bottom)/2+(g.player.y-r.camera.y)*v.zoom)*gc.height/v.height,s=gc.width/v.width;
  const touch=document.querySelector('.touch-controls'),t=touch.getBoundingClientRect(),shown=getComputedStyle(touch).display!=='none';
  return {unit:h.unit,dpr:devicePixelRatio,devicePixels:hc.width*devicePixelRatio,hudWidth:h.width,short:h.short,stage:{x:gc.x,y:gc.y,right:gc.right,bottom:gc.bottom},
    stats:box(h.rects.stats),map:box(h.rects.map),tooltip:box(h.rects.tooltip),active:box(h.rects.active),
    player:{x:px-11*s,right:px+11*s,y:py-30*s,bottom:py+2*s},touch:shown?{x:t.x,y:t.y,right:t.right,bottom:t.bottom,absolute:getComputedStyle(touch).position==='absolute'}:null,
    viewport:v,overflow:document.documentElement.scrollWidth>innerWidth};
});
const overlaps=(a,b)=>!!a&&!!b&&a.x<b.right&&a.right>b.x&&a.y<b.bottom&&a.bottom>b.y;
const inside=(a,b)=>!a||a.x>=b.x-1&&a.y>=b.y-1&&a.right<=b.right+1&&a.bottom<=b.bottom+1;
async function fixture(page,{hero='isaac',item=2,owned=[]}={}){
  await page.evaluate(({hero,item,owned})=>{__test.start(420,hero);const g=__test.game;
    for(const r of g.rooms){r.enemies=[];r.pickups=[];r.chests=[];r.spawn=999;}g.world.invalidate();
    for(const id of owned)g.addItem(id);g.lastItem=null;g.notices=[];
    if(item)g.room.pickups.push({kind:'item',id:item,x:g.player.x+60,y:g.player.y,age:1});advanceTime(16);},{hero,item,owned});
}
const browser=await chromium.launch({headless:true});
try{
  // Desktop: full-bleed world, integer HUD pixels, native stat formatting.
  const desk=await (await browser.newContext({viewport:{width:1440,height:900}})).newPage();watch(desk);
  await desk.goto(url);await desk.waitForFunction(()=>!!window.__test);
  let s=await state(desk);check(s.version==='0.54.0','version 0.54.0');
  check(await desk.locator('.touch-controls').isHidden(),'desktop menu has no touch controls');
  await fixture(desk);s=await state(desk);let g=await geometry(desk);layouts.desktop=g;
  check(g.viewport.top===0&&g.viewport.bottom===g.viewport.height,'world fills the stage (no black HUD bands)');
  check(g.unit===2&&Math.abs(g.devicePixels-g.hudWidth*g.unit)<.5,'desktop HUD: 2 device px per HUD px, exact canvas mapping',g);
  const rows=Object.fromEntries(s.hud.stats.map(r=>[r.key,r.value]));
  check(['speed','rate','damage','range','shotSpeed','nativeLuck'].map(k=>rows[k]).join(' ')==='1.00 3.10 3.50 6.50 1.00 0.00','Isaac stats in native "%.2f" units',rows);
  const mirror=await desk.locator('#stat-rows .stat-row').evaluateAll(els=>els.map(e=>[e.dataset.stat,e.querySelector('.stat-value').textContent]));
  check(mirror.length===s.hud.stats.length&&mirror.every(([k,v])=>s.hud.stats.find(r=>r.key===k)?.value===v),'accessible stat mirror equals the drawn values');
  const heart=await hudPixel(desk,56,12);check(heart[0]>150&&heart[1]<90&&heart[3]>200,'first red heart drawn from ui_hearts',heart);
  const coin=await hudPixel(desk,11,49);check(coin[3]>200,'coin counter icon drawn',coin);
  check(inside(g.tooltip,g.stage)&&!overlaps(g.tooltip,g.player)&&!overlaps(g.tooltip,g.stats)&&!overlaps(g.tooltip,g.map),'desktop item text: inside stage, clear of player, stats and map',g);
  check(!overlaps(g.stats,g.player)&&!overlaps(g.map,g.player),'desktop stats and map clear of the player');
  await desk.screenshot({path:path.join(out,'desktop-nearby.png')});
  // Real keyboard pickup: streak notice in ink, green native deltas.
  await desk.keyboard.down('KeyD');await advance(desk,450);await desk.keyboard.up('KeyD');await advance(desk,400);
  s=await state(desk);check(s.items[2]===1&&s.hud.deltas.rate<0,'walking onto Inner Eye collects it and reports a native tears delta',s.hud.deltas);
  const ink=await hudPixel(desk,190,49);check(ink[3]>200&&ink[0]<60,'ui_streak ink drawn across the top',ink);
  await desk.screenshot({path:path.join(out,'desktop-streak.png')});
  // Pause lists collected items; the HUD item text is gone.
  await desk.locator('#pause').click();
  const collected=await desk.locator('#pause-items .collected-item').count();check(collected===1,'pause screen lists collected items',collected);
  check(await desk.locator('#pause-items').getAttribute('data-label')==='COLLECTED','collected label in English');
  await desk.screenshot({path:path.join(out,'desktop-pause.png')});await desk.locator('#resume').click();
  // Active item: the tap target sits over the drawn icon and really uses the item.
  await fixture(desk,{hero:'magdalene',item:null});g=await geometry(desk);
  const button=await desk.locator('#active-item').boundingBox();
  check(button&&Math.abs(button.x-g.active.x)<1&&Math.abs(button.y-g.active.y)<1,'#active-item covers the canvas-drawn active slot',{button,active:g.active});
  await desk.evaluate(()=>{__test.game.player.hp=2;});await desk.locator('#active-item').click();s=await state(desk);
  check(s.hud.active&&!s.hud.active.ready,'clicking the drawn active slot uses Yum Heart',s.hud.active);
  // Boss bar from ui_bosshealthbar.png, red fill inside the frame.
  await desk.evaluate(()=>{const g=__test.game,b=g.rooms.find(r=>r.kind==='boss');g.player.x=b.cx;g.player.y=b.cy;advanceTime(50);g.interact();advanceTime(2500);g.notices=[];advanceTime(16);});
  s=await state(desk);const H=await desk.evaluate(()=>__test.hudCanvas.height),W=await desk.evaluate(()=>__test.hudCanvas.width);
  const fill=await hudPixel(desk,Math.round(W/2)-40,H-19);check(fill[0]>150&&fill[1]<80,'boss bar fill drawn in red inside the frame',fill);
  await desk.screenshot({path:path.join(out,'desktop-boss.png')});
  // Chinese: official names, CJK glyphs, Chinese collected label.
  await desk.locator('#language').click();
  check(await desk.locator('#trial-item option[value="232"]').textContent()==='怀表','official Chinese name in the trial menu (Stop Watch: 怀表)');
  await fixture(desk,{item:4});s=await state(desk);check(s.hud.item.name==='柯吉猫的头','official Chinese item name in the HUD state');
  await desk.screenshot({path:path.join(out,'desktop-zh.png')});await desk.locator('#language').click();
  await desk.context().close();

  // Phones and short screens: layout never overlaps, touch controls only while playing.
  for(const [w,h,dpr] of [[390,844,3],[844,390,3],[667,375,1],[568,320,1],[320,568,1]]){
    const name=`${w}x${h}@${dpr}`,ctx=await browser.newContext({viewport:{width:w,height:h},deviceScaleFactor:dpr,isMobile:true,hasTouch:true}),p=await ctx.newPage();watch(p);
    await p.goto(url);await p.waitForFunction(()=>!!window.__test);
    check(await p.locator('.touch-controls').isHidden(),`${name}: no touch controls on the menu`);
    check((await p.locator('.controls').textContent()).startsWith('Joystick'),`${name}: menu shows touch instructions`);
    await p.locator('#start').click();await advance(p,0);check(await p.locator('.touch-controls').isVisible(),`${name}: touch controls while playing`);
    check(await p.locator('#touch-active').textContent()==='USE'&&await p.locator('#touch-interact').textContent()==='SIGIL'&&await p.locator('#touch-bomb').textContent()==='BOMB','touch labels USE / SIGIL / BOMB');
    for(const item of [2,5,101,118]){
      await fixture(p,{item,owned:[46]});g=await geometry(p);layouts[`${name}-${item}`]=g;
      check(Number.isInteger(g.unit)&&g.unit/g.dpr>=1.3&&Math.abs(g.devicePixels-g.hudWidth*g.unit)<.5,`${name}: whole-device-pixel HUD at >=1.3 CSS px`,g);
      check(!g.overflow,`${name}: no horizontal overflow`);
      check([g.stats,g.map,g.tooltip].every(r=>inside(r,g.stage)),`${name} item ${item}: HUD parts inside the stage`,g);
      check(!overlaps(g.tooltip,g.stats)&&!overlaps(g.tooltip,g.map)&&!overlaps(g.stats,g.map),`${name} item ${item}: stats, map and item text do not overlap`,g);
      check(!overlaps(g.tooltip,g.player)&&!overlaps(g.stats,g.player),`${name} item ${item}: player stays visible`,g);
      if(g.touch)check(!overlaps(g.tooltip,g.touch)&&!overlaps(g.stats,g.touch),`${name} item ${item}: HUD clear of touch controls`,g);
    }
    await p.screenshot({path:path.join(out,`${name}.png`)});
    await p.locator('#language').click();check(await p.locator('#touch-active').textContent()==='使用'&&(await p.locator('.controls').textContent()).startsWith('摇杆'),`${name}: Chinese touch labels and instructions`);
    await p.locator('#pause').click();check(await p.locator('.touch-controls').isHidden(),`${name}: touch controls hidden while paused`);
    await p.screenshot({path:path.join(out,`${name}-pause.png`)});
    await p.evaluate(()=>{__test.game.mode='playing';});await p.locator('#resume').click();
    await p.evaluate(()=>{const g=__test.game;g.player.hp=0;g.player.soul=0;g.damage?.(99);advanceTime(50);});
    if((await state(p)).screen==='dead')check(await p.locator('.touch-controls').isHidden(),`${name}: touch controls hidden on the end screen`);
    await ctx.close();
  }

  // Offline single file: fonts and HUD sprites are embedded, no network.
  const isolated=path.join(out,'isolated');fs.mkdirSync(isolated,{recursive:true});fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),path.join(isolated,'game.html'));
  const offline=await browser.newContext({offline:true,viewport:{width:1280,height:800}}),o=await offline.newPage();watch(o);const http=[];o.on('request',r=>{if(/^https?:/.test(r.url()))http.push(r.url());});
  await o.goto('file:///'+path.join(isolated,'game.html').replace(/\\/g,'/'));await o.waitForFunction(()=>!!window.render_game_to_text);
  await o.locator('#start').click();await o.waitForTimeout(400);
  const drawn=await o.evaluate(()=>{const c=document.querySelector('#hud'),d=c.getContext('2d').getImageData(0,0,c.width,c.height).data;let n=0;for(let i=3;i<d.length;i+=4)if(d[i])n++;return n;});
  check(drawn>2000&&http.length===0,'offline single file draws the HUD with embedded fonts and sprites',{drawn,http});
  check((await state(o)).version==='0.54.0','offline file is 0.54.0');
  await o.screenshot({path:path.join(out,'offline.png')});await offline.close();
}catch(error){failures.push({name:'script error',detail:String(error.stack||error)});}
await browser.close();
const report={passed:checks.length,failed:failures.length,checks,failures,errors,layouts};
fs.writeFileSync(path.join(out,'report.json'),JSON.stringify(report,null,2));
console.log(JSON.stringify({passed:checks.length,failed:failures.length,failures,errors},null,1));
if(failures.length||errors.length)process.exitCode=1;
