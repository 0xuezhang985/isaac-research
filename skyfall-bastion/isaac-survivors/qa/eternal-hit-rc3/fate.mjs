import fs from 'node:fs';import os from 'node:os';import path from 'node:path';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const [html,out]=process.argv.slice(2).map(p=>path.resolve(p));fs.mkdirSync(out,{recursive:true});const d=fs.mkdtempSync(path.join(os.tmpdir(),'fate-only-')),f=path.join(d,'game.html');fs.copyFileSync(html,f);
const b=await chromium.launch(),c=await b.newContext({offline:true,viewport:{width:1280,height:800}}),p=await c.newPage(),net=[],errors=[],heroes=[];
p.on('pageerror',e=>errors.push(e.message));p.on('request',r=>{if(/^https?:/.test(r.url()))net.push(r.url());});const url=pathToFileURL(f).href+'?test',adv=n=>p.evaluate(n=>window.advanceTime(n),n);
const state=()=>p.evaluate(()=>{const t=window.__test,g=t.game;return {hero:g.character,item:g.items[179]||0,white:g.player.eternal||0,fly:!!g.stats.flight,x:g.player.x,y:g.player.y,draws:[...window.wings],records:t.renderer.costumes.records.filter(x=>x.prepared?.entry?.actor==='costumeFate').length,fault:JSON.parse(render_game_to_text()).fault};});
async function setup(hero,trial){await p.goto(url);await p.waitForFunction(()=>window.__test);await p.click('[data-character="'+hero+'"]');if(trial)await p.selectOption('#trial-item','179');await p.click(trial?'#trial-start':'#start');await p.evaluate(()=>{const t=window.__test,g=t.game;g.setAutonomy(false);g.setSpawning({rate:0,cap:1});window.wings=new Set();const actor=t.renderer.actor;t.renderer.actor=function(key,ani,at,x,y,scale,opts){if(key==='costumeFate'){const paths=Object.values(opts?.sheets||{});window.wings.add(ani+':'+opts.onlyLayer+':'+opts.frame+':'+paths.map(u=>u.startsWith('data:image/png;')?'inline-png':'unexpected').join(','));}return actor.apply(this,arguments);};});}
async function move(k,n){await p.keyboard.down(k);try{await adv(n);}finally{await p.keyboard.up(k);}}
async function rock(){const q=await p.evaluate(()=>{const g=window.__test.game,r={x:g.player.x+38,y:g.player.y,r:11};g.room.rocks.push(r);g.world.invalidate();return r;});await move('d',1100);return {q,end:await state()};}
try{
 await setup('isaac',false);const blocked=await rock();assert.ok(blocked.end.x<blocked.q.x-10);assert.equal(blocked.end.fly,false);
 let over;for(const hero of ['isaac','magdalene','cain','judas','samson']){
  await setup(hero,true);await p.keyboard.down('d');try{for(let i=0;i<45&&!(await state()).item;i++)await adv(35);}finally{await p.keyboard.up('d');}
  await adv(700);await move('d',120);await move('w',160);const s=await state();assert.equal(s.hero,hero);assert.ok(s.item&&s.fly&&s.white);assert.equal(s.fault,null);assert.ok(s.records>=1&&s.draws.some(q=>q.startsWith('Walk')&&q.includes('inline-png')),JSON.stringify(s));heroes.push(s);
  if(hero==='isaac'){over=await rock();assert.ok(over.end.x>over.q.x+11);await p.screenshot({path:path.join(out,'fate-flight.png')});}
 }
 assert.deepEqual(net,[]);assert.deepEqual(errors,[]);fs.writeFileSync(path.join(out,'fate.json'),JSON.stringify({heroes,blocked,over,errors,net},null,2));console.log('Fate: grounded rock counterexample; actual wings and flight for five heroes');
}finally{await b.close();fs.unlinkSync(f);fs.rmdirSync(d);}
