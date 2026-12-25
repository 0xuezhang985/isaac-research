import fs from 'node:fs';
import {once} from 'node:events';
import {spawn} from 'node:child_process';
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import {ITEMS,VERSION} from '../../content.js';
import {TRINKET_FLAG_IDS} from '../../trinket-flags.js';
import {PLAYABLE_CARD_IDS} from '../../pocket-cards.js';
const out=new URL('./',import.meta.url),pack=new URL('../../SKYFALL-DESCENT.html',out),base='http://127.0.0.1:8162';
const hash=createHash('sha256').update(fs.readFileSync(pack)).digest('hex');
const root=fileURLToPath(new URL('../../',out)),health=async()=>{try{return await(await fetch(base+'/health',{signal:AbortSignal.timeout(550)})).json();}catch{return null;}};
let server,browser;const errors=[],network=[],rows=[],controls=[],rejected=[];
const groups={soul:[0],key:[0],item:Object.keys(ITEMS).map(Number),trinket:TRINKET_FLAG_IDS,card:PLAYABLE_CARD_IDS};
const last=JSON.parse(fs.readFileSync(new URL('../room-bombs-10359/natural-long.json',out))).last;
const basis={dx:last.pickups[0].x-last.player.x,dy:last.pickups[0].y-last.player.y,speed:last.stats.speed};
function prepare({kind,id,basis,reject}){
  window.__test.start(11);const g=window.__test.game;g.room.rocks=[];g.room.chests=[];g.room.pickups=[];g.coins=0;g.world.invalidate();
  g.stats.speed=basis.speed;
  const p={kind,id,x:g.player.x+basis.dx,y:g.player.y+basis.dy,age:3};if(reject)p.droppedActive=true;
  g.room.pickups.push(p);window.__test.draw();
  return {x:g.player.x,y:g.player.y,ai:g.autonomy.enabled};
}
function result({kind,id,start,ms}){
  if(ms)window.advanceTime(ms);
  const g=window.__test.game;
  const credited=kind==='soul'?g.player.soul:kind==='key'?g.keys??0:kind==='card'?Number(g.pocketCard?.id===id):
    kind==='trinket'?Number(g.heldTrinkets.includes(id)):Number(g.activeSlot?.id===id||g.items[id]>0);
  return {credited,removed:!g.room.pickups.some(p=>p.kind===kind&&p.id===id),moved:Math.hypot(g.player.x-start.x,g.player.y-start.y)>0,
    ai:g.autonomy.enabled,fault:JSON.parse(window.render_game_to_text()).fault,frames:window.__frameErrors};
}
try{
  if(!await health()){
    server=spawn(process.execPath,['server.mjs'],{cwd:root,windowsHide:true,stdio:'ignore'});
    for(let i=0;i<50&&!await health();i++)await new Promise(r=>setTimeout(r,100));
  }
  assert.equal((await health())?.version,VERSION);browser=await chromium.launch();
  for(const [entry,url] of [['local',base+'/'],['offline',pack.href]]){
    const ctx=await browser.newContext({viewport:{width:1280,height:800}});
    if(entry==='offline')await ctx.route(/^https?:/,r=>{network.push(r.request().url());return r.abort();});
    const p=await ctx.newPage();p.on('pageerror',e=>errors.push(String(e)));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
    await p.goto(url+'?test&seed=11');await p.waitForFunction(()=>!!window.__test);
    await p.click('#expedition');await p.click('#start');
    assert.equal(await p.evaluate(()=>JSON.parse(window.render_game_to_text()).version),VERSION);
    for(const [kind,ids] of Object.entries(groups))for(const id of ids){
      const start=await p.evaluate(prepare,{kind,id,basis});assert.ok(start.ai);
      if(kind==='soul')await p.screenshot({path:fileURLToPath(new URL(entry+'-before.png',out))});
      let obs=await p.evaluate(result,{kind,id,start,ms:0});assert.equal(obs.credited,0);
      for(let i=0;i<60&&!obs.credited;i++)obs=await p.evaluate(result,{kind,id,start,ms:1000/60});
      // Hearts finish their original collection animation before disposal.
      if(kind==='soul')obs=await p.evaluate(result,{kind,id,start,ms:650});
      assert.ok(obs.credited&&obs.removed&&obs.moved&&obs.ai&&!obs.fault&&!obs.frames,entry+' '+kind+':'+id+' '+JSON.stringify(obs));
      rows.push({entry,kind,id,...obs});
      if(kind==='soul')await p.screenshot({path:fileURLToPath(new URL(entry+'-after.png',out))});
    }
    const start=await p.evaluate(prepare,{kind:'item',id:34,basis,reject:true});
    const dropped=await p.evaluate(result,{kind:'item',id:34,start,ms:700});
    assert.ok(!dropped.credited&&!dropped.removed);rejected.push({entry,...dropped});
    await p.keyboard.down('d');await p.evaluate(()=>window.advanceTime(150));await p.keyboard.up('d');
    assert.equal(await p.evaluate(()=>window.__test.game.autonomy.enabled),false);controls.push(entry);
    await ctx.close();
  }
  const client=spawn(process.execPath,['C:/Users/PC/.codex/skills/develop-web-game/scripts/web_game_playwright_client.js',
    '--url',base+'/?test&seed=11','--iterations','2','--click-selector','#start','--actions-json',
    JSON.stringify({steps:[{buttons:['right'],frames:18},{buttons:['down'],frames:4}]}),'--screenshot-dir',fileURLToPath(new URL('standard/',out))],{cwd:root,windowsHide:true,stdio:'inherit'});
  assert.equal((await once(client,'exit'))[0],0);
  const board=spawn(process.execPath,['qa/migration-dashboard/browser.mjs','../expedition-arrival-10360/dashboard/'],{cwd:root,windowsHide:true,stdio:'inherit'});
  assert.equal((await once(board,'exit'))[0],0);
  assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
  fs.writeFileSync(new URL('browser.json',out),JSON.stringify({version:VERSION,portableSha256:hash,prepared:true,manualClock:true,
    scope:'Real rendered pickup and credit in prepared rooms; not per-effect fidelity or natural run.',rows,controls,rejected,errors,network},null,2)+'\n');
  console.log('verified',rows.length,'actual pickups, manual override and rejects',controls);
}finally{await browser?.close();if(server){const ended=once(server,'exit');server.kill();await ended;}}
