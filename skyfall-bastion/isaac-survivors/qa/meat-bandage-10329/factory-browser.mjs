import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const offline=process.argv.includes('--offline'),out=new URL(offline?'./factory-offline/':'./factory-online/',import.meta.url);
const evidence=JSON.parse(fs.readFileSync(new URL('../falling-cache-10320/native-factory.json',import.meta.url),'utf8'));
const items={1:8,4:99,5:100,7:67,9:163,10:167,11:174,92:390,209:608};
fs.mkdirSync(out,{recursive:true});const browser=await chromium.launch(),errors=[],network=[],rows=[];
try{
 const page=await browser.newPage({viewport:{width:1440,height:900}});
 page.on('pageerror',e=>errors.push(String(e)));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
 await page.route(/^https?:/,route=>{if(offline||!route.request().url().startsWith('http://127.0.0.1:8162/')){network.push(route.request().url());return route.abort();}return route.continue();});
 await page.goto(offline?new URL('../../SKYFALL-DESCENT.html?test',import.meta.url).href:'http://127.0.0.1:8162/?test&v=1.03.29');
 await page.waitForFunction(()=>window.__test);assert.equal(await page.locator('html').getAttribute('lang'),'en');
 await page.selectOption('#trial-item','167');await page.click('#trial-start');
 await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(500));await page.keyboard.up('d');
 for(const c of evidence.cases.filter(c=>c.scenario==='continuous-three-mode-0'&&items[c.input.variant])){
  const row=await page.evaluate(({id,q})=>{
   window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0,cap:10});g.autoAim=false;
   for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.addItem(id);
   const f=g.familiars[0];f.x=g.player.x-160;f.y=g.player.y+50;g.player.vx=g.player.vy=0;
   let draws=0;g.tearRng={next:()=>{if(draws>=q.random.length)throw new Error('RNG fixture exhausted');return q.random[draws++];}};
   const before=g.rng.state,shots=[];
   for(let i=0;i<3;i++){
    const offset=g.shots.length;g.fireFamiliar(f,{x:f.x+100,y:f.y});shots.push(...g.shots.slice(offset).map(s=>s.nativeFamiliarProjectile));
    for(let k=0;k<4;k++)g.updateShots(1/30);
   }
   window.__test.draw();return {id,shots,draws,worldRngUnchanged:g.rng.state===before,frameErrors:window.__frameErrors,version:JSON.parse(window.render_game_to_text()).version};
  },{id:items[c.input.variant],q:c.input});
  assert.equal(row.version,'1.03.29');assert.equal(row.draws,c.output.draws);assert.equal(row.worldRngUnchanged,true);assert.equal(row.frameErrors,0);
  assert.equal(row.shots.length,c.output.tears.length);
  c.output.tears.forEach((p,i)=>{for(const [k,v] of Object.entries(p)){
   if(['x','y','spawnIndex','spawnerType','spawnerVariant','spawnerIsFamiliar'].includes(k))continue;
   if(typeof v==='number')assert.equal(row.shots[i][k]===0?0:row.shots[i][k],v===0?0:v,`${i}.${k}`);else assert.deepEqual(row.shots[i][k],v);
  }});
  if([100,167,174].includes(row.id))await page.screenshot({path:fileURLToPath(new URL(`continuous-${row.id}.png`,out))});rows.push(row);
 }
 await page.click('#language');assert.equal(await page.locator('html').getAttribute('lang'),'zh-CN');
 assert.deepEqual(errors,[]);assert.deepEqual(network,[]);
 fs.writeFileSync(new URL('report.json',out),JSON.stringify({version:'1.03.29',offline,rows,errors,network,scope:'Nine ordinary familiar types, three actual launches each vs original factory/emitter sequence; Fate owner/cache and full world lifecycle not accepted'},null,2)+'\n');
 console.log(JSON.stringify({offline,continuousCases:rows.length,errors}));
}finally{await browser.close();}
