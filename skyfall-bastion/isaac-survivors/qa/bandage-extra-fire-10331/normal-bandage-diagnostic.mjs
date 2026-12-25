import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
// Real main.js RAF and keyboard input, explicit inventory setup via existing addItem.
// Not a natural clear or a native-process scheduler capture; no advanceTime/test mode.
const browser=await chromium.launch(),reports=[];
try{
 for(const [item,copies,variant] of [[207,3,71],[207,4,72]]){
  const page=await browser.newPage({viewport:{width:1440,height:900}}),errors=[];
  page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
  await page.goto('http://127.0.0.1:8162/?seed=7&v=1.03.31');await page.waitForFunction(()=>window.render_game_to_text);assert.equal(await page.evaluate(()=>window.__test===undefined),true);
  await page.evaluate(async({item,copies})=>{
   const {Game}=await import('./game.js'),original=Game.prototype.addItem;
   Game.prototype.addItem=function(id,...args){const out=original.call(this,id,...args);
    if(Number(id)===item&&!this.qaAdvancedInventory){this.qaAdvancedInventory=true;for(let i=1;i<copies;i++)original.call(this,id);window.qaAdvancedGame=this;const f=this.familiars.find(f=>f.variant===71||f.variant===72),e=this.spawn('gaper',{x:f.x+75,y:f.y});e.appearT=0;e.hp=e.maxHp=10000;this.qaBandageShots=[];const fire=this.fireFamiliar.bind(this);this.fireFamiliar=(actor,target,options)=>{const old=[actor.x,actor.y],tick=this.nativeOrbitClock.tick;const out=fire(actor,target,options);if(actor.variant===71||actor.variant===72)this.qaBandageShots.push({old,tick,origin:this.shots.at(-1).nativeFamiliarProjectile});return out;};}return out;
   };
  },{item,copies});
  await page.selectOption('#trial-item',String(item));await page.click('#trial-start');await page.keyboard.down('d');
  await page.waitForFunction(()=>window.qaAdvancedGame?.familiars.some(f=>f.nativeAdvanced),undefined,{timeout:5000});await page.keyboard.up('d');
  const read=()=>page.evaluate(()=>{const g=window.qaAdvancedGame,f=g.familiars.find(f=>f.nativeAdvanced);return {time:g.time,tick:g.nativeOrbitClock.tick,x:f.x,y:f.y,shots:g.qaBandageShots,variant:f.variant,anim:f.nativeAnim,valid:g.world.canStand(f.x,f.y,f.r),frameErrors:window.__frameErrors};});
  const before=await read();await page.keyboard.down('d');await page.waitForTimeout(1300);await page.keyboard.up('d');await page.waitForTimeout(1000);const after=await read();const debug=await page.evaluate(()=>{const g=window.qaAdvancedGame;return {aim:g.aim,autoAim:g.autoAim,state:g.state,alive:g.alive.map(e=>({id:e.id,kind:e.kind,hp:e.hp,appear:e.appearT})),player:[g.player.x,g.player.y]};});fs.writeFileSync(new URL('normal-bandage-diagnostic-'+variant+'.json',import.meta.url),JSON.stringify({before,after,debug},null,2));
  assert.equal(after.variant,variant);assert.ok(after.shots.length>=2);for(const shot of after.shots){assert.equal(shot.origin.x,Math.fround(shot.old[0]/.8));assert.equal(shot.origin.y,Math.fround(shot.old[1]/.8));}assert.ok(after.time>before.time+2);assert.ok(after.tick>before.tick+55);assert.ok(Math.hypot(after.x-before.x,after.y-before.y)>10);assert.ok(after.valid);assert.equal(after.frameErrors,0);assert.deepEqual(errors,[]);
  await page.screenshot({path:fileURLToPath(new URL(`normal-bandage-${variant}.png`,import.meta.url))});reports.push({item,copies,manualTime:false,preparedInventory:true,preparedTarget:true,before,after,errors});await page.close();
 }
 fs.writeFileSync(new URL('normal-bandage.json',import.meta.url),JSON.stringify({version:'1.03.31',reports},null,2)+'\n');console.log(JSON.stringify({normalRafCases:reports.length,manualTime:false,errors:[]}));
}finally{await browser.close();}
