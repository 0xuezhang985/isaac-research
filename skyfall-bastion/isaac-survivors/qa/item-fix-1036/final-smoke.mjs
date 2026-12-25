import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const browser=await chromium.launch(),errors=[];
try{
 const page=await browser.newPage({viewport:{width:1280,height:800}});page.on('pageerror',e=>errors.push(String(e)));
 await page.goto('http://127.0.0.1:8162/?v=1.03.6&test&seed=7');await page.waitForFunction(()=>window.__test);await page.click('#start');
 const x=await page.evaluate(()=>window.__test.game.player.x);await page.keyboard.down('d');await page.evaluate(()=>window.advanceTime(350));await page.keyboard.up('d');
 const state=await page.evaluate(()=>JSON.parse(window.render_game_to_text()));assert.equal(state.version,'1.03.6');assert.equal(state.fault,null);assert.ok(state.player.x>x);assert.deepEqual(errors,[]);
 const health=await (await page.request.get('http://127.0.0.1:8162/health')).json();
 await page.screenshot({path:fileURLToPath(new URL('./final-smoke.png',import.meta.url))});fs.writeFileSync(new URL('./final-smoke.json',import.meta.url),JSON.stringify({state,health,errors,manualClock:true,actualKeyboardInput:true},null,2));
 fs.writeFileSync(new URL('./service.json',import.meta.url),JSON.stringify({health,gameRuntimeVersion:state.version,restarted:false,restartBlockedByExecutionPolicy:true,duplicateServerStarted:false,note:'Static host serves current 1.03.6 files; its startup-cached health version is 1.03.5. Manual restart remains necessary to synchronize health metadata.'},null,2));console.log(JSON.stringify({gameVersion:state.version,healthVersion:health.version,mode:state.mode,errors}));
}finally{await browser.close();}
