import fs from 'node:fs';import assert from 'node:assert/strict';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const out=s=>fileURLToPath(new URL(s,import.meta.url)),seed=23,b=await chromium.launch(),steps=[],net=[],errors=[];
try{
 const c=await b.newContext({offline:true,viewport:{width:1280,height:800}}),p=await c.newPage();
 p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});p.on('request',r=>{if(/^https?:/.test(r.url()))net.push(r.url())});
 await p.goto(new URL('../../SKYFALL-DESCENT.html?seed='+seed,import.meta.url).href);await p.waitForFunction(()=>typeof window.render_game_to_text==='function');assert.equal(await p.evaluate(()=>typeof window.__test),'undefined');await p.click('#start');
 const read=()=>p.evaluate(()=>JSON.parse(window.render_game_to_text()));
 const mark=async name=>{const t=await read();const r={name,x:t.player.x,y:t.player.y,room:t.room,time:t.time,gold:t.projectiles.goldenBomb,placed:t.projectiles.bombs.length,bombs:t.economy?.bombs??t.bombs,mode:t.mode};steps.push(r);return r;};
 async function go(key,condition){await p.keyboard.down(key);try{const start=Date.now();let s;do{await p.waitForTimeout(33);s=await read();if(s.fault)throw Error(s.fault.error);if(condition(s))return;}while(Date.now()-start<7500);throw Error(key+' stuck '+JSON.stringify([s.player.x,s.player.y,s.room,s.mode,steps]));}finally{await p.keyboard.up(key);}}
 await mark('start');await go('d',s=>s.room===1&&s.player.x>875);await mark('entered');
 await go('d',s=>s.player.x>897);await p.keyboard.down('d');await p.waitForTimeout(650);await p.keyboard.up('d');await mark('rock face');
 await p.keyboard.press('Space');assert.ok((await mark('first placement')).placed>0);await go('a',s=>s.player.x<850);await p.waitForTimeout(1550);
 // The large-room projection spreads successive original rows by 54.86 pixels.
 const align=async(axis,value)=>{for(let i=0;i<20;i++){const s=await read(),d=value-s.player[axis];if(Math.abs(d)<2.2)return;
  const key=axis==='x'?(d>0?'d':'a'):(d>0?'s':'w');await p.keyboard.down(key);await p.waitForTimeout(Math.max(35,Math.min(330,Math.abs(d)*6)));await p.keyboard.up(key);await p.waitForTimeout(130);}
  throw Error('align failed '+axis+' '+value+' '+JSON.stringify((await read()).player));};
 await align('y',196.5);await mark('between rock rows');await go('d',s=>s.player.x>=1162);await align('x',1169);await go('s',s=>s.projectiles.goldenBomb);await mark('touch gold');
 await p.keyboard.press('Space');const free=await mark('free placement');assert.ok(free.gold&&free.placed>0);assert.equal(free.bombs,0);
 await p.screenshot({path:out('public-gold.png')});assert.deepEqual(net,[]);assert.deepEqual(errors,[]);
 fs.writeFileSync(out('public-gold.json'),JSON.stringify({seed,manualClock:false,debugHooks:false,network:net,errors,steps},null,2));console.log(steps);
}finally{await b.close();}
