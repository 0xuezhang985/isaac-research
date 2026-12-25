import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const out=path.dirname(fileURLToPath(import.meta.url)),json=p=>JSON.parse(fs.readFileSync(p)),input=json(path.join(out,'input.json')),proof=json(path.join(out,'result.json')),definitions=json(path.join(out,'definitions.json'));
const source=json(path.resolve(out,'../native-player-controller-init/player-anm/input.json'));
const unit={input,proof,definitions,xml:fs.readFileSync(source.source,'utf8')},checks=[],errors=[];let result;
const check=(ok,name)=>{if(!ok)throw Error(name);checks.push(name);};
const browser=await chromium.launch({headless:true}),page=await browser.newPage({viewport:{width:1440,height:950}});
page.on('pageerror',e=>errors.push(e.message));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
try{
 await page.goto('http://127.0.0.1:8162/?test&seed=1&v=0.15.4');await page.waitForFunction(()=>window.__test);
 result=await page.evaluate(async unit=>{
  const {Renderer}=await import('./render.js'),doc=new DOMParser().parseFromString(unit.xml,'application/xml');if(doc.querySelector('parsererror'))throw Error('XML parse failed');
  const ends=track=>{let at=0,out=[];[...track.children].forEach((f,i)=>{const delay=Number(f.getAttribute('Delay'));if(['true','True','1'].includes(f.getAttribute('Interpolated'))&&i+1<track.children.length)for(let j=0;j<delay;j++)out.push(++at);else{at+=delay;out.push(at);}});return out;};
  for(const d of unit.definitions){const a=[...doc.querySelectorAll('Animations > Animation')].find(a=>a.getAttribute('Name')===d.name);if(!a)throw Error('Missing source animation');
   for(const [field,tag] of [['layers','LayerAnimations'],['channels','NullAnimations']])if(JSON.stringify([...a.querySelector(tag).children].map(ends))!==JSON.stringify(d[field]))throw Error('Native/source end mismatch '+d.name+'/'+field);
  }
  const final=unit.proof.steps.at(-1).state;
  if(final.base.animation!=='WalkDown'||final.overlay.animation!=='HeadDown')throw Error('Wrong original animation selection');
  for(const s of Object.values(final))if(s.frame!==0||s.playing||s.events||s.history||s.layers.some(n=>n!==0)||s.channels.some(n=>n!==0))throw Error('Wrong first-frame state');
  const existing=__test.renderer;if(existing.data.actors.player.sha256!==unit.input.sourceSha256)throw Error('Source identity mismatch');
  const canvas=document.createElement('canvas');canvas.id='native-animation-start-gallery';const renderer=new Renderer(canvas,existing.data,existing.images);canvas.width=1100;canvas.height=430;
  const c=canvas.getContext('2d');c.fillStyle='#211b2a';c.fillRect(0,0,canvas.width,canvas.height);c.fillStyle='#eee9df';c.font='18px monospace';
  c.fillText('Original first-frame state: WalkDown + HeadDown, both paused at frame 0',20,34);
  c.fillText('QA composition with existing demo renderer/sheets, not original graphics execution',20,66);
  ['Body','Head overlay','Combined preview'].forEach((label,i)=>c.fillText(label,80+i*350,140));
  const before=c.getImageData(0,0,canvas.width,canvas.height).data.slice();
  renderer.actor('player',final.base.animation,0,180,310,5,{frame:0});renderer.actor('player',final.overlay.animation,0,530,310,5,{frame:0});
  renderer.actor('player',final.base.animation,0,880,310,5,{frame:0});renderer.actor('player',final.overlay.animation,0,880,310,5,{frame:0});
  const after=c.getImageData(0,0,canvas.width,canvas.height).data;let changed=0;for(let i=0;i<after.length;i+=4)if(after[i]!==before[i]||after[i+1]!==before[i+1]||after[i+2]!==before[i+2])changed++;
  Object.assign(canvas.style,{position:'fixed',inset:'0',margin:'auto',zIndex:9999,maxWidth:'95vw',width:'auto',height:'auto',imageRendering:'pixelated'});document.body.append(canvas);
  return {sourceIdentity:true,sourceEnds:true,firstFrameState:true,changedPixels:changed,previewOnly:true};
 },unit);
 check(result.sourceIdentity,'Existing demo actor uses the same pinned original ANM source');check(result.sourceEnds,'Native layer/channel end arrays agree with independent browser XML');check(result.firstFrameState,'Original body and overlay states are paused at frame zero');check(result.changedPixels>1000,'Existing Renderer draws separate and combined layer previews');
 await page.locator('#native-animation-start-gallery').screenshot({path:path.join(out,'animation-start-gallery.png')});await page.locator('#native-animation-start-gallery').evaluate(e=>e.remove());
 check(JSON.parse(await page.evaluate(()=>render_game_to_text())).version==='0.15.4','Playable version unchanged');
 await page.click('#start');const before=JSON.parse(await page.evaluate(()=>render_game_to_text()));await page.keyboard.down('d');await page.evaluate(()=>advanceTime(600));await page.keyboard.up('d');check(JSON.parse(await page.evaluate(()=>render_game_to_text())).player.x>before.player.x,'WASD movement works');
 await page.click('#expedition');await page.evaluate(()=>advanceTime(8000));check(JSON.parse(await page.evaluate(()=>render_game_to_text())).time>8,'Production AI continues playing');await page.screenshot({path:path.join(out,'gameplay.png')});
 await page.click('#pause');const time=JSON.parse(await page.evaluate(()=>render_game_to_text())).time;await page.evaluate(()=>advanceTime(1000));check(JSON.parse(await page.evaluate(()=>render_game_to_text())).time===time,'Pause holds simulation');check(errors.length===0,'No page or console errors');
}catch(e){await page.screenshot({path:path.join(out,'browser-failure.png')});throw e;}
finally{fs.writeFileSync(path.join(out,'browser-results.json'),JSON.stringify({checks,errors,result},null,2));await browser.close();}
console.log(JSON.stringify({checks:checks.length,errors}));
