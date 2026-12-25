import {spawnSync} from 'node:child_process';
import fs from 'node:fs';
import {createHash} from 'node:crypto';
import path from 'node:path';
import {fileURLToPath} from 'node:url';
const root=path.resolve(path.dirname(fileURLToPath(import.meta.url)),'..');
const read=file=>fs.readFileSync(path.join(root,file),'utf8');
const data=JSON.parse(read('assets/data.json'));
const types={'.png':'image/png','.wav':'audio/wav'};
const inline=value=>{
  if(typeof value==='string'&&value.startsWith('assets/'))return `data:${types[path.extname(value)]};base64,${fs.readFileSync(path.join(root,value)).toString('base64')}`;
  if(Array.isArray(value))return value.map(inline);
  if(value&&typeof value==='object')return Object.fromEntries(Object.entries(value).map(([k,v])=>[k,inline(v)]));
  return value;
};
const moduleOrder=()=>{
  const seen=new Set(),order=[];
  const visit=file=>{
    if(seen.has(file))return;
    seen.add(file);
    const body=read(file);
    for(const m of body.matchAll(/^import[^;]*?from\s+'\.\/([^']+)';/gm))visit(m[1]);
    order.push(file);
  };
  visit('main.js');
  return order;
};
const script=moduleOrder().map(file=>{const body=read(file).replace(/^import .+;\r?\n/gm,'').replace(/^export \{.*\} from .+;\r?\n/gm,'').replace(/^export /gm,'');if(file==='native-pocket-pools.js'||/^native-costume-(animation|config|selection|path|sync)\.js$/.test(file)){const names=[...read(file).matchAll(/^export function (\w+)/gm)].map(m=>m[1]);return `const {${names.join(',')}}=(()=>{${body}\nreturn {${names.join(',')}};})();`;}if(file==='native-motion.js')return `const {nativeEntityClockStep,nativePositionStep}=(()=>{${body}\nreturn {nativeEntityClockStep,nativePositionStep};})();`;return file==='native-animation-metadata.js'?`const nativeAnmLayerFrames=(()=>{${body}\nreturn nativeAnmLayerFrames;})();`:body;}).join('\n');
const syntax=spawnSync(process.execPath,['--input-type=module','--check'],{input:script,encoding:'utf8'});if(syntax.error||syntax.status!==0)throw new Error(syntax.error?.message||syntax.stderr);
const embedded=JSON.stringify(inline(data)).replaceAll('<','\\u003c');
const buildId=createHash('sha256').update(script).update(embedded).digest('hex');
const html=read('index.html').replace(/<link rel="stylesheet"[^>]+>/,`<style>${read('style.css')}</style>`)
  .replace(/<script type="module" src="[^"]+"><\/script>/,`<script>window.__buildId=${JSON.stringify(buildId)};window.__embeddedData=${embedded};</script><script type="module">${script.replaceAll('</script','<\\/script')}</script>`);
const buildArgs=process.argv.slice(2);
if(buildArgs.length&&!(buildArgs.length===2&&buildArgs[0]==='--out'))throw Error('Expected --out NEW_FILE or no options');
const output=buildArgs.length?path.resolve(buildArgs[1]):path.join(root,'SKYFALL-DESCENT.html');
fs.writeFileSync(output,html,{encoding:'utf8',flag:buildArgs.length?'wx':'w'});
console.log(JSON.stringify({file:path.basename(output),bytes:Buffer.byteLength(html),networkDependencies:0}));
