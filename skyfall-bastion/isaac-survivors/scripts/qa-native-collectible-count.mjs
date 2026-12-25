import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs/promises';
const browser=await chromium.launch({headless:true}),page=await browser.newPage(),errors=[];
page.on('pageerror',e=>errors.push(String(e)));
try{
  await page.goto('http://127.0.0.1:8162/?v=0.5.0&test&seed=42',{waitUntil:'networkidle'});
  const result=await page.evaluate(async()=>{
    const {replayCollectibleCountFixture}=await import('/scripts/native-collectible-count-fixture.js');
    const response=await fetch('/qa/native-collectible-count-evidence.json');if(!response.ok)throw Error(`Quantity evidence HTTP ${response.status}`);
    const e=await response.json(),failures=[],counts={};
    for(const [i,r] of e.cases.entries()){
      const actual=replayCollectibleCountFixture(r);counts[r.query.mode]=(counts[r.query.mode]??0)+1;
      if(JSON.stringify(actual)!==JSON.stringify({native:r.native,trace:r.trace}))failures.push({index:i,label:r.label,actual,expected:r.native});
    }
    return {total:e.cases.length,counts,mismatches:failures.length,failures:failures.slice(0,5),userAgent:navigator.userAgent};
  });
  const output={...result,pageErrors:errors,scope:'Original quantity query replay; initialized snapshots, not item effects or playable integration'};
  await fs.writeFile(new URL('../qa/native-collectible-count/browser.json',import.meta.url),JSON.stringify(output,null,2)+'\n','utf8');console.log(JSON.stringify(output));
  if(result.mismatches||errors.length)process.exitCode=1;
}finally{await browser.close();}
