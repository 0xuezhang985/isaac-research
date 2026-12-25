import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const out=path.dirname(fileURLToPath(import.meta.url)),checks=[],errors=[];
const check=(v,n)=>{if(!v)throw Error(n);checks.push(n);};
const browser=await chromium.launch({headless:true}),page=await browser.newPage({viewport:{width:1440,height:1000}});
page.on('pageerror',e=>errors.push(e.message));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
let result;
try{
 await page.goto('http://127.0.0.1:8162/?test&v=0.60.0');await page.waitForFunction(()=>window.__test);
 check(JSON.parse(await page.evaluate(()=>render_game_to_text())).version==='0.60.0','New version is served');
 result=await page.evaluate(async()=>{
  const {Renderer}=await import('./render.js'),{sampleAnimationLayer}=await import('./animation-timeline.js');
  const source=__test.renderer,canvas=document.createElement('canvas');canvas.width=800;canvas.height=420;
  const r=new Renderer(canvas,source.data,source.images);canvas.width=800;canvas.height=420;
  const c=canvas.getContext('2d');c.imageSmoothingEnabled=false;c.fillStyle='#211b2a';c.fillRect(0,0,800,420);c.fillStyle='white';c.font='16px monospace';
  c.fillText('Real bomb Pulse: native layer timeline',20,26);
  const frames=source.data.actors.bomb.animations.Pulse.layers[0].frames;
  const sampled=[];for(const [i,tick] of [0,1,2,3,4,5,6,7].entries()){
   r.actor('bomb','Pulse',0,50+i*95,100,3,{frame:tick});const f=sampleAnimationLayer(frames,tick);
   sampled.push({tick,r:f.RedTint,g:f.GreenTint,b:f.BlueTint});c.fillText(String(tick),44+i*95,148);
  }
  const base={...frames[0],Width:1,Height:1,XCrop:0,YCrop:0,XPivot:0,YPivot:0,XPosition:0,YPosition:0,XScale:100,YScale:100,Rotation:0,AlphaTint:255,Visible:true,Delay:4,Interpolated:true,RedTint:255,GreenTint:0,BlueTint:0};
  const sheet=document.createElement('canvas');sheet.width=sheet.height=1;sheet.src='qa-white-pixel';sheet.getContext('2d').fillStyle='white';sheet.getContext('2d').fillRect(0,0,1,1);
  const fixture={fps:30,sheets:{0:'pixel'},layers:{0:{Name:'fixture',SpritesheetId:0}},animations:{test:{loop:false,length:8,root:[],layers:[{id:0,visible:true,frames:[base,{...base,Interpolated:false,RedTint:0,BlueTint:255}]}]}}};
  const tiny=document.createElement('canvas'),test=new Renderer(tiny,{actors:{fixture}},{pixel:sheet});
  const samples=[];for(const tick of [0,2,2.75,4]){
   test.ctx.clearRect(0,0,tiny.width,tiny.height);test.actor('fixture','test',0,1,1,16,{frame:tick});
   samples.push({tick,pixel:[...test.ctx.getImageData(5,5,1,1).data]});
  }
  c.fillStyle='white';c.fillText('Renderer pixel test: red / midpoint / held midpoint / blue',20,194);
  samples.forEach((s,i)=>{c.fillStyle=`rgb(${s.pixel.slice(0,3).join(',')})`;c.fillRect(25+i*190,215,160,90);});
  const png=await (await fetch('./qa/native-animation-png/full-verified-1/pixels/pixel-comparison.json')).json();
  const bytes=s=>Uint8ClampedArray.from(atob(s),c=>c.charCodeAt(0)),native=bytes(png.nativeBase64),reference=bytes(png.referenceBase64);
  const preview=document.createElement('canvas');preview.width=192;preview.height=192;preview.getContext('2d').putImageData(new ImageData(native,192,192),0,0);
  c.fillStyle='white';c.fillText('Native PNG pixel equality: '+native.every((v,i)=>v===reference[i]),20,340);c.drawImage(preview,590,310,100,100);
  const wrap=[{...base,Delay:3,Rotation:170},{...base,Interpolated:false,Rotation:-170}];
  const angles=[0,1,2].map(t=>sampleAnimationLayer(wrap,t).Rotation);
  const panel=document.createElement('div');panel.id='qa-timeline-gallery';Object.assign(panel.style,{position:'fixed',inset:'0',zIndex:99999,background:'#15101c',display:'grid',placeItems:'center'});panel.append(canvas);document.body.append(panel);
  return {sampled,samples,angles,pngEqual:native.length===reference.length&&native.every((v,i)=>v===reference[i]),pngSha256:png.nativeSha256,cache:source.tints.size};
 });
 check(JSON.stringify(result.samples.map(s=>s.pixel))===JSON.stringify([[255,0,0,255],[128,0,128,255],[128,0,128,255],[0,0,255,255]]),'Actual Renderer pixels interpolate RGB and hold native tick');
 check(result.sampled.some(s=>s.g!==result.sampled[0].g||s.b!==result.sampled[0].b),'Real imported bomb animation changes its tint');
 check(result.angles[1]>170&&result.angles[2]<-170,'Runtime uses verified short-arc rotation');
 check(result.pngEqual,'Original native PNG bytes equal independent decode in browser');
 await page.screenshot({path:path.join(out,'timeline-native-gallery.png')});
 await page.evaluate(()=>document.querySelector('#qa-timeline-gallery').remove());
 await page.click('#start');const before=JSON.parse(await page.evaluate(()=>render_game_to_text()));
 await page.keyboard.down('d');await page.evaluate(()=>advanceTime(600));await page.keyboard.up('d');
 check(JSON.parse(await page.evaluate(()=>render_game_to_text())).player.x>before.player.x,'Real WASD survives renderer change');
 await page.evaluate(()=>advanceTime(8000));await page.screenshot({path:path.join(out,'timeline-gameplay.png')});
 await page.click('#pause');const paused=JSON.parse(await page.evaluate(()=>render_game_to_text())).time;await page.evaluate(()=>advanceTime(2000));
 check(JSON.parse(await page.evaluate(()=>render_game_to_text())).time===paused,'Pause still freezes gameplay');
 check(errors.length===0,'No browser errors');
 const portable=path.resolve(out,'../../SKYFALL-DESCENT.html'),isolated=path.join(out,'isolated-timeline');fs.mkdirSync(isolated,{recursive:true});
 const copy=path.join(isolated,'SKYFALL-DESCENT.html');fs.copyFileSync(portable,copy);
 const offline=await browser.newContext({offline:true,viewport:{width:1280,height:800}}),requests=[];
 await offline.route(/^https?:/,route=>{requests.push(route.request().url());return route.abort();});const q=await offline.newPage();q.on('pageerror',e=>errors.push(e.message));
 await q.goto(pathToFileURL(copy).href+'?test');await q.waitForFunction(()=>window.__test);
 result.offlinePixels=await q.evaluate(()=>{
  const source=__test.renderer,Renderer=source.constructor,frames=source.data.actors.bomb.animations.Pulse.layers[0].frames;
  const base={...frames[0],Width:1,Height:1,XCrop:0,YCrop:0,XPivot:0,YPivot:0,XPosition:0,YPosition:0,XScale:100,YScale:100,Rotation:0,AlphaTint:255,Visible:true,Delay:4,Interpolated:true,RedTint:255,GreenTint:0,BlueTint:0};
  const sheet=document.createElement('canvas');sheet.width=sheet.height=1;sheet.src='qa-offline-pixel';sheet.getContext('2d').fillStyle='white';sheet.getContext('2d').fillRect(0,0,1,1);
  const actor={fps:30,sheets:{0:'pixel'},layers:{0:{Name:'fixture',SpritesheetId:0}},animations:{test:{loop:false,length:8,root:[],layers:[{id:0,visible:true,frames:[base,{...base,Interpolated:false,RedTint:0,BlueTint:255}]}]}}};
  const tiny=document.createElement('canvas'),r=new Renderer(tiny,{actors:{fixture:actor}},{pixel:sheet});
  return [0,2,2.75,4].map(tick=>{r.ctx.clearRect(0,0,tiny.width,tiny.height);r.actor('fixture','test',0,1,1,16,{frame:tick});return [...r.ctx.getImageData(5,5,1,1).data];});
 });
 check(JSON.stringify(result.offlinePixels)===JSON.stringify(result.samples.map(s=>s.pixel)),'Isolated offline package executes identical native RGB frame adapter');
 check(requests.length===0,'Offline animation test makes no HTTP requests');
 check(fs.readFileSync(copy,'utf8').includes('Copyright (c) 2026 Kyle Pagunsan'),'Reference license attribution survives portable build');
 await q.click('#start');await q.evaluate(()=>advanceTime(6000));await q.screenshot({path:path.join(out,'timeline-offline.png')});
 check(errors.length===0,'No offline animation errors');await offline.close();
}finally{fs.writeFileSync(path.join(out,'timeline-results.json'),JSON.stringify({checks,errors,result},null,2));await browser.close();}
console.log(JSON.stringify({checks:checks.length,errors}));
