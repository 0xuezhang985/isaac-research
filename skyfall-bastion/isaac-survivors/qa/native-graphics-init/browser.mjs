import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
const out=new URL('./',import.meta.url),read=p=>fs.readFileSync(new URL(p,out)),json=p=>JSON.parse(read(p));
const input={ctor:json('probe-1/result.json'),manager:[...read('probe-1/manager.bin')],layers:json('layer-config-1/result.json'),pixels:read('alpha-1/input.rgba').toString('base64'),normal:read('alpha-1/normal.rgba').toString('base64'),alternate:read('alpha-1/alternate.rgba').toString('base64'),normalTable:read('alpha-1/normal.lut').toString('base64'),alternateTable:read('alpha-1/alternate.lut').toString('base64')};
const browser=await chromium.launch({headless:true}),page=await browser.newPage({viewport:{width:1440,height:950}}),checks=[],errors=[];
const check=(ok,name)=>{if(!ok)throw Error(name);checks.push(name);};
page.on('pageerror',e=>errors.push(e.message));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});let result;
try{
 // QA-only route; do not expose the native research directory from server.mjs.
 await page.route('http://127.0.0.1:8162/qa/native-graphics-init/model.mjs',route=>route.fulfill({status:200,contentType:'application/javascript; charset=utf-8',body:read('model.mjs')}));
 await page.goto('http://127.0.0.1:8162/?test&v=0.15.4');await page.waitForFunction(()=>window.__test);
 result=await page.evaluate(async input=>{
  const {graphicsManager,layerBlend,alphaLookup}=await import('./qa/native-graphics-init/model.mjs');
  const same=(a,b)=>a.length===b.length&&a.every((v,i)=>Object.is(v,b[i])),decode=s=>Uint8Array.from(atob(s),c=>c.charCodeAt(0));
  const pixels=decode(input.pixels),before=pixels.slice(),normalTable=decode(input.normalTable),alternateTable=decode(input.alternateTable);
  const normal=alphaLookup(pixels,normalTable),alternate=alphaLookup(pixels,alternateTable);let formula=true;
  for(let a=0;a<256;a++)for(let c=0;c<256;c++)if(normalTable[a*256+c]!==Math.floor((a*c+127)/255))formula=false;
  const canvas=document.createElement('canvas');canvas.id='graphics-byte-gallery';canvas.width=920;canvas.height=370;const ctx=canvas.getContext('2d');ctx.fillStyle='#211b2a';ctx.fillRect(0,0,920,370);ctx.fillStyle='#eee9df';ctx.font='15px monospace';ctx.fillText('Original RGBA lookup: byte inspection only, not native compositing',20,25);
  for(const [i,bytes] of [pixels,normal,alternate].entries()){
   ctx.fillText(['Input RGB','Normal lookup RGB','Alternate lookup RGB'][i],20+i*300,58);const sheet=document.createElement('canvas');sheet.width=sheet.height=256;const rgba=new Uint8ClampedArray(bytes);for(let j=3;j<rgba.length;j+=4)rgba[j]=255;
   sheet.getContext('2d').putImageData(new ImageData(rgba,256,256),0,0);ctx.drawImage(sheet,20+i*300,75);
  }
  ctx.fillText('X: source color 0..255 / Y: source alpha 0..255',20,354);Object.assign(canvas.style,{position:'fixed',inset:'0',margin:'auto',zIndex:9999,width:'min(94vw,1380px)',height:'auto',imageRendering:'pixelated'});document.body.append(canvas);
  return {manager:same(graphicsManager(input.ctor.allocations),input.manager),layers:input.layers.cases.every(c=>same(layerBlend(c.flags),c.values)),formula,normal:same(normal,decode(input.normal)),alternate:same(alternate,decode(input.alternate)),unchanged:same(pixels,before),version:JSON.parse(render_game_to_text()).version};
 },input);
 check(result.manager,'actual manager projection matches all 248 bytes');check(result.layers,'six original layer branches match');check(result.formula,'all 65536 normal-table entries match integer projection');check(result.normal,'normal native transform: all 65536 RGBA pixels');check(result.alternate,'alternate native transform: all 65536 RGBA pixels');check(result.unchanged,'projection does not mutate source pixels');check(result.version==='0.15.4','playable version unchanged');
 await page.screenshot({path:new URL('byte-gallery.png',out).pathname.replace(/^\/(\w:)/,'$1')});await page.locator('#graphics-byte-gallery').evaluate(e=>e.remove());await page.click('#start');
 const before=JSON.parse(await page.evaluate(()=>render_game_to_text()));await page.keyboard.down('d');await page.evaluate(()=>advanceTime(500));await page.keyboard.up('d');check(JSON.parse(await page.evaluate(()=>render_game_to_text())).player.x>before.player.x,'real WASD input');await page.evaluate(()=>advanceTime(6000));await page.screenshot({path:new URL('gameplay.png',out).pathname.replace(/^\/(\w:)/,'$1')});
 await page.click('#pause');const time=JSON.parse(await page.evaluate(()=>render_game_to_text())).time;await page.evaluate(()=>advanceTime(1000));check(JSON.parse(await page.evaluate(()=>render_game_to_text())).time===time,'pause stops gameplay');check(!errors.length,'zero browser errors');
}catch(e){await page.screenshot({path:new URL('browser-failure.png',out).pathname.replace(/^\/(\w:)/,'$1')});throw e;}
finally{fs.writeFileSync(new URL('browser-results.json',out),JSON.stringify({checks,errors,result},null,2));await browser.close();}
console.log(JSON.stringify({checks:checks.length,errors}));
