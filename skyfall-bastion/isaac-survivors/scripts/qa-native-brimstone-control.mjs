import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import fs from 'node:fs/promises';
const browser=await chromium.launch({headless:true}),page=await browser.newPage(),errors=[];
page.on('pageerror',e=>errors.push(e.message));page.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
try{
  await page.goto('http://127.0.0.1:8162/?test&v=0.5.0');
  const result=await page.evaluate(async()=>{
    const {replayBrimstoneControlFixture}=await import('/scripts/native-brimstone-control-fixture.js');
    const {createNativeWeaponFlags}=await import('/native-weapon-flags.js');
    const control=await (await fetch('/qa/native-brimstone-control-evidence.json')).json(),flags=await (await fetch('/qa/native-weapon-flags-evidence.json')).json();
    const counts={},failures=[];
    for(const [i,row] of control.cases.entries()){
      const actual=replayBrimstoneControlFixture(row);counts[row.mode]=(counts[row.mode]??0)+1;
      if(JSON.stringify(actual)!==JSON.stringify(row.native))failures.push({i,mode:row.mode,actual,expected:row.native});
    }
    for(const [i,row] of flags.cases.entries())if(createNativeWeaponFlags(row.input).weaponFlags(row.query.index)!==row.native)failures.push({i,mode:'weaponFlags'});
    return {controlCases:control.cases.length,flagsCases:flags.cases.length,counts,mismatches:failures.length,failures:failures.slice(0,3)};
  });
  const output={...result,errors,scope:'Prepared-state weapon control and real ownership-driven flag production; not complete firing, hits, animation or original engine timing.'};
  await fs.writeFile(new URL('../qa/native-brimstone/browser.json',import.meta.url),JSON.stringify(output,null,2)+'\n','utf8');
  console.log(JSON.stringify(output));if(result.mismatches||errors.length)process.exitCode=1;
}finally{await browser.close();}
