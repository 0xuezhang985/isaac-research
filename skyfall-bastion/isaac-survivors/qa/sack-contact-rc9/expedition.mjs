import fs from 'node:fs';import path from 'node:path';import os from 'node:os';import assert from 'node:assert/strict';import {pathToFileURL} from 'node:url';import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const [file,out,clock]=process.argv.slice(2);assert.ok(['fixed','wall'].includes(clock));fs.mkdirSync(out,{recursive:true});const tmp=fs.mkdtempSync(path.join(os.tmpdir(),'sacks-auto-')),solo=path.join(tmp,'game.html');fs.copyFileSync(file,solo);const br=await chromium.launch(),ctx=await br.newContext({offline:true,viewport:{width:1100,height:760}}),p=await ctx.newPage(),net=[],errors=[];p.on('request',r=>{if(/^https?:/.test(r.url()))net.push(r.url());});p.on('pageerror',e=>errors.push(e.message));const snap=()=>p.evaluate(()=>JSON.parse(render_game_to_text()));
try{
 await p.goto(pathToFileURL(solo).href+'?seed=5'+(clock==='fixed'?'&test':''));await p.waitForFunction(()=>typeof render_game_to_text==='function');await p.click('[data-character="magdalene"]');await p.click('#run-settings summary');await p.fill('#spawn-rate-number','0');await p.fill('#enemy-cap-number','1');await p.click('#run-settings summary');await p.selectOption('#trial-item','500');await p.click('#trial-start');const start=await snap();assert.equal(start.items[500]||0,0);
 // Switch with ordinary DOM settings only. No direct health, timers, inventory, rooms, or source mutations.
 const switchUI=()=>{window.dispatchEvent(new KeyboardEvent('keyup',{code:'KeyD',key:'d',bubbles:true}));for(const [id,v] of [['spawn-rate-number','.5'],['enemy-cap-number','6']]){const el=document.getElementById(id);el.value=v;el.dispatchEvent(new Event('input',{bubbles:true}));}document.getElementById('expedition').click();};
 await p.keyboard.down('KeyD');
 if(clock==='fixed'){await p.evaluate(()=>{for(let n=0;n<150&&!JSON.parse(render_game_to_text()).items[500];n++)advanceTime(1000/60);});await p.keyboard.up('KeyD');await p.evaluate(switchUI);}
 else{await p.waitForFunction(()=>JSON.parse(render_game_to_text()).items[500]===1);await p.evaluate(switchUI);await p.keyboard.up('KeyD');}
 const held=await snap();assert.equal(held.items[500],1);assert.ok(held.autonomy.enabled);assert.equal(held.projectiles.familiars[0].reward.count,0);if(clock==='wall')assert.equal(await p.evaluate(()=>!!window.__test),false);
 let last='',trace=[],found=null,sample=null;const begin=Date.now();
 for(let n=0;n<(clock==='fixed'?1600:3600);n++){
  if(clock==='fixed')await p.evaluate(()=>advanceTime(500));else await p.waitForTimeout(150);
  sample=await p.evaluate(fixed=>{const s=JSON.parse(render_game_to_text()),f=s.projectiles.familiars.find(v=>v.item===500);let observed=s.pickups.filter(t=>t.rewardSource?.item===500||t.sackSource);
    if(fixed&&f?.reward.count>=7&&!observed.length)observed=window.__test.game.rooms.flatMap(r=>r.pickups.filter(t=>t.rewardSource?.item===500||t.sackSource).map(t=>({kind:t.kind,seed:t.spawnSeed,room:r.id,rewardSource:t.rewardSource,sackSource:t.sackSource})));
    return {mode:s.mode,t:s.time,floor:s.floor,room:s.room,kills:s.kills,hp:s.player.hp,count:f?.reward.count??-1,observed:observed.map(t=>({kind:t.kind,seed:t.seed??t.childSeed,room:t.room??s.room,source:t.rewardSource??t.sackSource}))};},clock==='fixed');
  const label=[sample.floor,sample.count,sample.mode].join(':');if(label!==last){trace.push(sample);last=label;}
  if(sample.count>=7&&sample.observed.length){found=sample;break;}if(!['playing','reviving','dying'].includes(sample.mode)||clock==='wall'&&Date.now()-begin>440000)break;
 }
 fs.writeFileSync(path.join(out,'expedition-'+clock+'.json'),JSON.stringify({clock,startingSeed:5,hero:'magdalene',route:'balanced',rate:.5,cap:6,trialPedestal:500,heldAt:held.time,trace,found,ended:sample,wallSeconds:(Date.now()-begin)/1000,net,errors},null,2));await p.screenshot({path:path.join(out,'expedition-'+clock+'.png')});assert.ok(found,'No naturally generated bag seen: '+JSON.stringify(sample));assert.deepEqual([net,errors],[[],[]]);console.log(JSON.stringify({clock,found}));
}finally{await br.close();fs.unlinkSync(solo);fs.rmdirSync(tmp);}
