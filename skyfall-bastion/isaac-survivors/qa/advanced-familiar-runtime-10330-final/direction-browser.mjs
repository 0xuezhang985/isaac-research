import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./directions-offline/':'./directions-online/',import.meta.url);
assert(!fs.existsSync(out));fs.mkdirSync(out);const browser=await chromium.launch(),rows=[],errors=[],network=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.30');await page.waitForFunction(()=>window.__test);
 for(const [item,level,variant] of [[73,3,46],[73,4,47],[207,3,71],[207,4,72]])for(const [name,dx,dy] of [['left',-65,0],['right',65,0],['up',0,-65],['down',0,65]]){
  const result=await page.evaluate(({item,level,dx,dy})=>{
   window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:10});g.autoAim=false;
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.pits=[];r.spawn=999;}g.world.invalidate();
   for(let i=0;i<level;i++)g.addItem(item);const f=g.familiars[0],before=[f.x,f.y];g.lastItem=null;
   const e=g.spawn('gaper',{x:f.x+dx,y:f.y+dy});e.appearT=0;e.hp=e.maxHp=10000;
   for(let i=0;i<12;i++)g.updateFamiliars(1/30);window.__test.draw();
   return {variant:f.variant,animation:f.nativeAnim,age:f.nativeAnimAge,flip:f.nativeAdvanced.flip,face:f.face,before,after:[f.x,f.y],target:f.nativeAdvanced.targetId,enemyId:e.id,valid:g.world.canStand(f.x,f.y,f.r),version:JSON.parse(window.render_game_to_text()).version,frameErrors:window.__frameErrors};
  },{item,level,dx,dy});
  assert.equal(result.variant,variant);assert.equal(result.animation,dx?'WalkHori':'WalkVert');assert.equal(result.flip,dx<0);assert.equal(result.target,result.enemyId);
  assert.ok((dx?result.after[0]-result.before[0]:result.after[1]-result.before[1])*(dx||dy)>0);assert.ok(result.valid);assert.equal(result.frameErrors,0);assert.equal(result.version,'1.03.30');
  await page.screenshot({path:fileURLToPath(new URL(`${variant}-${name}.png`,out))});rows.push({item,level,name,...result});
 }
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.30',offline,preparedTargets:true,manualClock:true,fullAIParity:false,rows,errors,network},null,2)+'\n');console.log(JSON.stringify({offline,cases:rows.length,errors}));
}finally{await browser.close();}
