import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const out=path.join(path.dirname(fileURLToPath(import.meta.url)),'v0.31.0','continuous');fs.mkdirSync(out,{recursive:true});
const browser=await chromium.launch({headless:true}),page=await browser.newPage({viewport:{width:1280,height:900}});
const checks=[],errors=[],states={};page.on('pageerror',e=>errors.push(e.message));page.on('console',e=>{if(e.type()==='error')errors.push(e.text());});
function check(ok,name){if(!ok)throw new Error(name);checks.push(name);}
const state=()=>page.evaluate(()=>JSON.parse(render_game_to_text()));
const advance=ms=>page.evaluate(ms=>advanceTime(ms),ms);
async function shot(name){await page.screenshot({path:path.join(out,name+'.png')});states[name]=await state();}
try{
  await page.goto('http://127.0.0.1:8162/?test&seed=42');await page.waitForFunction(()=>!!window.__test);await page.locator('#start').click();
  check((await state()).version==='0.31.0','runtime reports 0.31.0');
  check((await state()).view.visibleRooms.includes(0),'starting large room is rendered before moving');
  await page.keyboard.down('d');await advance(3000);await page.keyboard.up('d');await shot('01-in-the-corridor');
  let s=await state();check(s.player.x>672&&s.player.x<800,'WASD reaches real corridor coordinates, not a teleport');
  check(s.view.visibleRooms.includes(0)&&s.view.visibleRooms.includes(1),'both rooms remain visible while crossing');
  const camera=s.view.camera.x,x=s.player.x;
  await page.keyboard.down('d');await advance(600);await page.keyboard.up('d');await shot('02-entering-neighbor');s=await state();
  check(s.room===1&&s.player.x>x&&s.player.x-x<90,'seam crossing has no coordinate reset');
  check(s.view.camera.x>camera&&s.view.camera.x-camera<90,'camera follows continuously instead of snapping to a room');

  // Weapon fixture: native actors, controlled target and spawn timers. Not a progression test.
  await page.evaluate(()=>{__test.start(42);const g=__test.game;for(const room of g.rooms)room.spawn=999;g.player.invuln=100;g.player.x=240;g.player.y=144;g.addItem(118);const e=g.spawn('monstro',{x:400,y:144});e.timer=99;g.notices=[];});
  await advance(600);check((await state()).projectiles.beams.length===0,'beam charges before emission');
  await advance(600);await shot('03-stream-begins');const start=await state(),beamId=start.projectiles.beams[0].id;
  await page.keyboard.down('s');await advance(400);await page.keyboard.up('s');await shot('04-stream-at-450ms');s=await state();
  check(s.projectiles.beams[0]?.id===beamId,'same stream entity remains active after 400 ms');
  check(s.projectiles.beams[0].y===s.player.y-8||Math.abs(s.projectiles.beams[0].y-(s.player.y-8))<.06,'stream origin follows the moving character');
  check(s.projectiles.beams[0].ticks>start.projectiles.beams[0].ticks&&s.enemies[0].hp<start.enemies[0].hp,'sustained stream deals later damage ticks, not one burst');
  await page.keyboard.press('p');const paused=await state();await advance(500);s=await state();
  check(JSON.stringify(s.projectiles)===JSON.stringify(paused.projectiles)&&s.view.camera.x===paused.view.camera.x,'pause freezes stream and camera');
  check(await page.evaluate(()=>__test.audio.beamSource===null),'pause stops the sustained audio source');
  await page.locator('#resume').click();await advance(450);await shot('05-stream-at-900ms');
  check((await state()).projectiles.beams[0]?.id===beamId,'one stream is still visible around 900 ms');
  await advance(300);check(!(await state()).projectiles.beams.some(b=>b.id===beamId),'stream eventually ends instead of leaking forever');

  // Death fixture: verify both a native death sequence (Fly) and fallback body recoil (Gaper).
  await page.evaluate(()=>{__test.start(42);const g=__test.game;for(const room of g.rooms)room.spawn=999;g.autoAim=false;g.player.invuln=100;g.notices=[];
    for(const [kind,x] of [['gaper',300],['fly',350],['pooter',400]]){const e=g.spawn(kind,{x,y:144});g.damageEnemy(e,999);}__test.draw();});
  await shot('06-death-start');s=await state();
  check(s.deaths.length===3&&s.enemyCount===0,'dead entities immediately stop combat but remain for their death visuals');
  check(s.view.deathEffects===15&&s.view.bloodStains===3,'native blood clouds, gibs and stains are created');
  await advance(200);await shot('07-death-200ms');check((await state()).deaths.length===3&&(await state()).view.deathEffects>0,'body and blood effects persist beyond one frame');
  await advance(350);await shot('08-death-550ms');check((await state()).view.deathEffects>0,'gibs continue after the initial blood cloud');
  await advance(900);await shot('09-death-settled');s=await state();
  check(s.deaths.length===0&&s.view.deathEffects===0&&s.view.bloodStains===3,'temporary effects expire while blood remains on the floor');
  const changedPixels=await page.evaluate(()=>{const r=__test.renderer,g=__test.game;r.draw(g);const before=r.ctx.getImageData(0,0,800,500).data,stains=r.stains;r.stains=[];r.draw(g);const after=r.ctx.getImageData(0,0,800,500).data;r.stains=stains;r.draw(g);let changed=0;for(let i=0;i<before.length;i+=4)if(Math.abs(before[i]-after[i])+Math.abs(before[i+1]-after[i+1])+Math.abs(before[i+2]-after[i+2])>20)changed++;return changed;});
  check(changedPixels>100,'persistent native blood stains visibly change canvas pixels, not just state counters');
  await page.keyboard.down('d');await advance(3600);await page.keyboard.up('d');s=await state();
  check(s.room===1&&s.view.bloodStains===3,'crossing rooms does not erase blood trails');
  const point=await page.evaluate(()=>{const r=__test.renderer,rect=r.canvas.getBoundingClientRect();return {actual:r.worldFromClient(rect.left+rect.width/2,rect.top+rect.height*((r.viewport.top+r.viewport.bottom)/2)/r.viewport.height),expected:r.camera};});
  check(Math.abs(point.actual.x-point.expected.x)<.001&&Math.abs(point.actual.y-point.expected.y)<.001,'screen-to-world coordinates track the scrolling camera');
  check(errors.length===0,'no console or page errors');
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({checks,errors,states},null,2));console.log(JSON.stringify({passed:checks.length,errors}));
}catch(error){await page.screenshot({path:path.join(out,'FAIL.png')});fs.writeFileSync(path.join(out,'failure.json'),JSON.stringify({message:error.message,checks,errors,state:await state()},null,2));throw error;}
finally{await browser.close();}
