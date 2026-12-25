import assert from 'node:assert/strict';import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';
const [stage,raw]=process.argv.slice(2),{applyMapFloor,applyMapPickup,mapGlyph,mapBadges,restoreKnownMap}=await import(pathToFileURL(path.resolve(stage,'map-runtime.js'))),capture=JSON.parse(fs.readFileSync(raw));let compared=0,descriptors=0;
for(const [phase,id,held,mult,luck,word,types,before,stageFlags,ops,after,afterStage,rngCalls] of capture.rows){
 let draws=0;const g={rooms:types.map((nativeRoomType,i)=>({nativeRoomType,displayFlags:before[i]})),floorFeatures:{mapFlags:stageFlags},items:Object.fromEntries(held.map(i=>[i,held.filter(j=>i===j).length])),trinkets:{59:mult},stats:{nativeLuck:luck},tearRng:{next(){draws++;return word;}}};
 const got=phase==='pickup'?applyMapPickup(g,id):applyMapFloor(g);assert.deepEqual(got,ops,JSON.stringify([phase,id,held,mult,luck,word]));assert.deepEqual(g.rooms.map(r=>r.displayFlags),after);assert.equal(g.floorFeatures.mapFlags,afterStage);assert.equal(draws,rngCalls);compared++;descriptors+=types.length;
}
const sample=(type,displayFlags)=>mapGlyph({floor:1},{nativeRoomType:type,displayFlags},false,false);
assert.deepEqual(sample(5,1),{body:'RoomUnvisited',icon:null});assert.deepEqual(sample(5,4),{body:null,icon:'IconBoss'});assert.deepEqual(sample(7,4),{body:null,icon:'IconSecretRoom'});assert.deepEqual(sample(29,0),{body:null,icon:null});assert.deepEqual(mapBadges({items:{21:1,246:1,54:1}}),[0,1,2]);assert.deepEqual(mapBadges({items:{333:1,21:2,54:1}}),[5]);
const deal={kind:'deal',sealed:'boss'},g={floor:1,floorFeatures:{mapFlags:128}};restoreKnownMap(g,deal);assert.equal(deal.displayFlags,0);deal.dealKind='devil';restoreKnownMap(g,deal);assert.deepEqual(mapGlyph(g,deal,false,false),{body:null,icon:'IconDevilRoom'});assert.equal(deal.sealed,'boss');
console.log(JSON.stringify({compared,descriptors,inventory:capture.inventory,programs:capture.family}));
