// Text-rendering guard: the bitmap font must lay out one glyph per character and paint one copy per line.
// The earlier "CJK ghosting" report turned out to be a downscaled screenshot preview artifact, so this script
// records crisp 1x/2x crops and fails if a line is ever drawn twice (run height or ink bands would grow).
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const here=path.dirname(fileURLToPath(import.meta.url)),out=path.join(here,'text-crispness');fs.mkdirSync(out,{recursive:true});
const checks=[],errors=[];
const check=(ok,name,detail)=>{if(!ok)throw new Error(name+': '+JSON.stringify(detail));checks.push(name);};
const browser=await chromium.launch({headless:true});
try{
  // 1) Layout invariants straight from the font: one glyph per character, no duplicated runs.
  const page=await browser.newPage({viewport:{width:1280,height:900}});
  page.on('pageerror',e=>errors.push(e.message));
  await page.goto('http://127.0.0.1:8162/?test&seed=7&v=0.23.0');await page.waitForFunction(()=>!!window.__test);
  const font=await page.evaluate(()=>{
    const f=__test.hudCanvas.font,langs=[...'增加3颗红心容器，回复3颗红心。获得 10 个炸弹（上限 99）。'];
    const cases=['增加3颗红心容器，回复3颗红心。','获得 10 个炸弹（上限 99）。','Flight: movement passes over rocks; walls still block.'];
    return cases.map(text=>{
      const lay=f.layout(text,'tempesta'),run=f.run(text,'tempesta','#efe2c8');
      return {text,chars:[...text].length,glyphs:lay.glyphs.length,layoutH:lay.layoutH??lay.height,runH:run.height,runW:run.width,layoutW:lay.width};
    });
  });
  for(const c of font){
    check(c.glyphs===c.chars,'one glyph per character: '+c.text,{glyphs:c.glyphs,chars:c.chars});
    check(c.runH===c.layoutH+8,'run canvas is the line plus the 4px pad, not a second copy: '+c.text,{runH:c.runH,layoutH:c.layoutH});
    check(c.runW===c.layoutW+8,'run width is the layout width plus pad: '+c.text,{runW:c.runW,layoutW:c.layoutW});
  }

  // 2) Ink bands inside a rendered line: a doubled line would show two separated bands of ink rows.
  const bands=await page.evaluate(()=>{
    const f=__test.hudCanvas.font,c=document.createElement('canvas'),ctx=c.getContext('2d');
    const text='增加3颗红心容器，回复3颗红心。',run=f.run(text,'tempesta','#efe2c8');
    c.width=run.width;c.height=run.height;ctx.drawImage(run,0,0);
    const data=ctx.getImageData(0,0,c.width,c.height).data,rows=[];
    for(let y=0;y<c.height;y++){let ink=0;for(let x=0;x<c.width;x++)if(data[(y*c.width+x)*4+3]>8)ink++;rows.push(ink);}
    let count=0,inBand=false;for(const ink of rows){if(ink>0&&!inBand){count++;inBand=true;}else if(ink===0)inBand=false;}
    return {rows:rows.length,bands:count,inkRows:rows.filter(r=>r>0).length};
  });
  check(bands.bands===1,'one vertical ink band per line',bands);

  // 3) Crisp crops for human review at 1x and at 2x.
  for(const dpr of [1,2]){
    const p=await browser.newPage({viewport:{width:1280,height:900},deviceScaleFactor:dpr});
    p.on('pageerror',e=>errors.push(e.message));
    await p.goto('http://127.0.0.1:8162/?test&seed=7&v=0.23.0');await p.waitForFunction(()=>!!window.__test);
    await p.evaluate(()=>{__test.start(7,'isaac');const g=__test.game;for(const r of g.rooms){r.enemies=[];r.spawn=999;}g.hostile=[];g.player.invuln=999;
      g.room.pickups=[{kind:'item',id:80,x:g.player.x+40,y:g.player.y,age:1}];document.querySelector('#language').click();});
    await p.evaluate(()=>advanceTime(60));
    const rect=await p.evaluate(()=>{const r=document.querySelector('#hud').getBoundingClientRect();return {x:r.x+Math.round(r.width*0.55),y:r.y+230,width:Math.round(r.width*0.45),height:300};});
    await p.screenshot({path:path.join(out,`tooltip-${dpr}x.png`),clip:rect});
    const info=await p.evaluate(()=>JSON.parse(render_game_to_text()).hud.item);
    check(info?.name==='契约','Chinese tooltip is showing',info?.name);
    await p.close();
  }
  check(errors.length===0,'no page errors',errors);
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify({version:'0.23.0',passed:checks.length,checks,font,bands,screenshots:fs.readdirSync(out).filter(f=>f.endsWith('.png'))},null,1));
  console.log(JSON.stringify({passed:checks.length,failed:0,font:font.map(f=>({chars:f.chars,glyphs:f.glyphs,runH:f.runH,layoutH:f.layoutH})),bands}));
}finally{await browser.close();}
