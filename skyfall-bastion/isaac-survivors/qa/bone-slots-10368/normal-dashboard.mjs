import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import assert from 'node:assert/strict';
const dir=fileURLToPath(new URL('./',import.meta.url)),root=path.resolve(dir,'../..'),b=await chromium.launch();
try{
 const errors=[];if(!process.argv.includes('--dashboard-only')){
 const c=await b.newContext({viewport:{width:1360,height:840},offline:true}),p=await c.newPage(),net=[];p.on('pageerror',e=>errors.push(e.message));p.on('request',r=>{if(/^https?:/.test(r.url()))net.push(r.url())});
 await p.goto(pathToFileURL(path.join(root,'SKYFALL-DESCENT.html')).href+'?seed=17');await p.locator('#start').click();const t0=Date.now();
 const t=()=>p.evaluate(()=>JSON.parse(window.render_game_to_text()));const s=await t();
 if(!s.autonomy.enabled)await p.locator('#expedition').click();
 await p.waitForTimeout(45000);const end=await t();assert.equal(end.fault,null);assert.equal(end.version,'1.03.68');assert.ok(end.autonomy.enabled);assert.ok(end.time>20||end.clock?.time>20||end.kills>0);assert.deepEqual(net,[]);assert.deepEqual(errors,[]);
 fs.writeFileSync(path.join(dir,'normal.json'),JSON.stringify({wallSeconds:(Date.now()-t0)/1000,seed:17,debug:false,kind:'normal RAF expedition; not a completion gate',start:{floor:s.floor},end:{mode:end.mode,time:end.time,kills:end.kills,floor:end.floor,autonomy:end.autonomy.enabled},errors,net},null,2));await p.screenshot({path:path.join(dir,'normal.png')});
 }
 const q=await b.newPage(),reads=[];q.on('pageerror',e=>errors.push(e.message));await q.route('**/*',async route=>{
  const u=new URL(route.request().url());assert.equal(u.host,'local-dashboard.test');const rel=u.pathname.slice(1);if(!(/^[\w-]+\.js$/.test(rel)||rel==='migration.html'||rel==='migration-progress.json'||/^migration\/[\w.-]+\.(js|css|json)$/.test(rel)))return route.abort();
  reads.push(rel);await route.fulfill({path:path.join(root,rel),contentType:({'html':'text/html','css':'text/css','js':'text/javascript','json':'application/json'})[rel.split('.').pop()]});
 });
 await q.goto('http://local-dashboard.test/migration.html');await q.locator('#rows tr').first().waitFor();const checks=[];
 for(const lang of ['en','zh']){
  if(lang==='zh')await q.locator('#language').click();assert.equal(await q.locator('html').getAttribute('lang'),lang);
  for(const [id,msg] of [['actives:collectible:97@94',lang==='en'?'Seven original drop branches':'七类原版掉落'],['familiars:collectible:500@496',lang==='en'?'36 bags produced 94 children':'36 个袋子产生 94 个子实体']]){
   await q.locator('[data-category="'+(id.split(':')[0])+'"]').click();await q.locator('#search').fill(id);await q.locator('.task-open[data-id="'+id+'"]').click();await q.getByText(msg,{exact:false}).first().waitFor();
   if(id==='familiars:collectible:500@496')await q.screenshot({path:path.join(dir,'dashboard-'+lang+'.png')});checks.push([lang,id]);await q.keyboard.press('Escape');
  }
 }
 assert.deepEqual(errors,[]);fs.writeFileSync(path.join(dir,'dashboard.json'),JSON.stringify({served:'in-process browser request fixture; not a localhost service check',checks,reads:[...new Set(reads)],errors},null,2));
}finally{await b.close();}
