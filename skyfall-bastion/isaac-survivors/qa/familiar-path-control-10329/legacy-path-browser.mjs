import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./legacy-offline/':'./legacy-online/',import.meta.url);
assert(!fs.existsSync(out));fs.mkdirSync(out,{recursive:true});
const source='F:/xuhuohua/isaac-re-familiar-path-control-20261024/control-a.json';
const native=JSON.parse(fs.readFileSync(source,'utf8'));
const browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.29');
 await page.waitForFunction(()=>window.__test);await page.selectOption('#trial-item','73');await page.click('#trial-start');
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(250));await page.keyboard.up('d');
 for(const [id,level,variant] of [[73,3,46],[73,4,47],[207,3,71],[207,4,72]]){
  for(const scenario of ['idle','return80','returnNear','return','chase','left','up','targetAtOne']){
   const c=native.cases.find(c=>c.initial.variant===variant&&c.scenario===scenario);
   const result=await page.evaluate(({id,level,c})=>{
    window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:10});g.autoAim=false;
    for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();
    for(let i=0;i<level;i++)g.addItem(id);const f=g.familiars[0],origin={x:g.player.x,y:g.player.y};
    f.id=c.initial.id;f.x=origin.x;f.y=origin.y;g.nativeOrbitClock={tick:0,remainder:0};
    const point=(v,k)=>origin[k]+(v-c.initial[k])*.8;
    const ticks=[];
    for(const row of c.ticks){
     const input=row.input;g.player.x=point(input.owner[0],'x');g.player.y=point(input.owner[1],'y');
     if(input.entries.length&&!g.room.enemies.length){
      const a=input.entries[0],e=g.spawn('gaper',{x:point(a.x,'x'),y:point(a.y,'y')});
      Object.assign(e,{appearT:0,stun:999,hpScale:1000,hp:10000,maxHp:10000});
     }
     g.updateFamiliars(1/30);
     ticks.push({dx:(f.x-origin.x)/.8,dy:(f.y-origin.y)/.8,nativeAnim:f.nativeAnim??null,face:f.face??null});
    }
    window.__test.draw();
    return {variant:f.variant,kind:f.kind,ticks,frameErrors:window.__frameErrors,version:JSON.parse(window.render_game_to_text()).version};
   },{id,level,c});
   assert.equal(result.variant,variant);assert.equal(result.version,'1.03.29');assert.equal(result.frameErrors,0);
   const comparisons=result.ticks.map((t,i)=>{
    const e=c.ticks[i].output.motion,expected={dx:e.x-c.initial.x,dy:e.y-c.initial.y,animation:e.animation};
    return {frame:i,actual:t,expected,error:Math.hypot(t.dx-expected.dx,t.dy-expected.dy)};
   });
   const mismatches=comparisons.filter(x=>x.error>1e-3);
   assert.ok(mismatches.length>0,`Expected documented legacy movement gap ${variant}/${scenario}`);
   if(scenario==='chase')await page.screenshot({path:fileURLToPath(new URL(`familiar-${variant}.png`,out))});
   rows.push({id,level,variant,scenario,comparisonPassed:false,mismatchedTicks:mismatches.length,maxError:Math.max(...comparisons.map(x=>x.error)),comparisons});
  }
 }
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.29',offline,nativeSource:source,preparedState:true,manualClock:true,worldUnitScale:.8,
  originalParityPassed:false,runtimeFixed:false,scope:'Four advanced variants. Empty room, stationary targets. Compares control movement only, not natural scheduler/collision.',rows,errors,network},null,2)+'\n');
 console.log(JSON.stringify({offline,cases:rows.length,gapsReproduced:rows.length,originalParityPassed:false,errors}));
}finally{await browser.close();}
