import assert from 'node:assert/strict';
import fs from 'node:fs';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
const launch=chromium.launch.bind(chromium);let detected=false;
chromium.launch=async(...args)=>{const browser=await launch(...args),newPage=browser.newPage.bind(browser);browser.newPage=async(...args)=>{const page=await newPage(...args);await page.addInitScript(()=>{window.requestAnimationFrame=()=>1;});return page;};return browser;};
try{await import('../smoke.mjs');}catch(error){assert.match(error.message,/normal game clock advances/);detected=true;}
finally{chromium.launch=launch;}
assert.equal(detected,true,'a frozen RAF must fail the smoke gate');
fs.writeFileSync(new URL('smoke-negative.json',import.meta.url),JSON.stringify({mutation:'requestAnimationFrame disabled',detected,at:new Date().toISOString()},null,2)+'\n');console.log('Frozen RAF correctly rejected');
