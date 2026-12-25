import fs from 'node:fs';import assert from 'node:assert/strict';import crypto from 'node:crypto';import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const b=await chromium.launch(),url=new URL('../../SKYFALL-DESCENT.html',import.meta.url),out=f=>fileURLToPath(new URL(f,import.meta.url));
try{
 const c=await b.newContext({offline:true,viewport:{width:1220,height:750}}),p=await c.newPage(),errors=[],network=[];p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text())});p.on('request',r=>{if(/^https?:/.test(r.url()))network.push(r.url())});
 await p.goto(url.href+'?test&seed=7');await p.waitForFunction(()=>window.__test);
 await p.selectOption('#trial-item','8');await p.click('#trial-start');await p.evaluate(()=>window.__test.game.setSpawning({rate:0,cap:0}));
 const walk=async ms=>{await p.keyboard.down('d');await p.evaluate(n=>window.advanceTime(n),ms);await p.keyboard.up('d')};
 const drop=async(kind,id)=>p.evaluate(([kind,id])=>{let g=window.__test.game;g.room.pickups.push({kind,id,x:g.player.x+24,y:g.player.y,age:1,value:id})},[kind,id]);
 const state=()=>p.evaluate(()=>{const g=window.__test.game;return {inventory:g.items[8]||0,card:g.pocketCard?.id,bodies:g.familiars.filter(f=>f.item===8).map(f=>[f.id,f.variant,f.x,f.y]),history:g.collectibleHistory.map(r=>r.id),errors:window.__frameErrors}});
 await walk(550);assert.equal((await state()).inventory,1);await drop('item',8);await walk(165);const pair=await state();assert.equal(pair.bodies.length,2);assert.equal(pair.inventory,2);assert.match(await p.locator("body").innerText(),/Each copy adds a Brother Bobby/);
 // A durable stationary target isolates shot ownership. No injection into the attack, targeting, or body lists.
 await p.evaluate(()=>{const g=window.__test.game;g.setSpawning({rate:0,cap:1});const e=g.spawn('horf',{x:g.player.x+145,y:g.player.y});e.hp=e.maxHp=100000;e.stun=999;e.appearT=0;});
 const owners=new Set();for(let i=0;i<80;i++){const seen=await p.evaluate(()=>{window.advanceTime(33);return window.__test.game.shots.filter(t=>t.familiar).map(t=>t.ownerId)});for(const id of seen)owners.add(id);if(owners.size===2)break;}
 assert.deepEqual([...owners].sort(),pair.bodies.map(f=>f[0]).sort());await p.screenshot({path:out('two-fire.png')});
 await drop('card',73);await walk(165);assert.equal((await state()).card,73);await p.keyboard.press('c');await p.evaluate(()=>window.advanceTime(34));const after=await state();assert.equal(after.inventory,1);assert.equal(after.bodies.length,1);assert.equal(after.bodies[0][0],pair.bodies[0][0]);await p.screenshot({path:out('after-sacrifice.png')});assert.equal(after.errors,0);assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 const report={version:await p.evaluate(()=>JSON.parse(window.render_game_to_text()).version),sha256:crypto.createHash('sha256').update(fs.readFileSync(url)).digest('hex'),offline:true,preparedFloorAndTarget:true,manualTime:true,keys:['D','C'],pair,shotOwners:[...owners],after,errors,network};
 fs.writeFileSync(out('browser.json'),JSON.stringify(report,null,2));console.log(JSON.stringify({shotOwners:[...owners],survivor:after.bodies[0][0],errors}));
}finally{await b.close()}
