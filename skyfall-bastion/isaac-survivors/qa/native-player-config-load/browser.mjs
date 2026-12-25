import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const out=path.dirname(fileURLToPath(import.meta.url)),read=p=>fs.readFileSync(path.join(out,p),'utf8'),json=p=>JSON.parse(read(p)),checks=[],errors=[];
const check=(ok,name)=>{if(!ok)throw Error(name);checks.push(name);};
const browser=await chromium.launch({headless:true}),page=await browser.newPage({viewport:{width:1440,height:950}});let result;
page.on('pageerror',e=>errors.push(e.message));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
try{
 await page.goto('http://127.0.0.1:8162/?test&seed=1&v=0.15.4');await page.waitForFunction(()=>window.__test);
 result=await page.evaluate(({xml,tables,request})=>{
  const doc=new DOMParser().parseFromString(xml,'application/xml');if(doc.querySelector('parsererror'))throw Error('Invalid source XML');
  const root=doc.documentElement,players=[...root.children],same=(a,b,label)=>{if(JSON.stringify(a)!==JSON.stringify(b))throw Error(label);};let stringFields=0,integerFields=0,itemLists=0;
  for(const table of tables){same(table.rows.length,players.length,'row count');for(const [i,r] of table.rows.entries()){
   const p=players[i];for(const [key,value] of Object.entries(r.strings)){const attr=key==='extraport'?'extraportrait':key,prefix={skin:'root',nameimage:'nameimageroot',portrait:'portraitroot',extraport:'portraitroot'}[key],expected=p.hasAttribute(attr)?(prefix?root.getAttribute(prefix):'')+p.getAttribute(attr):'';same(value,expected,'string '+i+'/'+key);stringFields++;}
   for(const [key,value] of Object.entries(r.integers)){const expected=key==='relatedId'?Number(p.getAttribute('id')):p.hasAttribute(key)?Number(p.getAttribute(key)):['costume','achievement','skinColor'].includes(key)?-1:0;same(value,expected,'integer '+i+'/'+key);integerFields++;}
   same(r.items,p.hasAttribute('items')?p.getAttribute('items').split(',').map(Number):[],'items '+i);itemLists++;same(r.canShoot,p.getAttribute('canShoot')!=='false','canShoot '+i);same(r.hidden,false,'hidden '+i);same(r.modEntry,0,'mod '+i);
  }
   const hair=players.flatMap(p=>[...p.children].map(h=>root.getAttribute('root')+h.getAttribute('gfx')));same(table.hair,hair,'hair');same(hair.length,40,'hair count');
  }
  same(request.path,tables[1].rows[0].strings.skin,'skin consumer');same(Number(request.stringObject),Number(tables[1].rows[0].address)+0x1c,'skin pointer');same(request.replaceSpritesheetExecuted,false,'no texture replacement claim');
  const panel=document.createElement('section');panel.id='native-player-config-proof';Object.assign(panel.style,{position:'fixed',inset:'30px',zIndex:9999,background:'#171b23',color:'#e8edf4',font:'14px monospace',padding:'25px',overflow:'auto',border:'1px solid #526273'});
  const title=document.createElement('h2');title.textContent='Original XML loader: 41 configuration records / 40 Eden hair paths';panel.append(title);
  const note=document.createElement('p');note.textContent='QA evidence only. Not 41 playable characters. Native mounting, full Player.Init and skin PNG loading remain unverified.';note.style.color='#f0b86d';panel.append(note);
  const req=document.createElement('p');req.textContent='Actual first skin request: '+request.path;panel.append(req);
  const table=document.createElement('table');table.style.cssText='width:100%;border-collapse:collapse';const header=document.createElement('tr');for(const label of ['ID','Name key','HP','Armor','Items','Skin']){const th=document.createElement('th');th.textContent=label;th.style.cssText='text-align:left;padding:10px 8px;border-bottom:1px solid #617086';header.append(th);}table.append(header);
  for(const r of tables[1].rows){const row=document.createElement('tr');for(const value of [r.integers.id,r.strings.name,r.integers.hp,r.integers.armor,r.items.join(', '),r.strings.skin.split('/').at(-1)]){const cell=document.createElement('td');cell.textContent=String(value);cell.style.cssText='padding:9px 8px;border-bottom:1px solid #2d3745';row.append(cell);}table.append(row);}panel.append(table);document.body.append(panel);
  return {records:players.length,stringFields,integerFields,itemLists,hair:40,sourceCompared:true,consumerCompared:true};
 },{xml:read('players.xml'),tables:[json('native-records.json'),json('live-manager/native-records.json')],request:json('skin-request.json')});
 check(result.records===41,'Browser XML parses all 41 source records');check(result.stringFields===738,'Both native tables: all 738 string fields match browser DOM');check(result.integerFields===1312,'Both native tables: all 1312 numeric fields match browser DOM');check(result.itemLists===82,'Both native tables: all 82 item lists match browser DOM');check(result.hair===40&&result.sourceCompared,'All Eden hair paths match independent DOM source');check(result.consumerCompared,'Real skin consumer points into the loaded config, not a host string');
 await page.locator('#native-player-config-proof').screenshot({path:path.join(out,'config-proof.png')});await page.locator('#native-player-config-proof').evaluate(e=>e.remove());
 check(JSON.parse(await page.evaluate(()=>render_game_to_text())).version==='0.15.4','Playable version unchanged');await page.click('#start');const before=JSON.parse(await page.evaluate(()=>render_game_to_text()));
 await page.keyboard.down('d');await page.evaluate(()=>advanceTime(600));await page.keyboard.up('d');check(JSON.parse(await page.evaluate(()=>render_game_to_text())).player.x>before.player.x,'Real WASD input moves player');
 await page.click('#expedition');await page.evaluate(()=>advanceTime(8000));check(JSON.parse(await page.evaluate(()=>render_game_to_text())).time>8,'Production AI continues playing');await page.screenshot({path:path.join(out,'gameplay.png')});
 await page.click('#pause');const time=JSON.parse(await page.evaluate(()=>render_game_to_text())).time;await page.evaluate(()=>advanceTime(1000));check(JSON.parse(await page.evaluate(()=>render_game_to_text())).time===time,'Pause holds simulation');check(errors.length===0,'No page or console errors');
}catch(e){await page.screenshot({path:path.join(out,'browser-failure.png')});throw e;}
finally{fs.writeFileSync(path.join(out,'browser-results.json'),JSON.stringify({checks,errors,result},null,2));await browser.close();}
console.log(JSON.stringify({checks:checks.length,errors}));
