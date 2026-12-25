import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const out=path.dirname(fileURLToPath(import.meta.url)),proof=path.join(out,'verified-5/crown'),checks=[],errors=[];
const meta=JSON.parse(fs.readFileSync(path.join(proof,'metadata.json'),'utf8')),tree=JSON.parse(fs.readFileSync(path.join(proof,'xml-tree.json'),'utf8'));
const services=JSON.parse(fs.readFileSync(path.join(proof,'services/services.json'),'utf8')),gpu=JSON.parse(fs.readFileSync(path.join(proof,'textures/gpu.json'),'utf8'));
const xml=fs.readFileSync(services.sources.find(x=>x.path.endsWith('.anm2')).path,'utf8');
const upload=gpu.trace.find(x=>x.api==='glTexImage2D'),pixels=fs.readFileSync(path.join(proof,'textures',upload.file)).toString('base64');
const check=(ok,name)=>{if(!ok)throw Error(name);checks.push(name);};
const browser=await chromium.launch({headless:true}),page=await browser.newPage({viewport:{width:1440,height:1000}});
page.on('pageerror',e=>errors.push(e.message));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
let result;
try{
 await page.goto('http://127.0.0.1:8162/?test&v=0.15.4');await page.waitForFunction(()=>window.__test);
 result=await page.evaluate(async({meta,tree,xml,pixels})=>{
  const doc=new DOMParser().parseFromString(xml,'application/xml');if(doc.querySelector('parsererror'))throw Error('Source XML parse failed');
  const native=n=>({tag:n.name,attrs:Object.fromEntries(n.attributes.map(a=>[a.name,a.value])),children:n.children.map(native)});
  const source=n=>({tag:n.tagName,attrs:Object.fromEntries([...n.attributes].map(a=>[a.name,a.value])),children:[...n.children].map(source)});
  const equal=JSON.stringify(native(tree[0]))===JSON.stringify(source(doc.documentElement));
  const {nativeAnmLayerFrames}=await import('./native-animation-metadata.js');
  const same=(a,b)=>Object.is(a,b)||(a!==null&&b!==null&&typeof a==='object'&&typeof b==='object'&&Array.isArray(a)===Array.isArray(b)&&Object.keys(a).length===Object.keys(b).length&&Object.keys(a).every(k=>Object.hasOwn(b,k)&&same(a[k],b[k])));
  const tracks=meta.metadata.animations.flatMap(a=>a.tracks),matching=tracks.map((t,i)=>same(nativeAnmLayerFrames(meta.frameAttributes[i]),t.frames));
  const first=tracks.find(t=>t.frames.length).frames[0],changedFrame={...first,XPosition:first.XPosition+1},missing={...first};delete missing.Delay;
  const comparisonGuards=same(first,Object.fromEntries(Object.entries(first).reverse()))&&!same(first,changedFrame)&&!same(first,missing)&&!same(0,-0);
  const sheet=document.createElement('canvas');sheet.width=sheet.height=64;sheet.src='qa-native-crown-rgba';
  const raw=Uint8ClampedArray.from(atob(pixels),c=>c.charCodeAt(0));sheet.getContext('2d').putImageData(new ImageData(raw,64,64),0,0);
  let index=0;const frame=a=>Object.fromEntries(Object.entries(a).map(([k,v])=>[k,v==='true'?true:v==='false'?false:Number(v)]));
  const actor={fps:30,sheets:{0:'crown'},layers:Object.fromEntries(meta.metadata.layers.map(l=>[l.id,{Name:l.name,SpritesheetId:l.sheetId}])),animations:{}};
  for(const a of meta.metadata.animations)actor.animations[a.name]={loop:a.loop,length:a.frameNum,root:[],layers:a.tracks.map(t=>({id:t.layerId,visible:t.visible,frames:meta.frameAttributes[index++].map(frame)}))};
  const canvas=document.createElement('canvas');canvas.id='native-crown-gallery';canvas.width=900;canvas.height=540;
  const {Renderer}=await import('./render.js'),renderer=new Renderer(canvas,{actors:{crown:actor}},{crown:sheet});canvas.width=900;canvas.height=540;
  const c=canvas.getContext('2d');c.fillStyle='#211b2a';c.fillRect(0,0,900,540);c.fillStyle='#eee9df';c.font='16px monospace';
  c.fillText('Native Crown resource: 2 layers / 3 animations / 25 frame records',20,28);
  c.fillText('QA layer rendering only - not an implemented collectible or full engine',20,52);
  for(const [i,a] of meta.metadata.animations.entries())c.fillText(a.name,20,103+i*130);
  const before=c.getImageData(0,0,900,540).data.slice();
  for(const [i,a] of meta.metadata.animations.entries())for(const [j,tick] of [0,4,8,12].entries())renderer.actor('crown',a.name,0,230+j*165,230+i*130,4,{frame:Math.min(tick,a.frameNum-1)});
  const after=c.getImageData(0,0,900,540).data;let changed=0;const rowPixels=[0,0,0];for(let i=0;i<after.length;i+=4)if(after[i]!==before[i]||after[i+1]!==before[i+1]||after[i+2]!==before[i+2]){changed++;const y=Math.floor(i/4/900);for(let row=0;row<3;row++)if(y>=60+row*130&&y<190+row*130)rowPixels[row]++;}
  Object.assign(canvas.style,{position:'fixed',inset:'0',margin:'auto',zIndex:9999,width:'min(90vw,1200px)',height:'auto',imageRendering:'pixelated'});document.body.append(canvas);
  return {xmlEqual:equal,elements:doc.querySelectorAll('*').length,trackMatches:matching,comparisonGuards,frames:tracks.reduce((n,t)=>n+t.frames.length,0),changedPixels:changed,rowPixels,version:JSON.parse(render_game_to_text()).version};
 },{meta,tree,xml,pixels});
 check(result.xmlEqual&&result.elements===60,'60 original XML elements match independent browser parser');
 check(result.trackMatches.length===6&&result.trackMatches.every(Boolean)&&result.frames===25,'all six native layer tracks match browser frame converter');
 check(result.comparisonGuards,'field-order independent comparison rejects changed values, missing fields and signed-zero changes');
 check(result.changedPixels>50,'actual runtime Renderer draws native Crown layer pixels');
 check(result.rowPixels.every(n=>n>50),'each labelled animation row contains rendered pixels');
 check(result.version==='0.15.4','playable version unchanged');await page.screenshot({path:path.join(out,'native-crown-gallery.png')});
 await page.locator('#native-crown-gallery').evaluate(e=>e.remove());await page.click('#start');
 const before=JSON.parse(await page.evaluate(()=>render_game_to_text()));await page.keyboard.down('d');await page.evaluate(()=>advanceTime(600));await page.keyboard.up('d');
 check(JSON.parse(await page.evaluate(()=>render_game_to_text())).player.x>before.player.x,'real WASD input still works');await page.evaluate(()=>advanceTime(6000));
 await page.screenshot({path:path.join(out,'gameplay.png')});await page.click('#pause');const time=JSON.parse(await page.evaluate(()=>render_game_to_text())).time;await page.evaluate(()=>advanceTime(1000));
 check(JSON.parse(await page.evaluate(()=>render_game_to_text())).time===time,'pause stops gameplay');check(errors.length===0,'zero browser errors');
}catch(e){await page.screenshot({path:path.join(out,'browser-failure.png')});throw e;}
finally{fs.writeFileSync(path.join(out,'browser-results.json'),JSON.stringify({checks,errors,result},null,2));await browser.close();}
console.log(JSON.stringify({checks:checks.length,errors}));
