// Evidence integrity guards, NOT assertions that all gameplay effects are implemented.
import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {ITEMS,FAMILIARS,VERSION} from '../content.js';
import {ACTIVE_COOLDOWNS} from '../active-items.js';
import {TRINKET_FLAG_IDS} from '../trinket-flags.js';
const read=p=>JSON.parse(fs.readFileSync(new URL('../'+p,import.meta.url)));
const hash=p=>crypto.createHash('sha256').update(fs.readFileSync(new URL('../'+p,import.meta.url))).digest('hex');
const audit=read('qa/item-audit-1034/audit.json'),runtime=read('qa/item-audit-1034/runtime.json');
const historicalContent=await import('data:text/javascript;base64,'+fs.readFileSync(new URL('../qa/item-audit-1034/source-snapshot/content.js.txt',import.meta.url)).toString('base64'));
test('historical item audit enumerates its archived collectible and trinket scope exactly once',()=>{
 const expected=[...Object.keys(historicalContent.ITEMS).map(id=>'collectible:'+id),...TRINKET_FLAG_IDS.map(id=>'trinket:'+id)].sort();
 assert.deepEqual(audit.rows.map(r=>r.key).sort(),expected);assert.equal(new Set(expected).size,172);
 assert.deepEqual(runtime.rows.map(r=>r.id).sort((a,b)=>a-b),Object.keys(historicalContent.ITEMS).map(Number).sort((a,b)=>a-b));
 assert.equal(runtime.scope.actives,24);assert.equal(runtime.scope.familiars,Object.keys(historicalContent.FAMILIARS).length);
});
test('historical 1.03.4 audit is tied to immutable source snapshots, never claimed for the current runtime',()=>{
 assert.equal(audit.version,'1.03.4');for(const [file,digest] of Object.entries(runtime.sources)){const snapshot='qa/item-audit-1034/source-snapshot/'+file.split('/').at(-1)+'.txt';assert.equal(hash(fs.existsSync(new URL('../'+snapshot,import.meta.url))?snapshot:file),digest,file);}
 assert.deepEqual(audit.sources,runtime.sources);
});
test('every collectible has touch acquisition and a category-specific runtime witness',()=>{
 for(const row of runtime.rows){assert.ok(row.acquired&&row.pickupRemoved,row.key);assert.ok(row.preview.en&&row.preview.zh);
  if(row.kind==='active')assert.ok(row.use&&Array.isArray(row.use.changed));
  else if(row.kind==='familiar')assert.ok(row.familiar.bodies>0);
  else assert.equal(row.fire.samples,128);
 }
});
test('audit never confuses empty activations or flag-only rows with complete native behavior',()=>{
 assert.equal(audit.nativeComplete,0);assert.ok(audit.rows.every(r=>r.nativeComplete===false));
 assert.equal(Object.values(audit.counts).reduce((a,b)=>a+b,0),audit.rows.length);
 for(const row of audit.rows.filter(r=>r.state!=='observed-subset'))assert.ok(row.notes.length&&row.priority);
 for(const row of runtime.rows.filter(r=>r.use?.gameplayNoop))assert.notEqual(audit.rows.find(r=>r.key===row.key).state,'observed-subset');
});
test('all rendered collectibles and trinkets have real browser witnesses without runtime errors',()=>{
 const b=read('qa/item-audit-1034/browser/report.json');assert.equal(b.rows.length,172);assert.deepEqual(b.errors,[]);
 assert.deepEqual(b.rows.map(r=>r.key).sort(),audit.rows.map(r=>r.key).sort());
 assert.equal(b.rows.filter(r=>r.pressedQ).length,24);
});
test('pinned external feature checklist preserves source hashes and unshipped scope',()=>{
 for(const r of read('qa/item-audit-1034/references/manifest.json'))assert.equal(hash(r.file),r.sha256);
 assert.ok(audit.rows.filter(r=>r.kind!=='trinket').every(r=>r.reference?.includes('8b59d00c6828e333294639ad2b2b6875eae821cb')));
 const kinds=read('qa/item-kind-coverage.json').byKind;
 for(const [kind,ids] of Object.entries(audit.unshipped))assert.equal(ids.length+audit.rows.filter(r=>r.kind===kind).length,kinds[kind].total);
});

test('current runtime and browser audit cover every current collectible and trinket without borrowing history',()=>{const paths=read('qa/v'+VERSION+'/verification-summary.json').itemAudit,current=read(paths.runtime),browser=read(paths.browser);assert.equal(current.version,VERSION);assert.deepEqual(current.rows.map(r=>r.id).sort((a,b)=>a-b),Object.keys(ITEMS).map(Number).sort((a,b)=>a-b));assert.equal(current.scope.actives,Object.keys(ACTIVE_COOLDOWNS).length);assert.equal(browser.version,VERSION);assert.deepEqual(browser.rows.map(r=>r.key).sort(),[...Object.keys(ITEMS).map(id=>'collectible:'+id),...TRINKET_FLAG_IDS.map(id=>'trinket:'+id)].sort());assert.deepEqual(browser.errors,[]);});
