import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
const root=new URL('../../',import.meta.url),out=f=>fileURLToPath(new URL(f,import.meta.url));
const b=await chromium.launch({headless:true}),errors=[],external=[];
try{
 const c=await b.newContext({viewport:{width:1280,height:820},offline:true}),p=await c.newPage();p.on('pageerror',e=>errors.push(e.message));
 const files=new Set(['migration.html','content.js','migration-progress.json','bomb-fan.js','tear-spawn-input.js',...['app.js','model.js','plan.js','catalog.json','status.json','rooms.json','style.css'].map(x=>'migration/'+x)]);
 await c.route('**/*',async route=>{
  const u=new URL(route.request().url()),path=u.pathname.slice(1);
  if(u.origin!=='https://dashboard.invalid'||!files.has(path)){external.push(u.href);return route.abort();}
  await route.fulfill({body:fs.readFileSync(new URL(path,root)),contentType:path.endsWith('.js')?'text/javascript':path.endsWith('.css')?'text/css':path.endsWith('.json')?'application/json':'text/html'});
 });
 await p.goto('https://dashboard.invalid/migration.html');
 await p.locator('[data-category="passives"]').click();await p.locator('#search').fill('collectible:220');
 await p.locator('.task-open[data-id="passives:collectible:220@217"]').click();
 assert.match(await p.locator('#detail-body').innerText(),/not in the playable pool/i);
 await p.keyboard.press('Escape');await p.locator('#language').click();
 await p.locator('.task-open[data-id="passives:collectible:220@217"]').click();
 assert.match(await p.locator('#detail-body').innerText(),/未进可玩道具池/);
 await p.screenshot({path:out('item-220-zh.png')});
 const component=await p.evaluate(async()=>{
  const {visitSadBombChildren,sadBombChildChanges}=await import('/bomb-fan.js');
  const {fireTearSpawnInput}=await import('/tear-spawn-input.js');
  const player={type:1,shotSpeed:1,items:{3:1,2:1,118:1},position:[34,96]},src={type:4,spawnerType:1,parent:player};
  const rows=[];visitSadBombChildren({words:[1<<28,0,0,0],source:src,position:[244,122],nextU32:()=>0},req=>rows.push([req.route,req.x,req.y,req.factoryPosition,req.explosionPosition,sadBombChildChanges(req.route,3.5,1,1.5).damage]));
  const t=fireTearSpawnInput({position:[64.5,87.25],velocity:[-6.75,3.25],owner:player,source:null,options:7,damageScale:1,eye:-1,has394:false},()=>({variant:0,flags:[4,1024,0,0]}),()=>8);
  return {count:rows.length,first:rows[0],worldPos:t.world.position,flags:t.params.flags};
 });
 assert.equal(component.count,10);assert.deepEqual(component.first,['brim',1,0,[34,96],[244,122],5.25]);assert.deepEqual(component.worldPos,[57.75,90.5]);assert.deepEqual(component.flags,[4,0,0,0]);assert.deepEqual(errors,[]);assert.deepEqual(external,[]);
 const c2=await b.newContext({viewport:{width:1280,height:820},offline:true}),g=await c2.newPage();
 g.on('pageerror',e=>errors.push(e.message));g.on('request',r=>{if(/^https?:/.test(r.url()))external.push(r.url())});
 await g.goto(new URL('SKYFALL-DESCENT.html?test&seed=11',root).href);await g.locator('#start').click();
 const state=()=>g.evaluate(()=>({...JSON.parse(window.render_game_to_text()),frameErrors:window.__frameErrors}));const before=await state();
 await g.keyboard.down('KeyD');await g.evaluate(()=>window.advanceTime(350));await g.keyboard.up('KeyD');const after=await state();
 assert.equal(after.screen,'playing');assert.ok(after.player.x>before.player.x);assert.equal(after.frameErrors,0);
 await g.screenshot({path:out('portable.png')});assert.deepEqual(errors,[]);assert.deepEqual(external,[]);
 fs.writeFileSync(out('browser.json'),JSON.stringify({dashboardEnglish:true,dashboardChinese:true,offline:true,external,errors,component,
   portable:{version:after.version,xBefore:before.player.x,xAfter:after.player.x,frameErrors:after.frameErrors},liveGameplayIntegration:false},null,2));
}finally{await b.close();}
