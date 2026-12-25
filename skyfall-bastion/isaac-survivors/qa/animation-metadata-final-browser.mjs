import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..'),out=path.join(root,'qa/native-animation-metadata/final-browser-0152');fs.mkdirSync(out,{recursive:true});
const proof=JSON.parse(fs.readFileSync(path.join(root,'qa/native-animation-metadata-evidence.json'),'utf8'));
const browser=await chromium.launch({headless:true}),page=await browser.newPage({viewport:{width:1280,height:900}}),checks=[],errors=[],states={};
const check=(ok,label)=>{if(!ok)throw Error(label);checks.push(label);};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};watch(page);
const state=()=>page.evaluate(()=>JSON.parse(render_game_to_text()));
let converted;
try{
 await page.goto('http://127.0.0.1:8162/?test&seed=420&v=0.15.2');await page.waitForFunction(()=>!!window.__test);
 converted=await page.evaluate(async proof=>{
  const {nativeAnmLayerFrames}=await import('./native-animation-metadata.js');
  const flag=s=>['True','true','1'].includes(s),rows=[];
  for(const c of proof.cases){
   const doc=new DOMParser().parseFromString(c.xml,'application/xml');if(doc.querySelector('parsererror'))throw Error('XML parse error');
   const content=doc.querySelector('Content'),animations=doc.querySelector('Animations');
   const sheets=Object.fromEntries([...content.querySelector('Spritesheets').children].map(s=>[s.getAttribute('Id'),decodeURIComponent(new URL(s.getAttribute('Path').replaceAll('\\','/'),'file:///'+proof.asset.path.replaceAll('\\','/')).pathname).slice(1)]));
   const metadata={defaultAnimation:animations.getAttribute('DefaultAnimation'),layers:[...content.querySelector('Layers').children].map(l=>({id:Number(l.getAttribute('Id')),sheetId:Number(l.getAttribute('SpritesheetId')),name:l.getAttribute('Name'),sheet:sheets[l.getAttribute('SpritesheetId')]})),animations:[...animations.children].map(a=>({name:a.getAttribute('Name'),frameNum:Number(a.getAttribute('FrameNum')),loop:flag(a.getAttribute('Loop')),tracks:[...a.querySelector('LayerAnimations').children].map(t=>({layerId:Number(t.getAttribute('LayerId')),visible:flag(t.getAttribute('Visible')),frames:nativeAnmLayerFrames([...t.children].map(f=>Object.fromEntries([...f.attributes].map(x=>[x.name,x.value]))))}))})),nullCount:content.querySelector('Nulls').children.length,eventCount:content.querySelector('Events').children.length};
   rows.push({case:c.case,metadata});
  }
  return rows;
 },proof);
 assert.deepEqual(converted,proof.cases.map(c=>({case:c.case,metadata:c.metadata})));check(true,'Four independently parsed XML documents match native metadata and JS frame conversion');
 check((await state()).version==='0.15.2'&&(await state()).language==='en','Version unchanged, default English');
 await page.locator('[data-character="samson"]').click();await page.locator('#start').click();const before=await state();
 check(before.player.character==='samson','Real character menu selection');
 await page.keyboard.down('a');await page.evaluate(()=>advanceTime(650));await page.keyboard.up('a');
 check((await state()).player.x<before.player.x,'Real WASD moves character');
 await page.evaluate(()=>advanceTime(10000));states.combat=await state();
 check(states.combat.time>9&&states.combat.autoAim,'Existing simulation and automatic aiming continue');await page.screenshot({path:path.join(out,'01-combat.png')});
 await page.keyboard.press('p');const paused=(await state()).time;await page.evaluate(()=>advanceTime(2000));check((await state()).time===paused,'Pause stops simulation');await page.locator('#resume').click();
 await page.locator('#language').click();check((await state()).language==='zh','Explicit Chinese switch');await page.screenshot({path:path.join(out,'02-chinese.png')});
 const live=await browser.newPage({viewport:{width:1280,height:800}});watch(live);
 await live.goto('http://127.0.0.1:8162/?seed=1&v=0.15.2');await live.locator('#start').click();
 await live.keyboard.down('a');await live.waitForTimeout(450);await live.keyboard.up('a');await live.keyboard.down('w');await live.waitForTimeout(180);await live.keyboard.up('w');
 await live.waitForFunction(()=>JSON.parse(render_game_to_text()).time>=8,null,{timeout:15000});states.realtime=await live.evaluate(()=>JSON.parse(render_game_to_text()));
 check(states.realtime.time>=8&&states.realtime.screen==='playing','Normal RAF reaches eight seconds');check(!await live.evaluate(()=>!!window.__test),'No debug API or manual clock on normal page');await live.screenshot({path:path.join(out,'03-realtime.png')});
 check(!errors.length,'No browser errors');
 fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({checks,errors,converted,states,normalRafManualCalls:0,scope:'Native metadata compared with independent browser XML parsing and JS layer conversion. Game screenshots are unchanged playable regression, not native ANM playback or a completed native engine.'},null,2));console.log(JSON.stringify({checks:checks.length,nativeCases:converted.length,frames:converted.reduce((n,c)=>n+c.metadata.animations.reduce((n,a)=>n+a.tracks.reduce((n,t)=>n+t.frames.length,0),0),0),errors}));
}catch(e){await page.screenshot({path:path.join(out,'FAIL.png')});fs.writeFileSync(path.join(out,'failure.json'),JSON.stringify({message:e.message,checks,errors,converted},null,2));throw e;}
finally{await browser.close();}
