import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs/promises';
import crypto from 'node:crypto';
const browser=await chromium.launch({headless:true}),page=await browser.newPage(),errors=[];
page.on('pageerror',e=>errors.push(e.message));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
try{
  await page.goto('http://127.0.0.1:8162/?test&v=0.5.0');
  const result=await page.evaluate(async()=>{
    const {replayFireRateFixture}=await import('/scripts/native-fire-rate-fixture.js');
    const response=await fetch('/qa/native-fire-rate-evidence.json');if(!response.ok)throw new Error('Missing native fire-rate evidence');
    const evidence=await response.json(),failures=[];
    for(const [i,row] of evidence.cases.entries()){
      const actual=replayFireRateFixture(row);
      if(JSON.stringify(actual)!==JSON.stringify(row.native))failures.push({i,actual,expected:row.native});
    }
    return {totalCases:evidence.cases.length,mismatches:failures.length,failures:failures.slice(0,3)};
  });
  const hashes={};for(const p of ['native-fire-rate.js','scripts/native-fire-rate-fixture.js','qa/native-fire-rate-evidence.json'])hashes[p]=crypto.createHash('sha256').update(await fs.readFile(new URL('../'+p,import.meta.url))).digest('hex');
  const output={...result,errors,hashes,scope:'Prepared-T arithmetic curve only; no final MaxFireDelay, native item effects or gameplay integration.'};
  await fs.mkdir(new URL('../qa/native-fire-rate/',import.meta.url),{recursive:true});
  await fs.writeFile(new URL('../qa/native-fire-rate/browser.json',import.meta.url),JSON.stringify(output,null,2)+'\n','utf8');
  console.log(JSON.stringify(output));if(result.mismatches||errors.length)process.exitCode=1;
}finally{await browser.close();}
