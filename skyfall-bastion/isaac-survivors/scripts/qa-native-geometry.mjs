// Browser-side numerical replay complements, rather than replaces, game smoke QA.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs/promises';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..');
const browser=await chromium.launch({headless:true});
const page=await browser.newPage({viewport:{width:1280,height:800}}),errors=[];
page.on('pageerror',err=>errors.push(String(err)));
try{
  await page.goto('http://127.0.0.1:8162/?v=0.4.0&test&seed=42',{waitUntil:'networkidle'});
  const result=await page.evaluate(async()=>{
    const {nativeGridShape}=await import('/native-grid-shape.js');
    const {nativeRoomClamp,nativeRoomRectangles}=await import('/native-room-bounds.js');
    const {nativePlayerGridClass,nativePlayerTypeGroup}=await import('/native-player-grid.js');
    const load=async name=>{const r=await fetch(`/qa/${name}`);if(!r.ok)throw Error(`${name}: HTTP ${r.status}`);return r.json();};
    const [shape,room,grid]=await Promise.all(['native-grid-shape-evidence.json','native-room-bounds-evidence.json','native-player-grid-evidence.json'].map(load));
    const view=new DataView(new ArrayBuffer(4)),bits=v=>{view.setFloat32(0,v,true);return view.getUint32(0,true);};
    const counts={shape:0,rectangles:0,clamp:0,playerGrid:0,playerTypeGroups:0},failures=[];
    const check=(name,i,actual,expected)=>{counts[name]++;if(JSON.stringify(actual)!==JSON.stringify(expected))failures.push({name,index:i,actual,expected});};
    shape.cases.forEach((row,i)=>{const r=nativeGridShape(row.input);check('shape',i,{shape:[r.radius,r.scaleX,r.scaleY].map(bits),points:r.points.map(p=>[bits(p.x),bits(p.y)]),rebuilt:r.rebuilt},row.bits);});
    room.cases.rectangles.forEach((row,i)=>check('rectangles',i,nativeRoomRectangles(row.input).flat().map(bits),row.bits));
    room.cases.clamp.forEach((row,i)=>{const r=nativeRoomClamp(row.input);check('clamp',i,[bits(r.x),bits(r.y)],row.bits);});
    grid.cases.forEach((row,i)=>check('playerGrid',i,nativePlayerGridClass(row.input),row.native));
    grid.playerTypeGroups.forEach((row,i)=>check('playerTypeGroups',i,nativePlayerTypeGroup(row.playerType),row.native));
    return {counts,total:Object.values(counts).reduce((a,b)=>a+b,0),mismatches:failures.length,failures:failures.slice(0,10),userAgent:navigator.userAgent};
  });
  const output={...result,pageErrors:errors,scope:'Browser numerical fixtures only; native modules are not integrated in the playable runtime'};
  await fs.mkdir(path.join(root,'qa/native-player-grid'),{recursive:true});
  await fs.writeFile(path.join(root,'qa/native-player-grid/browser-geometry.json'),JSON.stringify(output,null,2)+'\n','utf8');
  console.log(JSON.stringify(output));
  if(output.mismatches||errors.length)process.exitCode=1;
}finally{await browser.close();}
