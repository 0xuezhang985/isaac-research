import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import {FAMILIARS,ENEMIES} from '../../content.js';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./broad-offline/':'./broad-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch(),errors=[],network=[],familiars=[],bosses=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 const url=offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.32';
 await page.goto(url);await page.waitForFunction(()=>window.__test);await page.selectOption('#trial-item','275');await page.click('#trial-start');
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(700));await page.keyboard.up('d');
 assert.equal(await page.evaluate(()=>window.__test.game.familiars.find(f=>f.item===275).variant),61);
 for(const id of Object.keys(FAMILIARS).map(Number)){
  const row=await page.evaluate(id=>{
   window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:10});g.autoAim=false;g.player.damageCooldown=100000;
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.addItem(id);
   const e=g.spawn('horf',{x:g.player.x+140,y:g.player.y});e.hpScale=10000;e.hp=e.maxHp=100000;e.stun=999;e.appearT=0;
   const levels=[];let maxShots=0,maxBeams=0;
   for(let level=1;level<=(id===73||id===207?4:1);level++){
    if(level>1)g.addItem(id);
    for(let i=0;i<180;i++){g.step(1/60);maxShots=Math.max(maxShots,g.shots.length);maxBeams=Math.max(maxBeams,g.beams.length);}
    levels.push(g.familiars.filter(f=>f.item===id).map(f=>({level:f.level,kind:f.kind,variant:f.variant,expected:Number(g.data.actors[f.kind].entity.variant),finite:Number.isFinite(f.x+f.y)})));
   }
   window.__test.draw();return {id,levels,maxShots,maxBeams,frameErrors:window.__frameErrors,version:JSON.parse(window.render_game_to_text()).version};
  },id);
  for(const level of row.levels)for(const f of level){assert.equal(f.variant,f.expected);assert.ok(f.finite);}
  assert.equal(row.frameErrors,0);assert.equal(row.version,'1.03.32');familiars.push(row);
  if([73,207,275,608].includes(id))await page.screenshot({path:fileURLToPath(new URL(`familiar-${id}.png`,out))});
 }
 for(const kind of Object.keys(ENEMIES).filter(k=>ENEMIES[k].boss)){
  const row=await page.evaluate(kind=>{
   window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:30});g.autoAim=false;g.player.damageCooldown=100000;
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();
   const e=g.spawn(kind,{x:g.player.x+150,y:g.player.y});e.appearT=0;const states=new Set(),animations=new Set();let hostilePeak=0;
   for(let i=0;i<720;i++){g.step(1/60);states.add(e.state);animations.add(e.animation??null);hostilePeak=Math.max(hostilePeak,g.hostile.length);}
   window.__test.draw();return {kind,states:[...states],animations:[...animations],hostilePeak,invalidAnimations:[...animations].filter(a=>a&&!g.data.actors[kind].animations[a]),finite:Number.isFinite(e.x+e.y+e.hp),mode:g.mode,frameErrors:window.__frameErrors,nativeBehaviorVerified:false};
  },kind);
  assert.ok(row.finite);assert.equal(row.frameErrors,0);bosses.push(row);
  if(['mom','satan','chub','darkEsau','ragmega'].includes(kind))await page.screenshot({path:fileURLToPath(new URL(`boss-${kind}.png`,out))});
 }
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.32',offline,controlledManualClock:true,familiars,bosses,errors,network,nativeBehaviorAcceptance:false},null,2));
 console.log(JSON.stringify({offline,familiars:familiars.length,bosses:bosses.length,errors}));
}finally{await browser.close();}
