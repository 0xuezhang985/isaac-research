import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
const root=new URL('../qa/native-player-config-load/',import.meta.url),read=p=>fs.readFileSync(new URL(p,root)),json=p=>JSON.parse(read(p)),hash=b=>crypto.createHash('sha256').update(b).digest('hex');
const xml=read('players.xml').toString(),attr=s=>Object.fromEntries([...s.matchAll(/([\w]+)="([^"]*)"/g)].map(m=>[m[1],m[2]]));
const rootAttrs=attr(xml.match(/<players\b([^>]*)>/)[1]);
const source=[...xml.matchAll(/<player\b([^>]*?)(?:\/>|>([\s\S]*?)<\/player>)/g)].map(m=>({attrs:attr(m[1]),hair:[...(m[2]||'').matchAll(/<hair\b([^>]*)\/>/g)].map(h=>attr(h[1]))}));
const paths=['','live-manager/'],tables=paths.map(p=>json(p+'native-records.json'));
const stringOffsets={name:4,skin:0x1c,nameimage:0x34,portrait:0x4c,unknown64:0x64,extraport:0x7c,costumeSuffix:0x94,birthright:0xf4,bSkinParent:0x10c};
const intOffsets={id:0,costume:0xac,hp:0xb0,armor:0xb4,black:0xb8,coins:0xbc,bombs:0xc0,keys:0xc4,card:0xc8,pill:0xcc,trinket:0xe0,skinColor:0xe4,achievement:0xe8,broken:0xec,pocketActive:0xf0,relatedId:0x124};
const expectedStrings=a=>Object.fromEntries(Object.keys(stringOffsets).map(key=>{const sourceKey=key==='extraport'?'extraportrait':key,prefix={skin:'root',nameimage:'nameimageroot',portrait:'portraitroot',extraport:'portraitroot'}[key];return [key,a[sourceKey]===undefined?'':(prefix?rootAttrs[prefix]:'')+a[sourceKey]];}));
const expectedInts=a=>Object.fromEntries(Object.keys(intOffsets).map(k=>[k,k==='relatedId'?Number(a.id):Number(a[k]??(['costume','achievement','skinColor'].includes(k)?-1:0))]));

test('both original config loads use exact pinned XML and explicit dependency-stack boundaries',()=>{
 assert.equal(source.length,41);assert.equal(hash(read('players.xml')),'d9bd5db8a1ea970f77a5f5cdec7809fc047aebfd6ccf9088921f5bf2faef3edd');
 for(const [i,p] of paths.entries()){const input=json(p+'input.json'),r=json(p+'result.json');assert.equal(hash(fs.readFileSync(input.source)),input.sha256);assert.equal(hash(read(p+'players.xml')),input.sha256);assert.equal(r.recordCount,41);assert.equal(r.hairCount,40);assert.equal(r.passed,true);assert.equal(r.configInstalledIntoLiveManager,!!i);assert.equal(input.separateStack,i?'0x3b33f000':'0x3b23f000');assert.equal(input.modEntry,0);assert.equal(input.explicitEmptyConfigContainer,!i);if(i)assert.equal(input.directDependencyCall,true);assert.equal(input.originalPlayerCall,'0x756c7c');assert.equal(r.dependencyReturn,i?'0x3b33ff00':'0x3b23ff00');}
});
test('all 41 string fields match independently parsed source attributes and root rules',()=>{
 for(const t of tables)for(const [i,r] of t.rows.entries())assert.deepEqual(r.strings,expectedStrings(source[i].attrs));
});
test('all 41 numeric, item, firing and hidden fields match source or original defaults',()=>{
 for(const t of tables)for(const [i,r] of t.rows.entries()){const a=source[i].attrs;assert.deepEqual(r.integers,expectedInts(a));assert.deepEqual(r.items,a.items?a.items.split(',').map(Number):[]);assert.equal(r.canShoot,a.canShoot!=='false');assert.equal(r.hidden,false);assert.equal(r.modEntry,0);}
 assert.ok(source.some(s=>s.attrs.canShoot==='false'));assert.ok(source.some(s=>s.attrs.items?.includes(',')));
 const conversions=json('live-manager/numeric-conversions.json');assert.ok(conversions.length>0);for(const n of conversions){const match=/^[ \t\n\r\f\v]*([+-]?\d+)/.exec(n.text),expected=match?Number(match[1]):0;assert.ok(Number.isSafeInteger(expected)&&expected>=-2147483648&&expected<2147483648);assert.equal(n.kind,'atoi');assert.equal(n.value,expected);}assert.ok(conversions.some(n=>n.text==='false'&&n.value===0));
});
test('native struct bytes agree with exported numeric fields and pointers',()=>{
 for(const t of tables){const config=Buffer.from(t.configHex,'hex'),begin=config.readUInt32LE(8);assert.equal(config.readUInt32LE(12)-begin,41*328);assert.ok(config.readUInt32LE(16)>=config.readUInt32LE(12));
  for(const [i,r] of t.rows.entries()){const b=Buffer.from(r.rawHex,'hex');assert.equal(b.length,328);assert.equal(Number(r.address),begin+i*328);for(const [k,o] of Object.entries(intOffsets))assert.equal(b.readInt32LE(o),r.integers[k]);assert.equal(!!b[0xd0],r.canShoot);assert.equal(b[0x128],0);assert.equal(b.readUInt32LE(0x12c),0);for(let p=0x130;p<0x148;p+=4)assert.equal(b.readUInt32LE(p),0);}
 }
});
test('both original XML trees equal independently read players and 40 Eden hair attributes',()=>{
 const project=n=>({attrs:Object.fromEntries(n.attributes.map(a=>[a.name,a.value])),hair:n.children.map(h=>Object.fromEntries(h.attributes.map(a=>[a.name,a.value])))});
 for(const p of paths){const tree=json(p+'xml-tree.json');assert.equal(tree.length,1);assert.deepEqual(Object.fromEntries(tree[0].attributes.map(a=>[a.name,a.value])),rootAttrs);assert.deepEqual(tree[0].children.map(project),source);}
 const hair=source.flatMap(n=>n.hair.map(a=>rootAttrs.root+a.gfx));assert.equal(hair.length,40);for(const t of tables)assert.deepEqual(t.hair,hair);
});
test('native string bytes have matching ownership and never alias freed XML or scratch stacks',()=>{
 for(const p of paths){const proof=json(p+'ownership.json');assert.equal(proof.strings.length,369);assert.equal(proof.hair.length,40);assert.equal(proof.xmlAllocation.freed,true);
  for(const b of Object.values(proof.allocations)){assert.equal(hash(Buffer.from(b.hex,'hex')),b.sha256);assert.equal(Buffer.from(b.hex,'hex').length,b.bytes);assert.equal(b.freed,false);}
  for(const s of [...proof.strings,...proof.hair]){const raw=Buffer.from(s.hex,'hex'),value=Buffer.from(s.value);assert.equal(raw.length,s.length+1);assert.deepEqual(raw.subarray(0,value.length),value);assert.ok(raw.subarray(value.length).every(v=>v===0));assert.ok(s.length<=s.capacity);assert.ok(Number(s.pointer)<0x3b200000||Number(s.pointer)>=0x3b340000);
   if(s.capacity>15){const a=proof.allocations[s.allocation],offset=Number(s.pointer)-Number(a.address);assert.ok(offset>=0&&offset+s.capacity+1<=a.bytes);assert.deepEqual(Buffer.from(a.hex,'hex').subarray(offset,offset+raw.length),raw);}else assert.equal(s.pointer,s.address);
   assert.ok(Number(s.pointer)<Number(proof.xmlAllocation.address)||Number(s.pointer)>=Number(proof.xmlAllocation.address)+proof.xmlAllocation.bytes);
  }
 }
});
test('items and hair vectors are backed by live native-owned allocations',()=>{
 for(const [i,p] of paths.entries()){const proof=json(p+'ownership.json');for(const item of proof.items){const raw=Buffer.from(item.hex,'hex');assert.equal(raw.length,Number(item.end)-Number(item.begin));assert.deepEqual(Array.from({length:raw.length/4},(_,i)=>raw.readUInt32LE(i*4)),tables[i].rows[item.record].items);if(item.allocation){const a=proof.allocations[item.allocation],offset=Number(item.begin)-Number(a.address);assert.ok(offset>=0&&Number(item.capacityEnd)<=Number(a.address)+a.bytes);assert.deepEqual(Buffer.from(a.hex,'hex').subarray(offset,offset+raw.length),raw);}}
  const v=proof.hairVector,a=proof.allocations[v.allocation];assert.equal(Number(v.end)-Number(v.begin),40*24);assert.ok(Number(v.begin)>=Number(a.address)&&Number(v.capacityEnd)<=Number(a.address)+a.bytes);
 }
});
test('independent empty-container and existing-manager loads have identical semantics',()=>{
 const projection=t=>t.rows.map(({index,strings,integers,items,canShoot,hidden,modEntry})=>({index,strings,integers,items,canShoot,hidden,modEntry}));assert.deepEqual(projection(tables[0]),projection(tables[1]));assert.notEqual(tables[0].rows[0].address,tables[1].rows[0].address);assert.equal(json('audit-result.json').semanticTablesEqual,true);
});
test('only verified constructed-player baseline was admitted; all six other config ranges remain protected',()=>{
 const a=json('live-manager/guard-admission.json'),r=json('audit-result.json');assert.equal(a.records,41);assert.equal(hash(read('live-manager/prepared-player-table.bin')),a.sha256);assert.equal(a.protected.length,6);assert.equal(a.coldGuardRemainsActive,true);assert.equal(r.otherConfigsPreserved,true);assert.equal(r.coldGuardActive,true);assert.equal(r.temporaryContainerWritePermissionsRemoved,true);
 const fields=json('live-manager/container-write-scope.json').fields;assert.deepEqual(fields.map(f=>Number(f.address)-0x1502a670),[8,12,16,44,48,52]);assert.ok(fields.every(f=>f.bytes===4));assert.equal(json('live-manager/result.json').originalConfigVectorPreserved,true);
});
test('adapter rejection checks and zero-size copy trace are bounded and explicit',()=>{
 const r=json('adapter-checks.json');assert.equal(r.passed,true);assert.equal(r.checks.length,11);
 for(const p of paths){const copies=json(p+'zero-copies.json');assert.ok(copies.length>0);assert.ok(copies.every(c=>c.api==='memmove'&&c.bytes===0&&!c.memoryAccess&&c.hostCrtZeroCaseVerified));}
});
test('real skin request reads the loader-owned string, with only two player fields reset',()=>{
 const q=json('skin-request.json'),before=read('skin-player-before.bin'),expected=Buffer.from(before);expected.fill(255,0x1894,0x189c);assert.deepEqual(read('skin-player-after.bin'),expected);assert.equal(q.path,tables[1].rows[0].strings.skin);assert.equal(q.stringObject,'0x1206706c');assert.equal(q.sprite,'0x1901c048');assert.equal(q.slot,0);assert.equal(q.returnAddress,'0x7bed49');assert.equal(q.directlyReadsLoadedConfig,true);assert.equal(q.replaceSpritesheetExecuted,false);assert.equal(q.newPngLoads,0);assert.equal(q.newGpuUploads,0);
 assert.deepEqual(before,fs.readFileSync(new URL('../qa/native-player-animation-start/costume-prefix/player-after.bin',import.meta.url)));
});
test('executed original config helpers and skin prefix exactly match current pinned PE',()=>{
 const pe=fs.readFileSync('F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe');assert.equal(hash(pe),'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');const header=pe.readUInt32LE(0x3c),opt=header+24,base=pe.readUInt32LE(opt+28),table=opt+pe.readUInt16LE(header+20);
 const spans=json('native-code.json');assert.equal(new Set(spans.map(s=>s.function)).size,14);for(const s of spans){const rva=Number(s.address)-base;let raw;for(let i=0;i<pe.readUInt16LE(header+6);i++){const p=table+i*40,lo=pe.readUInt32LE(p+12),n=pe.readUInt32LE(p+16);if(lo<=rva&&rva+s.bytes<=lo+n){const start=pe.readUInt32LE(p+20)+rva-lo;raw=pe.subarray(start,start+s.bytes);break;}}assert.ok(raw);assert.equal(hash(raw),s.sha256);}
});
test('new REPENTOGON structure references match pinned source hashes and preserve research-only license boundary',()=>{
 const dir=new URL('../qa/native-player-config-github/',import.meta.url),manifest=JSON.parse(fs.readFileSync(new URL('source-manifest.json',dir)));assert.equal(manifest.length,2);
 for(const s of manifest){const raw=fs.readFileSync(new URL(s.path.split('/').at(-1),dir));assert.equal(hash(raw),s.sha256);assert.equal(crypto.createHash('sha1').update(Buffer.concat([Buffer.from(`blob ${raw.length}\0`),raw])).digest('hex'),s.gitBlobSha1);assert.equal(s.commit,'35b927cbb0fcece5e73be43dccedebcd19aad1a1');assert.equal(s.usage,'Structure reference only; not runtime code');assert.ok(s.license.includes('not part of MIT'));}
});
test('verification never promotes config records into playable characters or a restored engine',()=>{
 const r=json('audit-result.json');for(const key of ['naturalStartup','completePlayerInit','nativeEngineRecovered'])assert.equal(r[key],false);for(const p of paths){const q=json(p+'result.json');assert.equal(q.completePlayerInit,false);assert.equal(q.nativeMountPriorityVerified,false);assert.equal(q.naturalStartup,false);assert.equal(q.filesClosed,true);assert.equal(q.originalPlayerPreserved,true);assert.equal(q.originalSehPreserved,true);}
});
