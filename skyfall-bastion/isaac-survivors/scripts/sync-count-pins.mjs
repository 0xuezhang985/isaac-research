// Current observations only. Never rewrite test expectations, dated handoffs or released verification records.
import fs from 'node:fs';
import {ENEMIES,VERSION} from '../content.js';
const root=new URL('../',import.meta.url),read=p=>JSON.parse(fs.readFileSync(new URL(p,root),'utf8'));
const data=read('assets/data.json'),catalog=read('migration/catalog.json');
const kinds=Object.keys(ENEMIES),bosses=kinds.filter(k=>ENEMIES[k].boss).length;
let tracks=0;for(const actor of Object.values(data.actors))for(const animation of Object.values(actor.animations||{}))tracks+=(animation.layers||[]).length;
const report={schema:1,version:VERSION,items:data.items.length,enemies:kinds.length,ordinary:kinds.length-bosses,bosses,actors:Object.keys(data.actors).length,tracks,
 partial:catalog.tasks.filter(t=>['enemies','bossentities'].includes(t.category)&&t.state==='partial').length};
fs.writeFileSync(new URL('qa/current-counts.json',root),JSON.stringify(report,null,2)+'\n');console.log(JSON.stringify(report));
