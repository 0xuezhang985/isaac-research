import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs/promises';
const browser=await chromium.launch({headless:true}),page=await browser.newPage(),errors=[];
page.on('pageerror',e=>errors.push(e.message));
page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
try{
  await page.goto('http://127.0.0.1:8162/?test&v=0.5.0');
  const result=await page.evaluate(async()=>{
    const {replayLaserTimingFixture}=await import('/scripts/native-laser-timing-fixture.js');
    const evidence=await (await fetch('/qa/native-laser-timing-evidence.json')).json(),counts={},failures=[];
    for(const [i,row] of evidence.cases.entries()){
      const actual=replayLaserTimingFixture(row);counts[row.mode]=(counts[row.mode]??0)+1;
      if(JSON.stringify(actual)!==JSON.stringify(row.native))failures.push({i,mode:row.mode,label:row.label,actual,expected:row.native});
    }
    return {total:evidence.cases.length,counts,mismatches:failures.length,failures:failures.slice(0,3)};
  });
  const output={...result,errors,scope:'Isolated laser timing and dispatch, not complete weapon, damage or rendering; not imported into the demo.'};
  await fs.writeFile(new URL('../qa/native-laser/browser.json',import.meta.url),JSON.stringify(output,null,2)+'\n','utf8');
  console.log(JSON.stringify(output));if(result.mismatches||errors.length)process.exitCode=1;
}finally{await browser.close();}
