import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const out=path.dirname(fileURLToPath(import.meta.url)),proof=path.resolve(out,process.argv[2]??'../native-player-resource-sequence/next-live/sequence');
const json=p=>JSON.parse(fs.readFileSync(p,'utf8')),records=json(path.join(proof,'results.json'));
const input=records.map((r,i)=>{
 const dir=path.join(proof,`resource-${String(i+1).padStart(2,'0')}`),source=json(path.join(dir,'source-substitution.json'));
 return {name:r.path,meta:json(path.join(dir,'metadata.json')),tree:r.warm?null:json(path.join(dir,'xml-tree.json')),warm:r.warm,xml:fs.readFileSync(source.substitutedPath,'utf8'),sheets:[...new Map(r.sheetChecks.map(u=>[u.source,{path:u.source,width:u.width,height:u.height,pixels:fs.readFileSync(path.resolve(out,'../native-player-resource-sequence/verified-3/sequence/textures',`texture-${u.texture}.rgba`)).toString('base64')}])).values()]};
});
const browser=await chromium.launch({headless:true}),page=await browser.newPage({viewport:{width:1440,height:1100}}),checks=[],errors=[];
const check=(ok,name)=>{if(!ok)throw Error(name);checks.push(name);};
page.on('pageerror',e=>errors.push(e.message));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});let results=[];
try{
 await page.goto('http://127.0.0.1:8162/?test&v=0.15.4');await page.waitForFunction(()=>window.__test);
 for(const [index,unit] of input.entries()){
  const result=await page.evaluate(async unit=>{
   const {nativeAnmLayerFrames}=await import('./native-animation-metadata.js'),{Renderer}=await import('./render.js');
   const same=(a,b)=>Object.is(a,b)||(a!==null&&b!==null&&typeof a==='object'&&typeof b==='object'&&Array.isArray(a)===Array.isArray(b)&&Object.keys(a).length===Object.keys(b).length&&Object.keys(a).every(k=>Object.hasOwn(b,k)&&same(a[k],b[k])));
   const doc=new DOMParser().parseFromString(unit.xml,'application/xml');if(doc.querySelector('parsererror'))throw Error('XML parse failed');
   const native=n=>({tag:n.name,attrs:Object.fromEntries(n.attributes.map(a=>[a.name,a.value])),children:n.children.map(native)});
   const source=n=>({tag:n.tagName,attrs:Object.fromEntries([...n.attributes].map(a=>[a.name,a.value])),children:[...n.children].map(source)});
   const meta=unit.meta,tracks=meta.metadata.animations.flatMap(a=>a.tracks),matching=tracks.map((t,i)=>same(nativeAnmLayerFrames(meta.frameAttributes[i]),t.frames));
   const normalize=p=>p.replaceAll('\\','/').toLowerCase(),images={},sheets={};
   for(const layer of meta.metadata.layers){
    const s=unit.sheets.find(s=>normalize(s.path)===normalize(layer.sheet));if(!s)throw Error('Unmatched original sheet');
    if(sheets[layer.sheetId])continue;const name='native-sheet-'+layer.sheetId,canvas=document.createElement('canvas');canvas.width=s.width;canvas.height=s.height;canvas.src=name;
    const bytes=Uint8ClampedArray.from(atob(s.pixels),c=>c.charCodeAt(0));canvas.getContext('2d').putImageData(new ImageData(bytes,s.width,s.height),0,0);images[name]=canvas;sheets[layer.sheetId]=name;
   }
   let frameIndex=0;const frame=a=>Object.fromEntries(Object.entries(a).map(([k,v])=>[k,v==='true'?true:v==='false'?false:Number(v)]));
   const actor={fps:30,sheets,layers:Object.fromEntries(meta.metadata.layers.map(l=>[l.id,{Name:l.name,SpritesheetId:l.sheetId}])),animations:{}};
   for(const a of meta.metadata.animations)actor.animations[a.name]={loop:a.loop,length:a.frameNum,root:[],layers:a.tracks.map(t=>({id:t.layerId,visible:t.visible,frames:meta.frameAttributes[frameIndex++].map(frame)}))};
   const canvas=document.createElement('canvas');canvas.id='resource-sequence-gallery';const renderer=new Renderer(canvas,{actors:{resource:actor}},images);
   canvas.width=1000;canvas.height=100+Math.ceil(meta.metadata.animations.length/2)*160;const c=canvas.getContext('2d');c.fillStyle='#211b2a';c.fillRect(0,0,canvas.width,canvas.height);c.font='16px monospace';c.fillStyle='#eee9df';c.fillText(unit.name+' — original decoded layer data',20,30);c.fillText('QA renderer comparison, not full Player.Init or gameplay content',20,55);
   for(const [i,a] of meta.metadata.animations.entries())c.fillText(a.name,20+(i%2)*500,100+Math.floor(i/2)*160);
   const before=c.getImageData(0,0,canvas.width,canvas.height).data.slice();
   for(const [i,a] of meta.metadata.animations.entries())for(const [j,tick] of [0,Math.floor((a.frameNum-1)/2),a.frameNum-1].entries())renderer.actor('resource',a.name,0,120+(i%2)*500+j*135,190+Math.floor(i/2)*160,2,{frame:tick});
   const after=c.getImageData(0,0,canvas.width,canvas.height).data;let changed=0;for(let i=0;i<after.length;i+=4)if(after[i]!==before[i]||after[i+1]!==before[i+1]||after[i+2]!==before[i+2])changed++;
   Object.assign(canvas.style,{position:'fixed',inset:'0',margin:'auto',zIndex:9999,maxWidth:'94vw',maxHeight:'94vh',width:'auto',height:'auto',imageRendering:'pixelated'});document.body.append(canvas);
   return {xmlEqual:unit.warm?null:same(native(unit.tree[0]),source(doc.documentElement)),trackMatches:matching,frames:tracks.reduce((n,t)=>n+t.frames.length,0),animations:meta.metadata.animations.length,changedPixels:changed,comparisonGuard:!same({a:0},{a:-0})&&!same({a:1},{a:2})&&!same({a:1},{b:1})};
  },unit);
  check(unit.warm?result.xmlEqual===null:result.xmlEqual,unit.name+(unit.warm?': warm cache does not claim a second XML parse':': original XML matches independent browser parser'));
  check(result.trackMatches.length>0&&result.trackMatches.every(Boolean),unit.name+': every native frame track matches browser converter');
  check(result.comparisonGuard,unit.name+': comparison rejects changed values/fields/signed zero');
  check(result.changedPixels>50,unit.name+': actual Renderer draws decoded pixels');results.push(result);
  await page.screenshot({path:path.join(out,`gallery-${index+1}.png`)});await page.locator('#resource-sequence-gallery').evaluate(e=>e.remove());
 }
 check(JSON.parse(await page.evaluate(()=>render_game_to_text())).version==='0.15.4','runtime version unchanged');
 await page.click('#start');const before=JSON.parse(await page.evaluate(()=>render_game_to_text()));await page.keyboard.down('d');await page.evaluate(()=>advanceTime(600));await page.keyboard.up('d');
 check(JSON.parse(await page.evaluate(()=>render_game_to_text())).player.x>before.player.x,'real WASD movement');await page.evaluate(()=>advanceTime(5000));await page.screenshot({path:path.join(out,'gameplay.png')});
 await page.click('#pause');const time=JSON.parse(await page.evaluate(()=>render_game_to_text())).time;await page.evaluate(()=>advanceTime(1000));check(JSON.parse(await page.evaluate(()=>render_game_to_text())).time===time,'pause stops gameplay');check(errors.length===0,'zero browser errors');
}catch(e){await page.screenshot({path:path.join(out,'browser-failure.png')});throw e;}
finally{fs.writeFileSync(path.join(out,'browser-results.json'),JSON.stringify({checks,errors,results},null,2));await browser.close();}
console.log(JSON.stringify({checks:checks.length,resources:results.length,errors}));
