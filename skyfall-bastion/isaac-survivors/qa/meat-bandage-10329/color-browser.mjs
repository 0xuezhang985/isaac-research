import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'color-offline/':'color-online/',import.meta.url);
fs.mkdirSync(out,{recursive:true});const browser=await chromium.launch(),errors=[],network=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});page.on('pageerror',e=>errors.push(String(e)));
 await page.route(/^https?:/,r=>{if(offline||!r.request().url().startsWith('http://127.0.0.1:8162/')){network.push(r.request().url());return r.abort();}return r.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.29');await page.waitForFunction(()=>window.__test);await page.click('#start');
 const state=await page.evaluate(()=>{
  window.__test.start(7);const g=window.__test.game;g.autoAim=false;g.setSpawning({rate:0,cap:30});for(const room of g.rooms){room.enemies=[];room.rocks=[];room.pits=[];room.spawn=999;}g.world.invalidate();
  const e=g.spawn('gasDwarf',{x:g.player.x+130,y:g.player.y});g.damageEnemy(e,999);for(let i=0;i<6;i++)g.updateShots(1/30);window.__test.draw();return {height:g.hostile[0].height,color:g.hostile[0].color};
 });await page.screenshot({path:fileURLToPath(new URL('in-flight.png',out))});
 const pixels=await page.evaluate(()=>{
  const r=window.__test.renderer,b=window.__test.game.hostile[0],canvas=document.createElement('canvas');canvas.id='native-color-probe';canvas.width=160;canvas.height=100;
  canvas.style='position:fixed;right:16px;top:140px;width:480px;height:300px;background:#171717;image-rendering:pixelated;z-index:999';document.body.append(canvas);
  const ctx=canvas.getContext('2d');ctx.imageSmoothingEnabled=false;
  r.actor('projectile','RegularTear6',0,40,55,2,{ctx});r.actor('projectile','RegularTear6',0,120,55,2,{ctx,color:b.color});
  function count(x){const a=ctx.getImageData(x,0,80,100).data;let opaque=0,red=0,green=0;for(let i=0;i<a.length;i+=4)if(a[i+3]>0){opaque++;if(a[i]>a[i+1])red++;if(a[i+1]>a[i])green++;}return {opaque,red,green};}
  return {original:count(0),gasColor:count(80),sameActor:'projectile',sameAnimation:'RegularTear6',color:b.color,frameErrors:window.__frameErrors};
 });assert.ok(pixels.original.red>0);assert.ok(pixels.gasColor.green>0);assert.equal(pixels.gasColor.red,0);assert.equal(pixels.original.opaque,pixels.gasColor.opaque);assert.equal(pixels.frameErrors,0);
 await page.screenshot({path:fileURLToPath(new URL('original-vs-native-colorize.png',out))});assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({offline,state,pixels,errors,network,fullGpuParity:false},null,2)+'\n');console.log(JSON.stringify({offline,pixels}));
}finally{await browser.close();}
