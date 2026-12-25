import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {gunzipSync} from 'node:zlib';
import {removeOrdinaryCopy,reverseStarsIndex} from '../collectible-history.js';
import {nativeStats} from '../native-stat-model.js';
import {ITEMS} from '../content.js';
const read=f=>JSON.parse(gunzipSync(fs.readFileSync(new URL('../qa/inventory-removal-10351/'+f+'.json.gz',import.meta.url))));
const {rows}=read('ordinary'),{cases}=read('stars');
const names={0:'isaac',1:'magdalene',2:'cain',3:'judas',6:'samson'};
const objects=rows=>rows.map(([marker,kind,id])=>({marker,kind,id}));
const compact=h=>h.map(({marker,kind,id})=>[marker,kind,id]);
for(const r of rows)test('original removal '+(r.control??[r.character,r.item,r.method].join('/')),()=>{
  const s=r.states[0],counts={...s.counts},h=objects(s.history);
  for(const [i,t] of r.transitions.entries()){
    const want=r.states[i+1],index=r.control?r.index:r.method==='direct'?undefined:[2,0,5][i];
    const ran=removeOrdinaryCopy(counts,h,r.control?h[index]?.id:r.item,{index,locked:!!s.historyLock});
    const cache=t.calls.find(x=>x[0]==='0x763570');
    assert.equal(ran,!!cache);if(cache&&!r.control)assert.equal(cache[1],r.mask);
    assert.deepEqual(compact(h),want.history);
    for(const [id,n] of Object.entries(want.counts))assert.equal(counts[id]??0,n);
    assert.deepEqual(want.walletAndHearts,s.walletAndHearts);
    if(!r.control&&Object.entries(counts).every(([id,n])=>!n||ITEMS[id])){
      const n=nativeStats(names[r.character],counts),w=want.stats;
      for(const [k,f] of Object.entries({damage:'damage',fireDelay:'maxFireDelay',shotSpeed:'shotSpeed',range:'range',speed:'speed',luck:'luck'}))
        assert.ok(Math.abs(n[k]-w[f])<.0001,k+' '+n[k]+' vs '+w[f]);
      assert.equal(n.flags>>>0,Buffer.from(w.tearFlags,'hex').readUInt32LE(0));assert.equal(Buffer.from(w.tearFlags,'hex').subarray(4).some(x=>x),false);
      n.color.forEach((v,j)=>assert.ok(Math.abs(v-w.tearColor[j])<.0001));
    }
  }
});
for(const c of cases)test('native reverse Stars selector '+c.char+'/'+c.label,()=>{
  const counts={},config={},h=objects(c.before);
  for(const [id,,,n,type,quest] of c.inputs){counts[id]=n;config[id]={method:type===3?'active':'passive',quest};}
  const ix=reverseStarsIndex(h,counts,config,names[c.char],new Set(c.blocked));
  if(ix!==-1){
    const id=h[ix].id;assert.deepEqual(c.requests,[['0x7ab380',id,'Pickup','PlayerPickupSparkle'],['0x930550',70,1],['0x930390',70,1,1]]);
    assert.ok(removeOrdinaryCopy(counts,h,id,{index:ix}));
  }else assert.deepEqual(c.requests,[]);
  assert.deepEqual(compact(h),c.after);
  for(const [id,n] of Object.entries(c.counts))assert.equal(counts[id]??0,n);
});
test('unknown metadata and challenge-protected copies are not sacrifice candidates',()=>{
  const h=objects([[1,0,32],[2,0,50],[3,0,3]]);
  assert.equal(reverseStarsIndex(h,{32:1,50:1,3:1},{50:{method:'passive'},3:{method:'passive'}},'isaac',new Set([50])),2);
});
