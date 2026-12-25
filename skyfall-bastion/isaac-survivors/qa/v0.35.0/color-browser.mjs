import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath,pathToFileURL} from 'node:url';
const out=path.dirname(fileURLToPath(import.meta.url)),root=path.resolve(out,'../..'),checks=[],errors=[],states={},pixels={};
const check=(v,n)=>{if(!v)throw Error(n);checks.push(n);};
const browser=await chromium.launch({headless:true});
const watch=p=>{p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});};
const page=await browser.newPage({viewport:{width:1440,height:900}});watch(page);
const state=p=>p.evaluate(()=>JSON.parse(render_game_to_text()));
try{
  await page.goto('http://127.0.0.1:8162/?test&seed=1&v=0.35.0');await page.waitForFunction(()=>window.__test);
  await page.selectOption('#trial-item','3');await page.click('#trial-start');
  check(!(await state(page)).items[3],'Spoon trial begins without free equipment');
  await page.keyboard.down('d');await page.evaluate(()=>advanceTime(1000));await page.keyboard.up('d');
  check((await state(page)).items[3]===1,'Real WASD contact picks up Spoon');
  await page.evaluate(()=>{__test.game.shoot(0);__test.draw();});
  // 0.20.0 tears store the 11 native Color fields as Float32 (TearParams), so compare numerically instead of by text.
  const spoon=await page.evaluate(()=>JSON.parse(render_game_to_text()).projectiles.friendlyColors.map(s=>s.split(',').map(Number)));
  check(spoon.some(c=>c.length===11&&c.every((v,i)=>Math.abs(v-[0.4,0.15,0.38,1,0,0,0,0,0.27843,0,0.4549][i])<1e-6)),'Contact pickup gives new shots the native Spoon Bender colour');
  await page.click('#language');check((await page.locator('#item-tooltip').textContent()).includes('紫色'),'Chinese preview describes purple weapons');
  await page.click('#pause');await page.click('#pause-restart');
  check(!(await state(page)).items[3],'Restart removes previously collected Spoon');
  await page.click('#language');
  // Fixed positions below are disclosed renderer fixtures, not natural/native evidence.
  for(const spec of [
    {name:'blue-tear',items:[],want:'blue'},
    {name:'purple-tear',items:[3],want:'purple',native:true},
    {name:'purple-blood-tear',items:[7,3],want:'purple',native:true},
    {name:'purple-scythe',items:[237,3],want:'purple',native:true},
    {name:'red-beam',items:[118],want:'red',beam:true},
    {name:'purple-curved-beam',items:[118,3],want:'purple',beam:true,curve:true},
    {name:'purple-straight-beam',items:[118,3],want:'purple',beam:true},
    {name:'sacred-heart-beam',items:[118,182],want:'red',beam:true,curve:true},
    {name:'unaffected-familiar',items:[3],want:'blue',familiar:true},
  ]){
    const result=await page.evaluate(spec=>{
      __test.start(1);const g=__test.game,r=__test.renderer;
      for(const room of g.rooms){room.enemies=[];room.rocks=[];room.pickups=[];room.chests=[];room.spawn=999;}
      g.player.x=120;g.player.y=224;for(const id of spec.items)g.addItem(id);g.notices=[];g.lastItem=null;
      if(spec.curve)for(const pos of [{x:220,y:224},{x:400,y:294}]){const e=g.spawn('gaper',pos);e.hp=e.maxHp=1000;}
      g.shoot(0,g.player,g.stats.damage,!!spec.familiar);
      if(spec.beam){g.updateBeams(.22);if(!spec.curve){g.beams[0].homing=false;g.beams[0].points=null;}} // explicitly cover the straight renderer branch
      else{g.shots[0].x=260;g.shots[0].y=224;}
      r.camera={x:352,y:224};__test.draw();
      const canvas=document.createElement('canvas');canvas.width=800;canvas.height=500;
      const original=r.ctx;r.ctx=canvas.getContext('2d');r.ctx.imageSmoothingEnabled=false;
      const draw=()=>{if(spec.beam)r.beam(g.beams[0]);else {const s=g.shots[0],key=s.scythe?'scythe':g.items[7]?'bloodTear':'tear';r.actor(key,s.scythe?'Rotate':`${key==='bloodTear'?'Blood':'Regular'}Tear${Math.min(13,Math.max(1,Math.round(s.r)))}`,s.age,s.x,s.y,1,{color:s.color});}};
      let actual,plain,cacheBefore,cacheAfter;
      try{draw();actual=r.ctx.getImageData(0,0,800,500).data;cacheBefore=r.tints.size;draw();cacheAfter=r.tints.size;
        r.ctx.clearRect(0,0,800,500);const projectile=spec.beam?g.beams[0]:g.shots[0],color=projectile.color;projectile.color=null;draw();plain=r.ctx.getImageData(0,0,800,500).data;projectile.color=color;
      }finally{r.ctx=original;}
      const counts={purple:0,red:0,blue:0,visible:0,alphaDifferences:0};
      for(let i=0;i<actual.length;i+=4){if(actual[i+3]!==plain[i+3])counts.alphaDifferences++;if(actual[i+3]<30)continue;counts.visible++;const [red,green,blue]=actual.subarray(i,i+3);if(red>green+20&&blue>green+20)counts.purple++;if(red>blue+20)counts.red++;if(blue>red+20&&green>=red)counts.blue++;}
      // 0.20.0 tears: every opaque pixel must equal plain*tint + offset*255 (native Color fields), within rounding.
      let nativeMismatches=0;const nc=spec.native?g.shots[0].color:null;
      if(nc)for(let i=0;i<actual.length;i+=4){if(plain[i+3]!==255)continue;for(let k=0;k<3;k++){const want=Math.max(0,Math.min(255,Math.round(plain[i+k]*nc[k]+nc[8+k]*255)));if(Math.abs(actual[i+k]-want)>2)nativeMismatches++;}}
      return {counts,cacheBefore,cacheAfter,nativeMismatches,state:JSON.parse(render_game_to_text())};
    },spec);
    pixels[spec.name]=result.counts;states[spec.name]=result.state;
    check(result.counts[spec.want]>5,spec.name+' actual pixels are '+spec.want);
    check(result.counts.alphaDifferences===0,spec.name+' silhouette / alpha preserved');
    check(result.cacheBefore===result.cacheAfter,spec.name+' palette canvas reused, no per-frame recolor');
    if(spec.native)check(result.nativeMismatches===0,spec.name+' pixels equal the native colour transform');
    else if(spec.want==='purple')check(result.counts.red===0,spec.name+' has no unconverted red pixels');
    if(['purple-tear','purple-curved-beam','red-beam'].includes(spec.name))await page.screenshot({path:path.join(out,spec.name+'.png')});
  }
  const offline=await browser.newContext({offline:true,viewport:{width:1280,height:800}}),q=await offline.newPage(),network=[];watch(q);
  await offline.route(/^https?:/,r=>{network.push(r.request().url());return r.abort();});
  const isolated=path.join(out,'color-isolated');fs.mkdirSync(isolated,{recursive:true});const file=path.join(isolated,'SKYFALL-DESCENT.html');fs.copyFileSync(path.join(root,'SKYFALL-DESCENT.html'),file);
  await q.goto(pathToFileURL(file).href+'?test&seed=1');await q.waitForFunction(()=>window.__test);await q.selectOption('#trial-item','118+3');await q.click('#trial-start');
  await q.keyboard.down('d');await q.evaluate(()=>advanceTime(1000));await q.keyboard.up('d');
  const off=await q.evaluate(()=>{const g=__test.game,r=__test.renderer;g.shoot(0);g.updateBeams(.2);__test.draw();const image=r.images[r.data.actors.brimstone.sheets['0']],c=r.tinted(image,{},g.beams[0].color),p=c.getContext('2d').getImageData(0,0,c.width,c.height).data;let purple=0;for(let i=0;i<p.length;i+=4)if(p[i+3]&&p[i]>p[i+1]+20&&p[i+2]>p[i+1]+20)purple++;return {version:JSON.parse(render_game_to_text()).version,color:g.beams[0].color,purple};});
  check(off.version==='0.35.0'&&off.color==='purple'&&off.purple>50,'Isolated offline bundle renders real purple beam pixels');
  check(network.length===0,'Offline bundle makes no HTTP requests');await q.screenshot({path:path.join(out,'offline-color.png')});await offline.close();
  check(errors.length===0,'No browser errors');
}finally{fs.writeFileSync(path.join(out,'color-browser-results.json'),JSON.stringify({checks,errors,pixels,states},null,2));await browser.close();}
console.log(JSON.stringify({checks:checks.length,errors,pixels}));
