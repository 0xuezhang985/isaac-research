import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..'),out=path.join(root,'qa/v0.40.0/horf');fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({headless:true}),checks=[],errors=[],states={},http=[];
const check=(ok,name)=>{if(!ok)throw new Error(name);checks.push(name);};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const shot=async(p,name)=>{await p.screenshot({path:path.join(out,name+'.png')});states[name]=await state(p);};
async function arena(p,slow=false){await p.evaluate(slow=>{
 __test.start(42);const g=__test.game;for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;r.chests=[];r.pickups=[];}
 g.world.invalidate();g.player.x=240;g.player.y=144;g.notices=[];g.autoAim=false;g.player.invuln=0;if(slow)g.addItem(232);g.spawn('horf',{x:340,y:144});__test.draw();
},slow);}
try{
 const p=await browser.newPage({viewport:{width:1280,height:900}});watch(p);await p.goto('http://127.0.0.1:8162/?test&seed=42&v=0.40.0');await p.waitForFunction(()=>!!window.__test);
 check((await state(p)).version==='0.40.0'&&(await state(p)).language==='en','version and default English');
 const proof=JSON.parse(fs.readFileSync(path.join(root,'qa/native-horf-evidence.json'),'utf8'));
 const diff=await p.evaluate(async proof=>{const m=await import('./native-horf.js');return proof.cases.filter(x=>JSON.stringify(m.nativeHorfDecision(x.input))!==JSON.stringify(x.expected)).length+proof.velocities.filter(x=>JSON.stringify(m.nativeHorfVelocity(x.input.dx,x.input.dy,x.input.mode))!==JSON.stringify(x.expected)).length;},proof);
 check(diff===0,'169 raw native fixtures match Chromium');
 await p.locator('#start').click();await p.keyboard.down('d');await advance(p,250);await p.keyboard.up('d');check((await state(p)).player.x>250,'real WASD');
 await arena(p);await shot(p,'01-shake');await advance(p,7*1000/30);check((await state(p)).enemies[0].animation==='Attack','cycle initiates on mod7');await shot(p,'02-windup');
 await advance(p,3*1000/30);check((await state(p)).projectiles.hostile===0,'no premature bullet before Shoot4');
 await advance(p,1000/30);check((await state(p)).projectiles.hostile===1,'single bullet at Shoot4');await advance(p,150);await shot(p,'03-shot');
 await p.keyboard.press('p');const frozen=await state(p);await advance(p,3000);check(JSON.stringify((await state(p)).enemies)===JSON.stringify(frozen.enemies),'real pause freezes Horf');await p.locator('#resume').click();
 await advance(p,600);check((await state(p)).player.hp===5,'bullet reaches player and removes half heart');await shot(p,'04-hit');
 await arena(p,true);await advance(p,11*1000/30);check((await state(p)).projectiles.hostile===0,'Stop Watch delays Shoot');await advance(p,100);check((await state(p)).projectiles.hostile===1,'Stop Watch eventually fires');
 await arena(p);await p.evaluate(()=>{const g=__test.game;g.player.x=180;__test.draw();});await advance(p,500);check((await state(p)).enemies[0].state==='idle','strict 160 demo unit range');
 await p.keyboard.down('d');await advance(p,180);await p.keyboard.up('d');await advance(p,300);check((await state(p)).projectiles.hostile===1,'real walk into range triggers shot');
 await arena(p);await p.evaluate(()=>__test.game.autoAim=true);await advance(p,1400);check((await state(p)).kills===1&&(await state(p)).deaths.length===1&&(await state(p)).view.deathEffects>0,'auto tears kill Horf with lingering death FX');await shot(p,'05-death');
 await advance(p,1500);check((await state(p)).deaths.length===0,'corpse removed after death transition');
 await p.locator('#language').click();await p.setViewportSize({width:320,height:568});await arena(p);await advance(p,350);check((await state(p)).language==='zh','Chinese mobile gameplay');await shot(p,'06-mobile');
 const dir=path.join(out,'detached');fs.mkdirSync(dir,{recursive:true});const html=path.join(dir,'SKYFALL-DESCENT.html');fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),html);
 const ctx=await browser.newContext({offline:true,viewport:{width:1280,height:900}}),off=await ctx.newPage();watch(off);off.on('request',r=>{if(/^https?:/.test(r.url()))http.push(r.url());});await ctx.route(/^https?:/,r=>r.abort());
 await off.goto(pathToFileURL(html).href+'?test');await off.waitForFunction(()=>!!window.__test);await off.locator('#start').click();await arena(off);await advance(off,380);
 check((await state(off)).version==='0.40.0'&&(await state(off)).projectiles.hostile===1,'copied offline Horf attack');await shot(off,'07-offline');check(http.length===0,'zero HTTP offline');check(errors.length===0,'zero page/console errors');
 fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({method:'Prepared arena + real keyboard/UI/auto tears. Not natural-run evidence. 169 prepared raw native fixtures; LOS and animation engine remain adapted.',checks,errors,http,states,nativeMismatches:diff},null,2));console.log(JSON.stringify({checks:checks.length,errors}));
}finally{await browser.close();}
