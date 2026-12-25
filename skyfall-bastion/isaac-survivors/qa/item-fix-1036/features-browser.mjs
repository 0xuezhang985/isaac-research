import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const url=process.env.ITEM_QA_URL||'http://127.0.0.1:8162/?test&seed=7';
const offline=url.startsWith('file:'),out=new URL(offline?'./features-offline/':'./features-http/',import.meta.url);fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch(),errors=[],network=[],checks=[];
try{
 const page=await browser.newPage({viewport:{width:1280,height:800}});page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(url);await page.waitForFunction(()=>window.__test);
 const fresh=async(ids=[])=>page.evaluate(ids=>{window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:50});g.autoAim=false;for(const r of g.rooms){r.rocks=[];r.enemies=[];r.pickups=[];r.chests=[];r.pits=[];r.spikes=[];}g.world.invalidate();g.player.invuln=0;for(const id of ids)g.addItem(id);g.aim=0;window.__test.draw();},ids);
 const capture=async name=>{await page.evaluate(()=>window.__test.draw());const state=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));assert.equal(state.version,'1.03.6');assert.equal(state.fault,null);await page.screenshot({path:fileURLToPath(new URL(name+'.png',out))});checks.push({name,state});return state;};
 await fresh([47]);await page.keyboard.press('q');const start=await page.evaluate(()=>({...window.__test.game.bombEntities[0],px:window.__test.game.player.x}));
 await page.keyboard.down('ArrowDown');await page.keyboard.down('a');await page.evaluate(()=>window.advanceTime(250));await page.keyboard.up('ArrowDown');await page.keyboard.up('a');
 let moved=await page.evaluate(()=>({y:window.__test.game.bombEntities[0].y,x:window.__test.game.player.x}));assert.ok(moved.y>start.y+40&&moved.x<start.px);
 const box=await page.locator('#game').boundingBox();await page.mouse.move(box.x+box.width*.6,box.y+box.height*.45);await capture('missile-mouse-arrows');await page.evaluate(()=>window.advanceTime(1500));assert.equal(await page.evaluate(()=>window.__test.game.bombEntities.length),0);
 for(const immune of [false,true]){
  await fresh(immune?[571]:[]);const before=await page.evaluate(()=>{const g=window.__test.game;g.room.pits=[{x:g.player.x+70,y:g.player.y,r:15}];g.room.spikes=[{x:g.player.x,y:g.player.y,r:14}];g.world.invalidate();return g.player.hp+g.player.soul;});await page.evaluate(()=>window.advanceTime(20));
  const s=await capture(immune?'socks-immune':'floor-damage');const after=await page.evaluate(()=>window.__test.game.player.hp+window.__test.game.player.soul);assert.equal(after,before-(immune?0:1));
 }
 for(const immune of [false,true]){
  await fresh(immune?[632]:[]);await page.evaluate(()=>{const g=window.__test.game,p=g.player;g.hostile.push({x:p.x,y:p.y-8,vx:0,vy:0,life:2,r:5,damage:1,playerStatus:'confusion'});g.updateShots(0);});
  await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(200));await page.keyboard.up('d');const vx=await page.evaluate(()=>window.__test.game.player.vx);assert.ok(immune?vx>0:vx<0);await capture(immune?'evil-charm-immunity':'confusion-control');
 }
 for(const acid of [false,true]){
  await fresh(acid?[463]:[]);await page.evaluate(()=>{const g=window.__test.game,r=g.rooms.find(r=>r.kind==='secret'),c=g.world.corridors.find(c=>c.a===r.id||c.b===r.id),p=g.world.gates(c)[1];g.player.x=p.x+35;g.player.y=p.y;g.updateRoom();g.shoot(Math.PI);});await page.evaluate(()=>window.advanceTime(200));
  assert.equal(await page.evaluate(()=>!!window.__test.game.rooms.find(r=>r.kind==='secret').sealed),!acid);await capture(acid?'acid-opens-secret':'ordinary-tear-blocked');
 }
 for(const kind of ['famine','pestilence','war','death','mom','momsHeart','satan']){
  await fresh();await page.evaluate(kind=>{const g=window.__test.game;g.player.invuln=999;g.spawn(kind,{x:g.player.x+130,y:g.player.y+20});},kind);await page.evaluate(()=>window.advanceTime(1300));await capture('boss-'+kind);
 }
 await fresh([33]);await page.evaluate(()=>{const g=window.__test.game;g.spawn('mom',{x:g.player.x+90,y:g.player.y});});await page.keyboard.press('q');assert.equal(await page.evaluate(()=>window.__test.game.alive.length),0);await capture('bible-mom-death');
 await fresh([78]);await page.keyboard.press('q');await page.evaluate(()=>{const g=window.__test.game,r=g.rooms.find(r=>r.kind==='boss');g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();});await page.keyboard.press('e');assert.equal(await page.evaluate(()=>window.__test.game.room.guardian),'famine');await capture('revelation-boss');
 await fresh();await page.evaluate(()=>{const g=window.__test.game;g.room.pickups.push({kind:'item',id:1,containerPrice:2,x:g.player.x+50,y:g.player.y,age:1});});await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(450));await page.keyboard.up('d');assert.equal(await page.evaluate(()=>window.__test.game.stats.maxHp),4);await capture('touch-trade');
 await page.click('#language');await capture('chinese');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.6',offline,controlledFixtures:true,manualClock:true,checks,errors,network},null,2));console.log(JSON.stringify({offline,checks:checks.length,errors,network}));
}finally{await browser.close();}
