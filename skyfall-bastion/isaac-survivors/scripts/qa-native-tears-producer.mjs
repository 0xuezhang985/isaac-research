import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs/promises';
import crypto from 'node:crypto';
const browser=await chromium.launch({headless:true}),page=await browser.newPage(),errors=[];
page.on('pageerror',e=>errors.push(String(e)));
page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
try{
  await page.goto('http://127.0.0.1:8162/?v=0.5.0&test&seed=42',{waitUntil:'networkidle'});
  const result=await page.evaluate(async()=>{
    const {replayTearsProducerFixture}=await import('/scripts/native-tears-producer-fixture.js');
    const response=await fetch('/qa/native-tears-producer-evidence.json');if(!response.ok)throw Error(`Tears evidence HTTP ${response.status}`);
    const e=await response.json(),failures=[];
    for(const [i,r] of e.cases.entries()){
      const actual=replayTearsProducerFixture(r);
      if(JSON.stringify(actual)!==JSON.stringify({native:r.native,trace:r.trace}))failures.push({index:i,label:r.label,actual,expected:r.native});
    }
    return {total:e.cases.length,mismatches:failures.length,failures:failures.slice(0,5),userAgent:navigator.userAgent};
  });
  const hashes={},servedMatches={};
  for(const path of ['native-tears-producer.js','native-fire-rate.js','scripts/native-tears-producer-fixture.js','qa/native-tears-producer-evidence.json']){
    const local=await fs.readFile(new URL('../'+path,import.meta.url)),served=await page.request.get('http://127.0.0.1:8162/'+path);
    hashes[path]=crypto.createHash('sha256').update(local).digest('hex');servedMatches[path]=served.ok()&&local.equals(await served.body());
  }
  const output={...result,pageErrors:errors,hashes,servedMatches,scope:'Native cache prelude and tears curve, not post-curve modifiers/final MaxFireDelay or playable runtime'};
  await fs.writeFile(new URL('../qa/native-tears-producer/browser.json',import.meta.url),JSON.stringify(output,null,2)+'\n','utf8');console.log(JSON.stringify(output));
  if(result.mismatches||errors.length||Object.values(servedMatches).some(v=>!v))process.exitCode=1;
}finally{await browser.close();}
