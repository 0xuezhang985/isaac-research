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
    const {replayInventoryFixture}=await import('/scripts/native-inventory-fixture.js');
    const response=await fetch('/qa/native-inventory-evidence.json');if(!response.ok)throw Error(`Inventory fixture HTTP ${response.status}`);
    const evidence=await response.json(),counts={},failures=[];
    for(const [i,row] of evidence.cases.entries()){
      const actual=replayInventoryFixture(row);counts[row.query.mode]=(counts[row.query.mode]??0)+1;
      if(actual.native!==row.native||JSON.stringify(actual.trace)!==JSON.stringify(row.trace))failures.push({index:i,label:row.label,actual,expected:{native:row.native,trace:row.trace}});
    }
    return {counts,total:evidence.cases.length,mismatches:failures.length,failures:failures.slice(0,3),userAgent:navigator.userAgent};
  });
  const output={...result,pageErrors:errors,scope:'Native-derived inventory query and real crush-chain numerical fixtures only; trinket callbacks synthetic; not item acquisition/effect lifecycles or playable runtime integration'};
  await fs.mkdir(path.join(root,'qa/native-inventory'),{recursive:true});await fs.writeFile(path.join(root,'qa/native-inventory/browser-inventory.json'),JSON.stringify(output,null,2)+'\n','utf8');console.log(JSON.stringify(output));
  if(output.mismatches||errors.length)process.exitCode=1;
}finally{await browser.close();}
