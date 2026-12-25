import fs from 'node:fs';import os from 'node:os';import path from 'node:path';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const [html,out]=process.argv.slice(2).map(x=>path.resolve(x));fs.mkdirSync(out,{recursive:true});const dir=fs.mkdtempSync(path.join(os.tmpdir(),'fate-gold-')),f=path.join(dir,'game.html');fs.copyFileSync(html,f);
const b=await chromium.launch(),c=await b.newContext({offline:true}),p=await c.newPage(),net=[],errors=[],seen={};
p.on('request',r=>{if(/^https?:/.test(r.url()))net.push(r.url());});p.on('pageerror',e=>errors.push(e.message));
try{await p.goto(pathToFileURL(f).href+'?seed=75');await p.click('#expedition');await p.click('#start');Object.assign(seen,await p.evaluate(()=>new Promise((resolve,reject)=>{
 const seen={},deadline=performance.now()+50000;function observe(){try{
 const s=JSON.parse(render_game_to_text()),gold=s.chests.find(c=>c.pool==='goldenChest'),t={time:s.time,room:s.roomKind,floor:s.floor,held:s.items[179]||0,white:s.resources.eternalHearts,ground:s.pickups.some(x=>x.kind==='item'&&x.id===179),gold:gold?.opened??null,debug:!!window.__test,fault:s.fault,mode:s.mode};
 if(t.debug||t.fault)throw Error('Not a clean run');if(t.gold===false)seen.closed??=t;if(t.gold===true)seen.opened??=t;if(t.ground)seen.drop??=t;if(t.held){seen.held=t;resolve(seen);return;}if(performance.now()>deadline)throw Error('time limit '+JSON.stringify(seen));requestAnimationFrame(observe);
 }catch(e){reject(e);}}requestAnimationFrame(observe);
 })));
 assert.ok(seen.closed&&seen.opened&&seen.drop&&seen.held,JSON.stringify(seen));assert.equal(seen.held.floor,1);assert.ok(seen.closed.time<seen.opened.time&&seen.opened.time<=seen.drop.time&&seen.drop.time<seen.held.time);assert.deepEqual(net,[]);assert.deepEqual(errors,[]);await p.screenshot({path:path.join(out,'natural-fate.png')});fs.writeFileSync(path.join(out,'natural-fate.json'),JSON.stringify({seed:75,clock:'normal RAF',seen,net,errors},null,2));console.log('natural golden chest and physical Fate',seen.held);
}finally{await b.close();fs.unlinkSync(f);fs.rmdirSync(dir);}
