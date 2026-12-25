import fs from 'node:fs';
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
const script=['native-stopwatch.js','active-items.js','difficulty.js','content.js','world.js','game.js','hud.js','render.js','main.js'].map(file=>read(file).replace(/^import .+;\r?\n/gm,'').replace(/^export \{.*\} from .+;\r?\n/gm,'').replace(/^export /gm,'')).join('\n');
const embedded=JSON.stringify(inline(data)).replaceAll('<','\\u003c');
const html=read('index.html').replace(/<link rel="stylesheet"[^>]+>/,`<style>${read('style.css')}</style>`)
  .replace(/<script type="module" src="[^"]+"><\/script>/,`<script>window.__embeddedData=${embedded};</script><script type="module">${script.replaceAll('</script','<\\/script')}</script>`);
fs.writeFileSync(path.join(root,'SKYFALL-DESCENT.html'),html,'utf8');
console.log(JSON.stringify({file:'SKYFALL-DESCENT.html',bytes:Buffer.byteLength(html),networkDependencies:0}));
