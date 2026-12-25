import assert from 'node:assert/strict';
import fs from 'node:fs';
import path from 'node:path';
import {pathToFileURL} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const [html,out]=process.argv.slice(2);
const b=await chromium.launch();
try{
 const c=await b.newContext({offline:true}),p=await c.newPage(),errors=[],net=[],moves=[];
 p.on('pageerror',e=>errors.push(e.message));p.on('request',r=>{if(/^https?:/.test(r.url()))net.push(r.url());});
 await p.goto(pathToFileURL(path.resolve(html)).href+'?seed=13');await p.click('#start');
 const read=()=>p.evaluate(()=>{const s=JSON.parse(window.render_game_to_text());return {version:s.version,x:s.player.x,y:s.player.y,time:s.time,mode:s.mode,debug:!!window.__test,fault:s.fault};});
 for(const [k,axis,sign] of [['KeyW','y',-1],['KeyS','y',1],['KeyA','x',-1],['KeyD','x',1]]){
  await p.waitForTimeout(200);const before=await read();await p.keyboard.down(k);await p.waitForTimeout(200);await p.keyboard.up(k);const after=await read();
  assert.equal(after.version,'1.03.70-bone.rc2');assert.equal(after.mode,'playing');assert.equal(after.debug,false);assert.equal(after.fault,null);
  assert.ok(sign*(after[axis]-before[axis])>3,k+': '+JSON.stringify({before,after}));moves.push({k,before,after});
 }
 assert.deepEqual(net,[]);assert.deepEqual(errors,[]);fs.writeFileSync(out,JSON.stringify({moves,net,errors},null,2));console.log(moves.map(({k,before,after})=>[k,after.x-before.x,after.y-before.y]));
}finally{await b.close();}
