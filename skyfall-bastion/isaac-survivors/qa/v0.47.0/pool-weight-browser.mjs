// 0.32.0: actives keep half the draw weight of an equally weighted passive. This check proves the shipped page
// still offers actives, measures their share against a synthetic equal-weight pool, and confirms the offline file.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(here,'../..'),out=path.join(here,'pool-weight');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[],states={};
const check=(ok,name,detail)=>{if(!ok)throw new Error(name);checks.push(detail===undefined?name:{name,detail});};
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=(p,ms)=>p.evaluate(ms=>advanceTime(ms),ms);
const browser=await chromium.launch({headless:true});
try{
  const page=await browser.newPage({viewport:{width:1280,height:900}});watch(page);
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.47.0');await page.waitForFunction(()=>!!window.__test);
  check((await state(page)).version==='0.47.0','version 0.47.0');
  if((await state(page)).screen!=='playing'){await page.click('#start');await advance(page,200);}

  // Synthetic equal-weight pool: the active must draw at half the passive's rate.
  const ratio=await page.evaluate(()=>{const g=__test.game;const saved=g.pools;
    g.pools={test:[{id:1,weight:1,decrease:0,remove:0},{id:34,weight:1,decrease:0,remove:0}]};
    let act=0,pass=0;for(let i=0;i<4000;i++){if(g.drawItem('test')===34)act++;else pass++;}
    g.pools=saved;return {act,pass,ratio:act/pass};});
  states.ratio=ratio;
  check(ratio.ratio>0.4&&ratio.ratio<0.6,'an equal-weight active draws at about half the passive rate',ratio);
  check(ratio.act>1000,'the active still appears in quantity',ratio.act);

  // The real treasure pool keeps its actives and they remain reachable.
  const pool=await page.evaluate(()=>{const g=__test.game;
    const ids=[36,37,38,40,42,44,47];const present=g.pools.treasure.filter(r=>ids.includes(r.id)).map(r=>r.id);
    const seen=new Set();for(let i=0;i<3000;i++)seen.add(g.drawItem('treasure'));
    return {present,seen:[...seen].filter(id=>ids.includes(id))};});
  states.pool=pool;
  check(pool.present.length>=3,'the treasure pool still contains actives',pool.present);
  check(pool.seen.length>=2,'repeated draws still surface actives',pool.seen);

  // A real trial pickup of an active still works end to end.
  let s=await state(page);if(s.screen==='playing'){await page.click('#pause');s=await state(page);}if(s.screen==='paused')await page.click('#pause-menu');
  await page.selectOption('#trial-item','37');await page.locator('#trial-start').click();
  await page.evaluate(()=>{const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.player.invuln=999;});
  await page.keyboard.down('d');await advance(page,900);await page.keyboard.up('d');
  await page.keyboard.press('q');await advance(page,60);
  const mrboom=await page.evaluate(()=>({slot:__test.game.activeSlot?.id,bombs:__test.game.bombEntities.length}));
  states.mrboom=mrboom;
  check(mrboom.slot===37&&mrboom.bombs>=1,'Mr. Boom still fires after the weight change',mrboom);
  await page.screenshot({path:path.join(out,'01-active-slots.png')});

  // Offline single file: same constant and same synthetic ratio.
  const offline=await (await browser.newContext({viewport:{width:1100,height:760}})).newPage();watch(offline);let requests=0;
  await offline.route('**/*',r=>{const u=r.request().url();if(u.startsWith('file:')||u.startsWith('data:')||u.startsWith('blob:'))return r.continue();requests++;return r.abort();});
  await offline.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?test&seed=7');await offline.waitForFunction(()=>!!window.__test,null,{timeout:30000});
  check((await state(offline)).version==='0.47.0','offline file is 0.47.0');
  const oratio=await offline.evaluate(()=>{const g=__test.game;const saved=g.pools;
    g.pools={test:[{id:1,weight:1,decrease:0,remove:0},{id:34,weight:1,decrease:0,remove:0}]};
    let act=0,pass=0;for(let i=0;i<4000;i++){if(g.drawItem('test')===34)act++;else pass++;}g.pools=saved;return act/pass;});
  states.offline=oratio;
  check(oratio>0.4&&oratio<0.6,'offline keeps the half-weight rule',oratio);
  check(requests===0,'offline package makes no network requests',{requests});
  await offline.screenshot({path:path.join(out,'02-offline.png')});
  check(errors.length===0,'no page or console errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.47.0',passed:checks.length,checks,errors,states,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,errors:errors.length}));
}finally{await browser.close();}
