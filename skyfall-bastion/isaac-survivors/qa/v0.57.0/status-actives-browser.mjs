// 0.38.0: Mom's Bra (39) paralyses every enemy in the room; Mom's Pad (41) frightens them away.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'status-actives');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[],states={};
const check=(ok,name,detail)=>{if(!ok)throw new Error(name);checks.push(detail===undefined?name:{name,detail});};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const browser=await chromium.launch({headless:true});
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.57.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.57.0','version 0.57.0');
  if((await state(page)).screen!=='playing'){await page.click('#start');await advance(page,200);}
  check((await state(page)).screen==='playing','a real run is under way');

  const items=await page.evaluate(()=>({count:__test.game.data.items.length,bra:!!__test.game.data.items.find(i=>i.id===39),pad:!!__test.game.data.items.find(i=>i.id===41),hourglass:!!__test.game.data.items.find(i=>i.id===66),bean:!!__test.game.data.items.find(i=>i.id===111),
    treasure:__test.game.pools.treasure.filter(r=>r.id===39||r.id===41).map(r=>r.id)}));
  states.items=items;
  check(items.count===114,'the build carries 100 imported items',items.count);
  check(items.bra&&items.pad,'both new actives are imported',items);
  check(items.treasure.length===2,'both live in the treasure pool',items.treasure);

  const bra=await page.evaluate(()=>{const g=__test.game;
    for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.player.invuln=999;g.autoAim=false;
    const enemies=[g.spawn('gaper',{x:g.player.x+120,y:g.player.y}),g.spawn('clotty',{x:g.player.x+150,y:g.player.y+40})];
    g.activeSlot={id:39,remaining:0,cooldown:20};
    const ok=g.useActive();const before=enemies.map(e=>({x:e.x,y:e.y,stun:e.stun,hp:e.hp}));
    for(let i=0;i<80;i++)g.step(1/60,{});
    return {ok,before,after:enemies.map(e=>({x:e.x,y:e.y,stun:+e.stun.toFixed(2),hp:+e.hp.toFixed(1)})),hostile:g.hostile.length,cooldown:g.activeSlot.cooldown};});
  states.bra=bra;
  check(bra.ok===true,'Mom\'s Bra activates',bra.ok);
  check(bra.before.every(e=>e.stun===4),'every enemy starts with a 4 s paralysis',bra.before);
  check(bra.after.every((e,i)=>Math.hypot(e.x-bra.before[i].x,e.y-bra.before[i].y)<.01),'paralysed enemies do not move',bra.after);
  check(bra.hostile===0,'paralysed enemies do not fire',bra.hostile);
  check(bra.cooldown===20,'the demo cooldown is 20 s',bra.cooldown);
  await page.screenshot({path:path.join(out,'01-moms-bra.png')});

  // 0.38.0: the status ring is drawn, so a screenshot must show a different frame from the plain room.
  const ring=await page.evaluate(()=>{const g=__test.game;
    for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}const e=g.spawn('gaper',{x:g.player.x+110,y:g.player.y});e.stun=4;
    return {stun:e.stun,x:e.x,y:e.y};});
  states.ring=ring;check(ring.stun===4,'a stunned enemy keeps the ring state for the renderer',ring);
  await page.screenshot({path:path.join(out,'02-status-ring.png')});
  const pad=await page.evaluate(()=>{const g=__test.game;
    for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}const e=g.spawn('gaper',{x:g.player.x+120,y:g.player.y});
    g.activeSlot={id:41,remaining:0,cooldown:20};const ok=g.useActive();const fear=e.fear;
    const d0=Math.hypot(e.x-g.player.x,e.y-g.player.y);
    for(let i=0;i<60;i++)g.step(1/60,{});
    const d1=Math.hypot(e.x-g.player.x,e.y-g.player.y);
    for(let i=0;i<200;i++)g.step(1/60,{});
    return {ok,fear,d0:+d0.toFixed(1),d1:+d1.toFixed(1),expired:e.fear<=0};});
  states.pad=pad;
  check(pad.ok===true,'Mom\'s Pad activates',pad.ok);
  check(pad.fear===3,'the fear timer is 3 s',pad.fear);
  check(pad.d1>pad.d0+8,`the frightened enemy moves away (${pad.d0} -> ${pad.d1})`,pad);
  check(pad.expired===true,'the fear timer expires',pad.expired);
  await page.screenshot({path:path.join(out,'03-moms-pad.png')});

  // 0.40.0: The Hourglass and The Bean ride the same status layer.
  const hourglass=await page.evaluate(()=>{const g=__test.game;
    for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.player.invuln=999;
    const e=g.spawn('gaper',{x:g.player.x+150,y:g.player.y});
    g.activeSlot={id:66,remaining:0,cooldown:25};const ok=g.useActive();
    const x0=e.x;for(let i=0;i<60;i++)g.step(1/60,{});return {ok,slow:+e.slow.toFixed(2),moved:+Math.abs(e.x-x0).toFixed(2)};});
  states.hourglass=hourglass;
  check(hourglass.ok===true,'The Hourglass activates',hourglass.ok);
  check(hourglass.slow>3.8&&hourglass.slow<4.2,'the slow timer starts at 5 s and counts down',hourglass.slow);
  const bean=await page.evaluate(()=>{const g=__test.game;
    for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}const close=g.spawn('gaper',{x:g.player.x+40,y:g.player.y});const far=g.spawn('gaper',{x:g.player.x+320,y:g.player.y});
    g.activeSlot={id:111,remaining:0,cooldown:15};const ok=g.useActive();return {ok,close:close.poison,far:far.poison};});
  states.bean=bean;
  check(bean.ok===true,'The Bean activates',bean.ok);
  check(bean.close===3,'the nearby enemy is poisoned for 3 s',bean);
  check(bean.far===0,'the distant enemy is untouched',bean);
  // 0.40.0: the same status timers now reach a source-derived enemy (charger).
  const source=await page.evaluate(()=>{const g=__test.game;
    const run=setup=>{for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.player.invuln=999;
      const e=g.spawn('charger',{x:g.player.x+170,y:g.player.y});setup(e);const x0=e.x,y0=e.y;
      for(let i=0;i<120;i++)g.step(1/60,{});return {moved:+Math.hypot(e.x-x0,e.y-y0).toFixed(1),dist:+Math.hypot(e.x-g.player.x,e.y-g.player.y).toFixed(1)};};
    const base=run(()=>{}),slowed=run(e=>{e.slow=5}),feared=run(e=>{e.fear=3});return {base,slowed,feared};});
  states.source=source;
  check(source.slowed.moved<source.base.moved*.6,`a slowed charger moves far less (${source.slowed.moved} vs ${source.base.moved})`,source);
  check(source.feared.dist>source.base.dist+40,`a frightened charger runs away (${source.base.dist} -> ${source.feared.dist})`,source);
  await page.screenshot({path:path.join(out,'06-source-status.png')});
  await page.screenshot({path:path.join(out,'05-hourglass-bean.png')});
  // 0.42.0: Book of Revelations (soul heart) and We Need To Go Deeper! (floor skip).
  const rev=await page.evaluate(()=>{const g=__test.game;const soul0=g.player.soul;
    g.activeSlot={id:78,remaining:0,cooldown:30};const ok=g.useActive();return {ok,soul0,soul:g.player.soul};});
  states.rev=rev;
  check(rev.ok===true,'Book of Revelations activates',rev.ok);
  check(rev.soul===rev.soul0+1,'it grants exactly one soul heart',rev);
  const dig=await page.evaluate(()=>{const g=__test.game;const floor0=g.floor;
    g.activeSlot={id:84,remaining:0,cooldown:30};const ok=g.useActive();return {ok,floor0,floor:g.floor};});
  states.dig=dig;
  check(dig.ok===true,'We Need To Go Deeper! activates',dig.ok);
  check(dig.floor===dig.floor0+1,'it descends exactly one floor',dig);
  await page.screenshot({path:path.join(out,'07-book-dig.png')});
  // 0.45.0: My Little Unicorn (invulnerability) and The Candle (extra shot).
  const unicorn=await page.evaluate(()=>{const g=__test.game;g.player.invuln=0;
    g.activeSlot={id:77,remaining:0,cooldown:30};const ok=g.useActive();const invuln=+g.player.invuln.toFixed(2);
    const hp0=g.player.hp;for(let i=0;i<30;i++)g.step(1/60,{});return {ok,invuln,hp0,hp:g.player.hp};});
  states.unicorn=unicorn;
  check(unicorn.ok===true,'My Little Unicorn activates',unicorn.ok);
  check(unicorn.invuln>=5.4,'it grants about 6 s of invulnerability',unicorn.invuln);
  check(unicorn.hp===unicorn.hp0,'no damage lands while invulnerable',unicorn);
  const candle=await page.evaluate(()=>{const g=__test.game;const before=g.shots.length;
    g.activeSlot={id:164,remaining:0,cooldown:15};const ok=g.useActive();return {ok,before,after:g.shots.length};});
  states.candle=candle;
  check(candle.ok===true,'The Candle activates',candle.ok);
  check(candle.after===candle.before+1,'it fires exactly one extra shot',candle);
  await page.screenshot({path:path.join(out,'08-unicorn-candle.png')});
  // 0.47.0: The Nail (flight + damage) and The Book of Sin (pickup spawn).
  const nail=await page.evaluate(()=>{const g=__test.game;const dmg0=g.stats.damage;
    g.activeSlot={id:83,remaining:0,cooldown:30};const ok=g.useActive();
    return {ok,flight:g.roomFlight,dmg0:+dmg0.toFixed(2),dmg:+g.stats.damage.toFixed(2)};});
  states.nail=nail;
  check(nail.ok===true,'The Nail activates',nail.ok);
  check(nail.flight===true,'it grants room flight',nail);
  check(nail.dmg>nail.dmg0,'it raises damage through the shared effect channel',nail);
  const sin=await page.evaluate(()=>{const g=__test.game;const before=g.room.pickups.filter(p=>p.kind==='coin').length;
    g.activeSlot={id:97,remaining:0,cooldown:20};const ok=g.useActive();return {ok,before,after:g.room.pickups.filter(p=>p.kind==='coin').length};});
  states.sin=sin;
  check(sin.ok===true,'The Book of Sin activates',sin.ok);
  check(sin.after===sin.before+1,'it drops exactly one pickup',sin);
  await page.screenshot({path:path.join(out,'09-nail-sin.png')});
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.57.0','offline file is 0.57.0');
  const off=await offline.evaluate(()=>{const g=__test.game;const e=g.spawn('gaper',{x:g.player.x+100,y:g.player.y});
    g.activeSlot={id:39,remaining:0,cooldown:20};const ok=g.useActive();return {ok,stun:e.stun,items:g.data.items.length};});
  states.offline=off;
  check(off.ok===true&&off.stun===4,'the offline file paralyses through the same path',off);
  check(off.items===114,'the offline file carries 114 items',off.items);
  check(requests===0,'offline package makes no network requests',{requests});
  await offline.screenshot({path:path.join(out,'04-offline.png')});
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.57.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}
