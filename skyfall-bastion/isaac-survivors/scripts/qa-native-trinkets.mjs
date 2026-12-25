import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs/promises';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..');
const browser=await chromium.launch({headless:true}),page=await browser.newPage({viewport:{width:1280,height:800}}),errors=[];
page.on('pageerror',err=>errors.push(String(err)));
try{
  await page.goto('http://127.0.0.1:8162/?v=0.4.0&test&seed=42',{waitUntil:'networkidle'});
  const result=await page.evaluate(async()=>{
    const {replayTrinketFixture}=await import('/scripts/native-trinkets-fixture.js');
    const response=await fetch('/qa/native-trinkets-evidence.json');if(!response.ok)throw Error(`Trinket fixture HTTP ${response.status}`);
    const evidence=await response.json(),counts={},failures=[];
    for(const [i,row] of evidence.cases.entries()){
      const actual=replayTrinketFixture(row);counts[row.query.mode]=(counts[row.query.mode]??0)+1;
      if(JSON.stringify(actual)!==JSON.stringify({native:row.native,trace:row.trace}))failures.push({index:i,label:row.label,actual,expected:{native:row.native,trace:row.trace}});
    }
    return {counts,total:evidence.cases.length,mismatches:failures.length,failures:failures.slice(0,3),userAgent:navigator.userAgent};
  });
  const output={...result,pageErrors:errors,scope:'Native-derived trinket/inventory/room lookup queries with zero replaced query callbacks; synthetic initialized snapshots, not acquisition or playable runtime integration'};
  await fs.mkdir(path.join(root,'qa/native-trinkets'),{recursive:true});await fs.writeFile(path.join(root,'qa/native-trinkets/browser-trinkets.json'),JSON.stringify(output,null,2)+'\n','utf8');console.log(JSON.stringify(output));
  if(output.mismatches||errors.length)process.exitCode=1;
}finally{await browser.close();}
