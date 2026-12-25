// Native numerical/lifecycle-dispatch fixtures in Chromium, not full game parity.
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs/promises';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..');
const browser=await chromium.launch({headless:true});
const page=await browser.newPage({viewport:{width:1280,height:800}}),errors=[];
page.on('pageerror',err=>errors.push(String(err)));
try{
  await page.goto('http://127.0.0.1:8162/?v=0.4.0&test&seed=42',{waitUntil:'networkidle'});
  const result=await page.evaluate(async()=>{
    const {replayCollisionFixture}=await import('/scripts/native-player-collision-fixture.js');
    const response=await fetch('/qa/native-player-collision-evidence.json');
    if(!response.ok)throw Error(`Native fixtures HTTP ${response.status}`);
    const evidence=await response.json(),counts={collision:0,crush:0,bridge:0},failures=[];
    const canonical=v=>Array.isArray(v)?v.map(canonical):v&&typeof v==='object'?Object.fromEntries(Object.keys(v).sort().map(k=>[k,canonical(v[k])])):v;
    for(const [i,row] of evidence.cases.entries()){
      const actual=replayCollisionFixture(row);counts[row.mode]++;
      if(JSON.stringify(canonical(actual))!==JSON.stringify(canonical(row.native)))failures.push({index:i,label:row.label,actual,expected:row.native});
    }
    return {counts,total:evidence.cases.length,mismatches:failures.length,failures:failures.slice(0,3),userAgent:navigator.userAgent};
  });
  const output={...result,pageErrors:errors,scope:'Browser numerical and callback-dispatch fixtures; lifecycle callbacks are synthetic and the new module is NOT integrated into playable game.js'};
  await fs.mkdir(path.join(root,'qa/native-player-collision'),{recursive:true});
  await fs.writeFile(path.join(root,'qa/native-player-collision/browser-collision.json'),JSON.stringify(output,null,2)+'\n','utf8');
  console.log(JSON.stringify(output));if(output.mismatches||errors.length)process.exitCode=1;
}finally{await browser.close();}
