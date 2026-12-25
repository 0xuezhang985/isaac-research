import fs from 'node:fs';
import assert from 'node:assert/strict';
import {fileURLToPath} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const evidence=JSON.parse(fs.readFileSync(new URL('./native-playback.json',import.meta.url)));
const browser=await chromium.launch(),errors=[];
try{
  const page=await browser.newPage({viewport:{width:1440,height:900}});page.on('pageerror',e=>errors.push(String(e)));
  await page.goto('http://127.0.0.1:8162/?test&v=1.03.12');await page.waitForFunction(()=>window.__test);
  await page.click('#start');
  const diff=await page.evaluate(async rows=>{
    const m=await import('/native-animation-playback.js'),bad=[];let operations=0;
    for(const [i,row] of rows.entries()){
      const base=m.nativeAnimationState(),overlay=m.nativeAnimationState(),a=row.input.animations;
      for(const [j,op] of row.input.operations.entries()){
        if(op.op==='play')m.nativePlayAnimation(base,a,op.name,op.force);
        else if(op.op==='overlay')m.nativePlayAnimation(overlay,a,op.name,true);
        else if(op.op==='stop')base.playing=false;
        else if(op.op==='seek'||op.op==='setFrame')m.nativeSeekAnimation(base,a,op.frame);
        else if(op.op==='update'&&op.loaded!==false){m.nativeUpdateAnimation(base,a,op.speed);m.nativeUpdateAnimation(overlay,a,op.speed);}
        operations++;if(JSON.stringify({base,overlay})!==JSON.stringify(row.outputs[j]))bad.push({case:i,operation:j});
      }
    }return {cases:rows.length,operations,bad};
  },evidence.cases);
  assert.deepEqual(diff.bad,[]);assert.equal(diff.operations,3343);
  const runtime=await page.evaluate(()=>{
    window.__test.start(7);const g=window.__test.game;g.setSpawning({rate:0});g.autoAim=false;g.player.damageCooldown=1e6;g.floorTime=10;
    for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();
    const e=g.spawn('darkEsau',{x:g.player.x-64,y:g.player.y}),completed=[];let maxFrame=0;
    for(let i=0;i<360;i++){
      g.step(1/30);if(e.animationFrame!==e.darkEsauAnimation.frame)throw Error('display mirror drift');
      if(e.animationFrame>=g.data.actors.darkEsau.animations[e.animation].length)throw Error('invalid source frame');
      if(!e.darkEsauAnimation.playing)completed.push({animation:e.animation,frame:e.animationFrame});maxFrame=Math.max(maxFrame,e.animationFrame);
    }
    window.__test.draw();return {completed,maxFrame,frameErrors:window.__frameErrors,version:JSON.parse(window.render_game_to_text()).version};
  });
  assert.equal(runtime.version,'1.03.12');assert.equal(runtime.frameErrors,0);assert.ok(runtime.completed.some(x=>x.animation==='Charge'&&x.frame===24));
  assert.ok(runtime.completed.some(x=>x.animation==='DashEnd'&&x.frame===19));assert.deepEqual(errors,[]);
  await page.screenshot({path:fileURLToPath(new URL('./playback-runtime.png',import.meta.url))});
  const report={diff,runtime,errors,nativeSchedulerVerified:false};fs.writeFileSync(new URL('./playback-browser.json',import.meta.url),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify(report));
}finally{await browser.close();}
