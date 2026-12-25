import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const out=path.dirname(fileURLToPath(import.meta.url)),read=p=>JSON.parse(fs.readFileSync(path.join(out,'player-anm',p)));
const input=read('input.json'),unit={input,xml:fs.readFileSync(input.source,'utf8'),tree:read('xml-tree.json'),data:read('native-metadata.json')};
const checks=[],errors=[];let result;
const check=(ok,label)=>{if(!ok)throw Error(label);checks.push(label);};
const browser=await chromium.launch({headless:true}),page=await browser.newPage({viewport:{width:1440,height:1000}});
page.on('pageerror',e=>errors.push(e.message));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
try{
 await page.goto('http://127.0.0.1:8162/?test&v=0.15.4');await page.waitForFunction(()=>window.__test);
 result=await page.evaluate(async unit=>{
  const {nativeAnmLayerFrames}=await import('./native-animation-metadata.js'),{sampleAnimationLayer}=await import('./animation-timeline.js'),{Renderer}=await import('./render.js');
  const same=(a,b)=>Object.is(a,b)||(a!==null&&b!==null&&typeof a==='object'&&typeof b==='object'&&Array.isArray(a)===Array.isArray(b)&&Object.keys(a).length===Object.keys(b).length&&Object.keys(a).every(k=>Object.hasOwn(b,k)&&same(a[k],b[k])));
  const doc=new DOMParser().parseFromString(unit.xml,'application/xml');if(doc.querySelector('parsererror'))throw Error('XML parse failed');
  const fromNative=n=>({tag:n.name,attrs:Object.fromEntries(n.attributes.map(a=>[a.name,a.value])),children:n.children.map(fromNative)});
  const fromDom=n=>({tag:n.tagName,attrs:Object.fromEntries([...n.attributes].map(a=>[a.name,a.value])),children:[...n.children].map(fromDom)});
  const attributes=[...doc.querySelectorAll('LayerAnimations > LayerAnimation')].map(t=>[...t.children].map(n=>Object.fromEntries([...n.attributes].map(a=>[a.name,a.value]))));
  const tracks=unit.data.metadata.animations.flatMap(a=>a.tracks),mismatches=[],colors=['RedTint','GreenTint','BlueTint','AlphaTint','RedOffset','GreenOffset','BlueOffset'];
  const numeric=a=>Object.fromEntries(Object.entries(a).map(([k,v])=>[k,['Visible','Interpolated','FlipX','FlipY'].includes(k)?['True','true','1'].includes(v):Number(v)]));
  let samples=0;
  for(let i=0;i<tracks.length;i++){
   if(!same(nativeAnmLayerFrames(attributes[i]),tracks[i].frames))mismatches.push(i);
   const frames=attributes[i].map(numeric);
   for(const record of tracks[i].frames)for(const tick of [record.start,record.end-.001]){
    const actual=sampleAnimationLayer(frames,tick);samples++;
    for(const [k,v] of Object.entries(record)){const expected=colors.includes(k)?v*255:['XScale','YScale'].includes(k)?v*100:v;if(!same(actual[k],expected))throw Error('Runtime frame mismatch: '+i+'/'+k);}
   }
  }
  const existing=__test.renderer.data.actors.player;if(existing.sha256!==unit.input.sha256)throw Error('Demo uses another player ANM source');
  const actor={fps:existing.fps,sheets:existing.sheets,layers:existing.layers,animations:{}};let offset=0;
  for(const a of unit.data.metadata.animations)actor.animations[a.name]={loop:a.loop,length:a.frameNum,root:[],layers:a.tracks.map(t=>({id:t.layerId,visible:t.visible,frames:attributes[offset++].map(numeric)}))};
  const canvas=document.createElement('canvas');canvas.id='player-layer-gallery';const renderer=new Renderer(canvas,{actors:{player:actor}},__test.renderer.images);
  canvas.width=1320;canvas.height=1300;const c=canvas.getContext('2d');c.fillStyle='#211b2a';c.fillRect(0,0,canvas.width,canvas.height);c.fillStyle='#eee9df';c.font='16px monospace';
  c.fillText('PLAYER ANM: 39 animations / 585 layer tracks / 670 expanded records',18,30);
  c.fillText('Native layer QA with existing demo sheets; no root/event/native PNG claim',18,55);
  const animations=unit.data.metadata.animations;
  for(const [i,a] of animations.entries())c.fillText(a.name,18+(i%4)*330,90+Math.floor(i/4)*120);
  const before=c.getImageData(0,0,canvas.width,canvas.height).data.slice();
  for(const [i,a] of animations.entries())for(const [j,tick] of [0,Math.floor((a.frameNum-1)/2),a.frameNum-1].entries())renderer.actor('player',a.name,0,60+(i%4)*330+j*105,170+Math.floor(i/4)*120,1.6,{frame:tick});
  const after=c.getImageData(0,0,canvas.width,canvas.height).data;let changed=0;for(let i=0;i<after.length;i+=4)if(after[i]!==before[i]||after[i+1]!==before[i+1]||after[i+2]!==before[i+2])changed++;
  Object.assign(canvas.style,{position:'fixed',inset:'0',margin:'auto',zIndex:9999,maxWidth:'96vw',maxHeight:'96vh',width:'auto',height:'auto',imageRendering:'pixelated'});document.body.append(canvas);
  return {xmlEqual:same(fromNative(unit.tree[0]),fromDom(doc.documentElement)),attributesEqual:same(attributes,unit.data.frameAttributes),tracks:tracks.length,rawKeys:attributes.reduce((n,a)=>n+a.length,0),records:tracks.reduce((n,t)=>n+t.frames.length,0),mismatches,samples,changedPixels:changed,comparisonGuard:!same({a:0},{a:-0})&&!same({a:1},{a:2}),sourceHash:existing.sha256,scope:'layer comparison using existing demo sheets; root/events/native player PNG not verified'};
 },unit);
 check(result.xmlEqual,'Complete native XML tree matches independent browser DOMParser');
 check(result.attributesEqual,'All source layer attributes agree with retained extraction');
 check(result.tracks===585&&result.mismatches.length===0,'All 585 original layer tracks match independent browser converter');
 check(result.rawKeys===478&&result.records===670,'478 raw keys expand to 670 native records, not a cache count guess');
 check(result.samples===1340,'Runtime layer adapter matches both ends of all 670 records');
 check(result.comparisonGuard,'Differential comparison rejects changed values and signed zero');
 check(result.changedPixels>1000,'Actual Renderer draws player layer samples with existing demo sheets');
 await page.locator('#player-layer-gallery').screenshot({path:path.join(out,'player-layer-gallery.png')});await page.locator('#player-layer-gallery').evaluate(e=>e.remove());
 check(JSON.parse(await page.evaluate(()=>render_game_to_text())).version==='0.15.4','Playable version unchanged');
 await page.click('#start');const before=JSON.parse(await page.evaluate(()=>render_game_to_text()));await page.keyboard.down('d');await page.evaluate(()=>advanceTime(600));await page.keyboard.up('d');
 check(JSON.parse(await page.evaluate(()=>render_game_to_text())).player.x>before.player.x,'WASD still moves the player');await page.evaluate(()=>advanceTime(5000));await page.screenshot({path:path.join(out,'gameplay.png')});
 await page.click('#pause');const time=JSON.parse(await page.evaluate(()=>render_game_to_text())).time;await page.evaluate(()=>advanceTime(1000));check(JSON.parse(await page.evaluate(()=>render_game_to_text())).time===time,'Pause stops simulation');
 check(errors.length===0,'No browser errors');
}catch(e){await page.screenshot({path:path.join(out,'browser-failure.png')});throw e;}
finally{fs.writeFileSync(path.join(out,'browser-results.json'),JSON.stringify({checks,errors,result},null,2));await browser.close();}
console.log(JSON.stringify({checks:checks.length,errors}));
