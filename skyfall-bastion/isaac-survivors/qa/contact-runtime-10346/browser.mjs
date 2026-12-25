import assert from 'node:assert/strict';
import fs from 'node:fs';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const root=new URL('../../',import.meta.url),file=new URL('SKYFALL-DESCENT.html?test',root).href;
const browser=await chromium.launch(),checks=[],errors=[],network=[],samples=[];
const out=new URL('./',import.meta.url);
try{
  const page=await browser.newPage({viewport:{width:1280,height:800}});page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
  await page.route(/^https?:/,r=>{network.push(r.request().url());return r.abort();});await page.goto(file);await page.waitForFunction(()=>window.__test);await page.click('#start');
  assert.equal(await page.locator('html').getAttribute('lang'),'en');
  async function setup(){await page.evaluate(()=>{window.__test.start(7,'isaac');const g=window.__test.game;g.setSpawning({rate:0,cap:5});g.autoAim=false;for(const room of g.rooms){room.pickups=[];room.chests=[];}
    g.room.pickups=[{kind:'item',id:77,x:g.player.x+48,y:g.player.y,age:1}];});
    await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(400));await page.keyboard.up('d');assert.equal(await page.evaluate(()=>window.__test.game.activeSlot?.id),77);
    await page.keyboard.press('q');assert.ok(await page.evaluate(()=>window.__test.game.unicornRemaining>5));}
  for(const hp of [40,80]){
    await setup();const hit=await page.evaluate(hp=>{const g=window.__test.game,p=g.player,e=g.spawn('gaper',{x:p.x,y:p.y});e.hp=e.maxHp=hp;e.appearT=0;
      const orig=g.damageEnemy;let obs=null;g.damageEnemy=function(t,n,s){const before=t.hp;const ret=orig.call(this,t,n,s);
        if(t===e&&s?.kind==='player-contact')obs={n,owner:s.entity===p,flags:s.flagsLo,before,after:t.hp,cooldown:t.contactCooldown};
        return ret;};g.step(1/30);g.damageEnemy=orig;window.__test.draw();return obs;},hp);
    assert.deepEqual(hit,{n:hp===40?40:20,owner:true,flags:64,before:hp,after:hp===40?0:60,cooldown:14});samples.push(hit);checks.push('touch-Q-contact-'+hp);
    if(hp===80)await page.screenshot({path:fileURLToPath(new URL('contact-80.png',out))});}
  for(const hz of [30,60,120]){
    await setup();const obs=await page.evaluate(hz=>{const g=window.__test.game,p=g.player;g.addItem(30);g.enemyAccumulator=0;const phase=g.enemyFrame;
      const a=g.spawn('gaper',{x:p.x,y:p.y}),b=g.spawn('gaper',{x:p.x+150,y:p.y});for(const e of [a,b]){e.appearT=0;e.hp=e.maxHp=9000;e.hpScale=1000;}
      const orig=g.damageEnemy,hits=[];g.damageEnemy=function(t,n,s){if(s?.kind==='player-contact')hits.push([t===a?'a':'b',this.enemyFrame-phase,n,s.entity===p]);return orig.call(this,t,n,s);};
      for(let k=0;k<hz*1.15;k++){a.x=p.x;a.y=p.y;b.x=p.x+(k<(2*hz/30)?150:0);b.y=p.y;g.step(1/hz);}
      g.damageEnemy=orig;window.__test.draw();return hits;},hz);
    for(const [label,ticks] of [['a',[1,16,31]],['b',[3,18,33]]]){
      const hits=obs.filter(r=>r[0]===label);assert.deepEqual(hits.map(r=>r[1]),ticks);assert.ok(hits.every(r=>r[2]===32&&r[3]));}
    samples.push({hz,hits:obs});checks.push('stacked-two-targets-'+hz+'Hz');}
  for(const [id,n] of [[30,12],[393,12],[83,20]]){
    await page.evaluate(id=>{window.__test.start(7,'isaac');const g=window.__test.game;g.setSpawning({rate:0,cap:2});g.autoAim=false;for(const room of g.rooms){room.pickups=[];room.chests=[];}g.room.pickups=[{kind:'item',id,x:g.player.x+48,y:g.player.y,age:1}];},id);
    await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(400));await page.keyboard.up('d');
    if(id===83){assert.equal(await page.evaluate(()=>window.__test.game.activeSlot?.id),83);await page.keyboard.press('q');}
    else assert.equal(await page.evaluate(id=>window.__test.game.items[id],id),1);
    const observed=await page.evaluate(()=>{const g=window.__test.game,p=g.player,e=g.spawn('gaper',{x:p.x,y:p.y});e.appearT=0;e.hp=e.maxHp=80;
      let obs;const orig=g.damageEnemy;g.damageEnemy=function(t,n,s){if(t===e&&s?.kind==='player-contact')obs={n,player:s.entity===p};return orig.call(this,t,n,s);};
      g.step(1/30);g.damageEnemy=orig;return {obs,poison:!!e.contactPoison};});
    assert.deepEqual(observed,{obs:{n,player:true},poison:id===393});checks.push('touch-item-'+id);samples.push({id,observed});
  }
  await page.click('#language');await setup();await page.evaluate(()=>window.__test.draw());
  assert.match(await page.evaluate(()=>JSON.parse(window.render_game_to_text()).hud.item.description),/每个敌人独立冷却/);
  await page.screenshot({path:fileURLToPath(new URL('preview-zh.png',out))});checks.push('Chinese-preview');
  await page.click('#pause');const t=await page.evaluate(()=>window.__test.game.time);await page.waitForTimeout(260);assert.equal(await page.evaluate(()=>window.__test.game.time),t);checks.push('pause');
  const ver=await page.evaluate(()=>JSON.parse(window.render_game_to_text()).version);assert.equal(ver,'1.03.46');assert.deepEqual(network,[]);assert.deepEqual(errors,[]);
  fs.writeFileSync(new URL('browser.json',out),JSON.stringify({version:ver,offline:true,checks,errors,network,samples,scope:'Actual file build, keyboard pickup/use, prepared targets; fixture Hz not original game clock.'},null,2));
  console.log(JSON.stringify({ver,checks,errors,network}));
}finally{await browser.close();}
