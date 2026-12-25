import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs/promises';
const browser=await chromium.launch({headless:true}),page=await browser.newPage(),errors=[];
page.on('pageerror',e=>errors.push(e.message));
try{
  await page.goto('http://127.0.0.1:8162/?test&v=0.5.0');
  const result=await page.evaluate(async()=>{
    const {replayTimeScaleFixture,replayTimedMotionFixture}=await import('/scripts/native-time-scale-fixture.js');
    const e=await (await fetch('/qa/native-time-scale-evidence.json')).json(),motion=await (await fetch('/qa/native-motion-time-scale-evidence.json')).json();
    const counts={},failures=[];let extendedMotion=0;
    for(const [i,row] of e.cases.entries()){
      const actual=replayTimeScaleFixture(row);counts[row.query.mode]=(counts[row.query.mode]??0)+1;
      if(JSON.stringify(actual)!==JSON.stringify({native:row.native,trace:row.trace}))failures.push({i,label:row.label});
    }
    for(const [mode,rows] of Object.entries(motion.cases))for(const row of rows){
      if(row.input.timeScaleCase===undefined&&!row.input.wideStep)continue;extendedMotion++;
      if(JSON.stringify(replayTimedMotionFixture(mode,row,e))!==JSON.stringify(row.bits))failures.push({mode,input:row.input});
    }
    return {counts,total:e.cases.length,extendedMotion,mismatches:failures.length,failures:failures.slice(0,3)};
  });
  const output={...result,errors,scope:'Initialized snapshot arithmetic; not complete PlayerUpdate scheduling. Demo uses only the shared Stop Watch factor.'};
  await fs.writeFile(new URL('../qa/native-time-scale/browser.json',import.meta.url),JSON.stringify(output,null,2)+'\n','utf8');
  console.log(JSON.stringify(output));if(result.mismatches||errors.length)process.exitCode=1;
}finally{await browser.close();}
