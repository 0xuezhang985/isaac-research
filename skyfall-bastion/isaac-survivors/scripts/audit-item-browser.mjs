import fs from 'node:fs';
import path from 'node:path';
import {createHash} from 'node:crypto';
import {fileURLToPath} from 'node:url';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import {ITEMS} from '../content.js';
import {ACTIVE_COOLDOWNS} from '../active-items.js';
import {TRINKET_FLAG_IDS} from '../trinket-flags.js';
const label=process.argv[2];
if(!label||!/^[a-z0-9][a-z0-9-]*$/.test(label))throw Error('Supply an existing QA run label, not a path.');
const qa=fs.realpathSync(fileURLToPath(new URL('../qa/',import.meta.url)));
const parent=fs.realpathSync(path.join(qa,label));if(path.dirname(parent)!==qa)throw Error('QA run must be inside the local QA directory.');
const folder=new URL('../qa/'+label+'/release-item-browser/',import.meta.url);
fs.mkdirSync(folder); // exclusive: never reuse or overwrite historical evidence
const pack=new URL('../SKYFALL-DESCENT.html',import.meta.url);
const portableSha256=createHash('sha256').update(fs.readFileSync(pack)).digest('hex');
const selected=new Set([94,96,98,112,128,279,364,17,106,184,517,79,80,138,226,310,12,73,78,88,95,130,164,181,182,188,196,201,207,230,267,268,269,275,301,322,360,361,379,431,439,443,463,472,513,537,554,596,679]);
const browser=await chromium.launch(),rows=[],errors=[];
try{
 const page=await browser.newPage({viewport:{width:1280,height:800}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,r=>{errors.push('unexpected network request');return r.abort();});await page.goto(pack.href+'?test&seed=7');await page.waitForFunction(()=>window.__test);
 for(const id of Object.keys(ITEMS).map(Number)){
  if(rows.length){await page.click('#pause');await page.click('#pause-menu');}
  await page.selectOption('#trial-item',String(id));await page.click('#trial-start');
  await page.evaluate(()=>{const g=window.__test.game;g.setSpawning({rate:0,cap:0});g.player.hp=2;});
  await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(700));await page.keyboard.up('d');
  const pickup=await page.evaluate(id=>{const g=window.__test.game;return {id,held:g.activeSlot?.id===id||g.items[id]>0,state:g.text()};},id);
  assert.ok(pickup.held,`real trial/WASD pickup ${id}`);
  if(ACTIVE_COOLDOWNS[id])await page.keyboard.press('q');
  await page.evaluate(()=>{const g=window.__test.game;g.setSpawning({cap:1});const e=g.spawn('horf',{x:g.player.x+110,y:g.player.y});if(e){e.hpScale=10000;e.hp=e.maxHp=100000;e.stun=999;}g.shoot(0);window.advanceTime(200);});
  const state=await page.evaluate(()=>({state:JSON.parse(window.render_game_to_text()),frameErrors:window.__frameErrors}));assert.equal(state.frameErrors,0);assert.equal(state.state.fault,null);
  rows.push({key:`collectible:${id}`,trialWASD:true,pressedQ:!!ACTIVE_COOLDOWNS[id],pickup,state});
  if(selected.has(id))await page.screenshot({path:new URL(`collectible-${id}.png`,folder).pathname.replace(/^\/(\w:)/,'$1')});
 }
 for(const id of TRINKET_FLAG_IDS){
  const result=await page.evaluate(id=>{window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0});g.room.pickups.push({kind:'trinket',id,x:g.player.x,y:g.player.y,age:0});g.step(0);g.shoot(0);window.__test.draw();return {held:g.heldTrinkets.includes(id),state:g.text(),frameErrors:window.__frameErrors};},id);
  assert.ok(result.held);assert.equal(result.frameErrors,0);rows.push({key:`trinket:${id}`,touchPickup:true,...result});
  if(id===9||id===144)await page.screenshot({path:new URL(`trinket-${id}.png`,folder).pathname.replace(/^\/(\w:)/,'$1')});
 }
 assert.deepEqual(errors,[]);fs.writeFileSync(new URL('report.json',folder),JSON.stringify({portableSha256,version:await page.evaluate(()=>JSON.parse(window.render_game_to_text()).version),manualClock:true,rows,errors,meaning:'Pickup/render/activation wiring only. No claim that expected item effects succeeded.'},null,2)+'\n');console.log(JSON.stringify({rows:rows.length,collectibles:Object.keys(ITEMS).length,trinkets:8,errors}));
}finally{await browser.close();}
