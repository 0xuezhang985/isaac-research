import fs from 'node:fs';import os from 'node:os';import path from 'node:path';import {pathToFileURL} from 'node:url';import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const [html,out]=process.argv.slice(2).map(p=>path.resolve(p));fs.mkdirSync(out,{recursive:true});
const d=fs.mkdtempSync(path.join(os.tmpdir(),'eternal-only-')),single=path.join(d,'game.html');fs.copyFileSync(html,single);
const b=await chromium.launch(),c=await b.newContext({offline:true,viewport:{width:1280,height:800}}),p=await c.newPage(),net=[],errors=[],results=[];
p.on('pageerror',e=>errors.push(e.message));p.on('request',r=>{if(/^https?:/.test(r.url()))net.push(r.url());});
const url=pathToFileURL(single).href,advance=n=>p.evaluate(n=>window.advanceTime(n),n);
const read=()=>p.evaluate(()=>{const g=window.__test.game,s=JSON.parse(render_game_to_text());return {mode:g.mode,health:g.health,e:s.resources.eternalHearts,cool:g.player.damageCooldown,hud:window.drawn,sfx:window.__test.audio.nativeHistory.map(r=>r.id),kills:g.kills,fault:s.fault};});
async function init(h){
 await p.goto(url+'?test');await p.waitForFunction(()=>window.__test);await p.click('#start');await p.evaluate(h=>{window.__test.start(55);const g=window.__test.game;g.setAutonomy(false);g.setSpawning({rate:0,cap:20});g.setHealth({maxRed:g.stats.maxHp,...h});g.room.pickups.push({kind:'eternal',value:1,x:g.player.x+34,y:g.player.y,age:0});
 const hud=window.__test.hudCanvas,draw=hud.sprite,hearts=hud.hearts;window.drawn=[];
 hud.sprite=function(a,n,...z){if(a==='uiHearts')window.drawn.push(n);return draw.call(this,a,n,...z);};
 hud.hearts=function(...z){window.drawn=[];return hearts.apply(this,z);};},h);
 await advance(1150);assert.equal((await read()).e,0);
 await p.keyboard.down('d');try{for(let i=0;i<20&&!(await read()).e;i++)await advance(30);}finally{await p.keyboard.up('d');}
 await advance(32);const before=await read();assert.equal(before.e,1);assert.ok(before.hud.includes('WhiteHeartOverlay'));return before;
}
async function contact(){await p.evaluate(()=>{const g=window.__test.game;g.spawn('gaper',{x:g.player.x+1,y:g.player.y},g.room);});await advance(40);return read();}
try{
 const shell=await init({red:0,soul:0,blackMask:0,bone:1,boneMask:1});await p.screenshot({path:path.join(out,'shell-before.png')});
 const absorbed=await contact();assert.equal(absorbed.e,0);assert.equal(absorbed.health.bone,1);assert.equal(absorbed.mode,'playing');assert.ok(!absorbed.sfx.includes(462));assert.ok(!absorbed.hud.includes('WhiteHeartOverlay'));assert.ok(absorbed.hud.includes('BoneHeartEmpty'));assert.ok(absorbed.cool>0);
 const protectedFrame=await contact();assert.equal(protectedFrame.health.bone,1);assert.equal(protectedFrame.mode,'playing');await p.screenshot({path:path.join(out,'shell-absorbed.png')});
 for(let i=0;i<120&&(await read()).mode==='playing';i++){if((await read()).cool<=0)await contact();else await advance(60);}
 const lethal=await read();assert.equal(lethal.mode,'dead');assert.ok(!lethal.health.bone);assert.ok(lethal.sfx.includes(462));results.push({shell,absorbed,protectedFrame,lethal});
 const black=await init({red:0,soul:1,blackMask:1,bone:0,boneMask:0});const blue=await contact();assert.equal(blue.e,0);assert.equal(blue.health.soul,1);assert.equal(blue.health.blackMask,0);assert.ok(blue.hud.includes('BlueHeartHalf'));assert.ok(blue.kills>black.kills);assert.equal(blue.mode,'playing');results.push({black,blue});await p.screenshot({path:path.join(out,'black-to-blue.png')});
 const red=await init({red:4,soul:0,blackMask:0,bone:0,boneMask:0}),redAfter=await contact();assert.equal(redAfter.e,0);assert.equal(redAfter.health.red,4);results.push({red,redAfter});
 await p.goto(url+'?seed=55');await p.click('#start');const pos=()=>p.evaluate(()=>{const s=JSON.parse(render_game_to_text());return {version:s.version,t:s.time,x:s.player.x,mode:s.mode,debug:!!window.__test,fault:s.fault};});const before=await pos();await p.keyboard.down('d');await p.waitForTimeout(240);await p.keyboard.up('d');const after=await pos();assert.equal(after.version,'1.03.70-bone.rc3');assert.ok(after.t>before.t&&after.x>before.x+3);assert.equal(after.debug,false);assert.equal(after.fault,null);
 assert.deepEqual(net,[]);assert.deepEqual(errors,[]);fs.writeFileSync(path.join(out,'browser.json'),JSON.stringify({results,normal:{before,after},net,errors},null,2));console.log('Offline: physical white heart, last shell/black and red contact, input/cooldown/HUD, normal RAF OK');
}finally{await b.close();fs.unlinkSync(single);fs.rmdirSync(d);}
