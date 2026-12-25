import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./movement-offline/':'./movement-online/',import.meta.url);
assert(!fs.existsSync(out));fs.mkdirSync(out,{recursive:true});
const native=JSON.parse(fs.readFileSync('F:/xuhuohua/isaac-re-familiar-obstacle-path-20261024/obstacle-a.json','utf8'));
const browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.31');
 await page.waitForFunction(()=>window.__test);await page.selectOption('#trial-item','73');await page.click('#trial-start');
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(250));await page.keyboard.up('d');
 for(const [id,level,variant] of [[73,3,46],[73,4,47],[207,3,71],[207,4,72]]){
  for(const scenario of ['single','upperGap','lowerGap','sealed','corner']){
   const c=native.cases.find(c=>c.initial.variant===variant&&c.scenario===scenario);
   const result=await page.evaluate(({id,level,c})=>{
    window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:10});g.autoAim=false;
    for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}
    for(let i=0;i<level;i++)g.addItem(id);const f=g.familiars[0],origin={x:g.player.x-96,y:g.player.y};
    const point=(v,k)=>origin[k]+(v-c.initial[k])*.8;
    f.id=c.initial.id;f.x=origin.x;f.y=origin.y;
    g.room.rocks=c.initial.grid.map(cell=>({x:point(cell.index%13*40+40,'x'),y:point(Math.trunc(cell.index/13)*40+120,'y'),r:16,kind:'rock'}));g.world.invalidate();
    const ticks=[];let firstBlocked=null;
    for(const row of c.ticks){
     g.player.x=point(row.input.owner[0],'x');g.player.y=point(row.input.owner[1],'y');g.updateFamiliars(1/30);
     const blocked=!g.world.canStand(f.x,f.y,f.r),insideRock=g.room.rocks.some(r=>Math.abs(r.x-f.x)<r.r&&Math.abs(r.y-f.y)<r.r);
     ticks.push({dx:(f.x-origin.x)/.8,dy:(f.y-origin.y)/.8,blocked,insideRock});if(insideRock&&!firstBlocked)firstBlocked={x:f.x,y:f.y};
    }
    // Keep any failing position visible; successful runs are never moved for the screenshot.
    if(firstBlocked){f.x=firstBlocked.x;f.y=firstBlocked.y;}window.__test.draw();
    return {variant:f.variant,radius:f.r??null,ticks,firstBlocked,version:JSON.parse(window.render_game_to_text()).version,frameErrors:window.__frameErrors};
   },{id,level,c});
   assert.equal(result.variant,variant);assert.equal(result.version,'1.03.31');assert.equal(result.frameErrors,0);
   const blocked=result.ticks.filter(t=>t.insideRock).length;assert.equal(blocked,0,`No return may enter a rock ${variant}/${scenario}`);assert.ok(result.ticks.some(t=>Math.abs(t.dx)+Math.abs(t.dy)>0),`Actual movement ${variant}/${scenario}`);
   if(scenario==='single')await page.screenshot({path:fileURLToPath(new URL(`return-${variant}.png`,out))});
   const last=c.ticks.at(-1).output.motion;
   rows.push({id,level,variant,scenario,insideRockTicks:blocked,actual:result,nativePreparedLast:{x:last.x,y:last.y,pathFound:last.pathFound},runtimeFixed:true});
  }
 }
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.31',offline,preparedState:true,manualClock:true,originalParityPassed:false,runtimeFixed:true,
  scope:'Actual Game return no longer enters the prepared rocks. The local mode grid/collision deliberately differs from the native prepared-room fixture. Native trace is a separate path/control reference, not full physical collision parity.',rows,errors,network},null,2)+'\n');
 console.log(JSON.stringify({offline,cases:rows.length,collisionBypassFixed:rows.length,errors}));
}finally{await browser.close();}
