import fs from 'node:fs';
import assert from 'node:assert/strict';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const proof=JSON.parse(fs.readFileSync(new URL('./native-sync.json',import.meta.url),'utf8'));
const browser=await chromium.launch(),errors=[];
try{
 const page=await browser.newPage();page.on('pageerror',e=>errors.push(String(e)));
 await page.goto('http://127.0.0.1:8162/?test&seed=7');await page.waitForFunction(()=>window.__test);
 const report=await page.evaluate(async cases=>{
  const {nativeCostumeSync}=await import('/native-costume-sync.js');let mismatches=[];
  for(const [i,c]of cases.entries())if(JSON.stringify(nativeCostumeSync(c.input))!==JSON.stringify(c.native))mismatches.push(i);
  return {cases:cases.length,mismatches,runtimeIntegrated:false};
 },proof.cases);
 report.errors=errors;fs.writeFileSync(new URL('./model-browser.json',import.meta.url),JSON.stringify(report,null,2)+'\n');
 assert.equal(report.cases,268);assert.deepEqual(report.mismatches,[]);assert.deepEqual(errors,[]);console.log(JSON.stringify(report));
}finally{await browser.close();}
