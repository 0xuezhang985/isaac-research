import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {gunzipSync} from 'node:zlib';
import {visitSadBombChildren,sadBombChildChanges} from '../bomb-fan.js';
import {fireTearSpawnInput} from '../tear-spawn-input.js';

const fixture=JSON.parse(gunzipSync(fs.readFileSync(new URL('../qa/sad-bomb-fan/native-requests.json.gz',import.meta.url))));
for(const [n,r] of fixture.rows.entries())test('original sad-bomb secondary dispatch '+n+' / '+r.source,()=>{
  const queries=[],items=new Proxy(Object.fromEntries(r.held.map(id=>[id,1])),{get(t,id){queries.push(+id);return t[id]}});
  const root={type:r.source==='nonplayer'?3:1,position:[230,140],shotSpeed:r.shotSpeed,items,markers:Object.fromEntries(r.markers.map(x=>[x,1]))};
  const spawnerType={minHostile:10,maxHostile:999,belowHostile:9,aboveHostile:1000}[r.source]??1;
  const source=r.source==='none'?null:{type:4,spawnerType,parent:r.source==='orphan'?null:r.source==='chain'?{type:3,parent:root}:root};
  let draws=0,children=0;
  const count=visitSadBombChildren({words:r.words,source,position:[64.5,87.25],nextU32:()=>(r.seed+draws++*0x9e3779b9)>>>0},req=>{
    const e=r.events[children++];assert.equal(req.factory,e.factory);assert.equal(req.entityType,e.type??null);
    assert.equal(req.spawnSeed,e.spawnSeed??null);
    if(e.angle!==undefined)assert.equal(req.angle,e.angle);
    if(e.factoryPos)assert.deepEqual(req.factoryPosition,e.factoryPos);
    // Platform libm endpoint; compare to its captured f32 result with a stated tolerance.
    for(const [a,b] of [[req.x,e.dir[0]],[req.y,e.dir[1]]])assert.ok(Math.abs(a-b)<=2e-6,'direction '+a+' vs '+b);
    const p=sadBombChildChanges(req.route,r.baseDamage,r.baseTearScale,r.bombScale);
    if(!p){assert.equal(e.damageRequest,undefined);return;}
    assert.deepEqual(req.explosionPosition,e.postPos);assert.equal(p.damage,e.damageRequest);
    assert.deepEqual(p.tearScale===null?null:[p.tearScale,p.tearScale],e.tearScale??null);
    assert.equal(p.updateImmediately,!!e.updated);assert.equal(p.copyOwnerColor,!!e.ownerColor);
    assert.equal(p.setFlag4e4,!!e.flag4e4);assert.deepEqual(p.offset,e.postOffset??null);
  });
  assert.equal(count,r.events.length);assert.equal(children,count);assert.equal(draws,r.draws);assert.deepEqual(queries,r.queries);
});
test('world-spawn factories may consume RNG between successive native seed draws',()=>{
  let value=0;const nextU32=()=>++value,seen=[];
  visitSadBombChildren({words:[1<<28],position:[0,0],source:null,nextU32},x=>{seen.push(x.spawnSeed);nextU32()});
  assert.deepEqual(seen,[2,4,6,8,10,12,14,16,18,20]);
});
const tear=JSON.parse(gunzipSync(fs.readFileSync(new URL('../qa/sad-bomb-fan/tear-input.json.gz',import.meta.url))));
for(const [n,r] of tear.rows.entries())test('real FireTear pre-spawn call, options / eye / source '+n,()=>{
  const owner={},other={},source=({owner,other})[r.source]??null,params={variant:8,flags:r.words.slice()};
  const calls=[];
  const out=fireTearSpawnInput({position:[64.5,87.25],velocity:[-6.75,3.25],owner,source,options:r.options,
    damageScale:r.source==='other'?.75:1,eye:r.eye,ownerOffset:[1.5,-2.25],has394:r.item394},p=>{
      calls.push('params');assert.deepEqual([p.weaponType,p.damageScale,p.eye,p.source===owner?'owner':p.source===other?'other':'none'],r.params);
      return params;
    },()=>{calls.push('seed');return 0xabcddcba;});
  assert.deepEqual(calls,['params','seed']);assert.equal(r.eyeAfter,r.eye);
  assert.deepEqual(out.params.flags,r.wordsAfter);assert.deepEqual(params.flags,r.words,'do not mutate cached flags');
  const w=out.world;assert.deepEqual({type:w.type,variant:w.variant,pos:w.position,vel:w.velocity,playerOwner:w.owner===owner,seed:w.seed},r.world);
});
