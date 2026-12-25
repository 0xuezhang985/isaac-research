// Prove the single-file build can play without a sibling file or a network connection.
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import assert from 'node:assert/strict';
import {createHash} from 'node:crypto';
import {fileURLToPath,pathToFileURL} from 'node:url';
import {chromium} from 'file:///C:/Users/PC/.codex/skills/develop-web-game/node_modules/playwright/index.mjs';
import {VERSION} from '../content.js';
const label=process.argv[2],qa=fs.realpathSync(fileURLToPath(new URL('../qa/',import.meta.url)));
if(!label||!/^[a-z0-9][a-z0-9-]*$/.test(label))throw Error('Supply an existing QA run label.');
const parent=fs.realpathSync(path.join(qa,label));assert.equal(path.dirname(parent),qa);
const out=path.join(parent,'isolated');fs.mkdirSync(out);
const tmp=fs.mkdtempSync(path.join(os.tmpdir(),'skyfall-portable-')),pack=path.join(tmp,'game.html');
let browser;
try{
  fs.copyFileSync(new URL('../SKYFALL-DESCENT.html',import.meta.url),pack,fs.constants.COPYFILE_EXCL);
  assert.deepEqual(fs.readdirSync(tmp),['game.html']);
  const url=pathToFileURL(pack),href=url.href+'?seed=23',errors=[],forbidden=[],access={document:0,inline:0};
  const permit=u=>u===href||u===url.href||/^(data:|blob:)/.test(u);
  browser=await chromium.launch();const ctx=await browser.newContext({offline:true,serviceWorkers:'block',viewport:{width:1280,height:800}});
  ctx.on('request',r=>{const u=r.url();if(!permit(u))forbidden.push(u);else if(u.startsWith('file:'))access.document++;else access.inline++;});
  await ctx.route('**/*',r=>permit(r.request().url())?r.continue():r.abort());
  const p=await ctx.newPage();p.on('pageerror',e=>errors.push(e.message));p.on('console',m=>{if(m.type()==='error')errors.push(m.text());});
  await p.goto(href);await p.waitForFunction(()=>typeof window.render_game_to_text==='function');
  assert.ok(await p.evaluate(()=>window.__test===undefined&&!navigator.onLine));await p.click('#start');
  const snapshot=()=>p.evaluate(()=>{const {version,player:{x,y},floor,room,mode,time,expedition:{enabled},fault}=JSON.parse(window.render_game_to_text());return {version,x,y,floor,room,mode,time,enabled,fault,frameErrors:window.__frameErrors};});
  const before=await snapshot();await p.keyboard.down('d');
  try{await p.waitForFunction(x=>JSON.parse(window.render_game_to_text()).player.x>x+30,before.x,{timeout:5000});}finally{await p.keyboard.up('d');}
  const manual=await snapshot();await p.click('#expedition');
  await p.waitForFunction(()=>{const g=JSON.parse(window.render_game_to_text());return g.expedition.enabled&&g.time>3;},{},{timeout:12000});
  const after=await snapshot();assert.equal(after.version,VERSION);assert.ok(after.enabled&&!after.fault&&!after.frameErrors);
  await p.screenshot({path:path.join(out,'play.png')});assert.deepEqual(forbidden,[]);assert.deepEqual(errors,[]);assert.ok(access.document>=1);
  const report={version:VERSION,sha256:createHash('sha256').update(fs.readFileSync(pack)).digest('hex'),soleFile:'game.html',
    offline:true,normalClock:true,debugHooks:false,access,forbidden,errors,before,manual,after};
  fs.writeFileSync(path.join(out,'report.json'),JSON.stringify(report,null,2)+'\n');console.log(VERSION,report.sha256,access);
}finally{
  try{await browser?.close();}finally{
    if(fs.existsSync(pack))fs.unlinkSync(pack);fs.rmdirSync(tmp); // remove only this verification's copy and its empty directory
  }
}
