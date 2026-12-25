import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./projectile-offline/':'./projectile-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});const browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.29');
 await page.waitForFunction(()=>window.__test);assert.equal(await page.locator('html').getAttribute('lang'),'en');
 await page.selectOption('#trial-item','100');await page.click('#trial-start');await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(700));await page.keyboard.up('d');
 assert.equal(await page.evaluate(()=>window.__test.game.familiars.some(f=>f.item===100)),true);
 for(const id of [8,67,99,100,163,167,174,361,390,608]){
  const row=await page.evaluate(id=>{
   window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:10});g.autoAim=false;
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.addItem(id);
   const f=g.familiars[0];f.x=g.player.x-45;f.y=g.player.y+60;
   const e=g.spawn('horf',{x:f.x+140,y:f.y+(id===167?28:0)});e.hp=e.maxHp=1000;e.appearT=0;e.stun=999;
   const center=id===167?g.spawn('horf',{x:f.x+140,y:f.y}):null;
   if(center){center.hp=center.maxHp=1000;center.appearT=0;center.stun=999;}
   let draw=0;g.tearRng={next:()=>++draw===1?1:0x80000000};const rng=g.rng.state;
   g.fireFamiliar(f,{x:f.x+140,y:f.y});const shots=g.shots.map(s=>({variant:s.variant,damage:s.damage,speed:s.speed,flags:s.flags,color:s.color,freeze:s.freeze,ownerId:s.ownerId}));
   for(let k=0;k<8;k++)g.updateShots(1/60);
   const renderer=window.__test.renderer,actor=renderer.actor.bind(renderer),drawn=[];
   renderer.actor=(kind,animation,...args)=>{if(['tear','bloodTear','multidimensionalTear','iceTear'].includes(kind))drawn.push({kind,animation});return actor(kind,animation,...args);};
   window.__test.draw();renderer.actor=actor;
   window.__projectileFinish=()=>{const hp=e.hp;for(let k=0;k<50;k++)g.updateShots(1/60);return {before:hp,after:e.hp,centerHp:center?.hp??null};};
   return {id,shots,drawn,worldRngUnchanged:g.rng.state===rng,version:JSON.parse(window.render_game_to_text()).version,frameErrors:window.__frameErrors};
  },id);
  assert.equal(row.version,'1.03.29');assert.equal(row.frameErrors,0);assert.equal(row.worldRngUnchanged,true);assert.ok(row.shots.length>0);
  assert.equal(row.shots[0].damage,({8:3.5,67:6,99:3.5,100:3.5,163:3.5,167:4,174:4,361:3.5,390:10,608:3.5})[id]);
  if(id===100)assert.ok(row.drawn.some(d=>d.kind==='multidimensionalTear'));
  if(id===608){assert.ok(row.drawn.some(d=>d.kind==='iceTear'));assert.equal(row.shots[0].freeze,false);}
  if([67,99,100,163,167,390,608].includes(id))await page.screenshot({path:fileURLToPath(new URL(`familiar-${id}.png`,out))});
  row.hit=await page.evaluate(()=>window.__projectileFinish());assert.ok(row.hit.after<row.hit.before,`Actual familiar hit ${id}`);if(id===167)assert.equal(row.hit.centerHp,1000);rows.push(row);
 }
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.29',offline,rows,errors,network,scope:'Ten original common launch paths, actual hits and original sprite selection; not full tear lifecycle'},null,2)+'\n');
 console.log(JSON.stringify({offline,projectileCases:rows.length,errors}));
}finally{await browser.close();}
