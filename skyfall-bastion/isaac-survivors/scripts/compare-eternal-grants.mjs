import assert from 'node:assert/strict';import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';
const [raw,stage]=process.argv.slice(2),load=name=>{const b=fs.readFileSync(path.join(raw,name+'-a.json'));assert.ok(b.equals(fs.readFileSync(path.join(raw,name+'-b.json'))));return JSON.parse(b);},mod=f=>import(pathToFileURL(path.resolve(stage,f)));
const {Game}=await mod('game.js'),{flightHeld}=await mod('native-flight.js'),{activeChargeInfo}=await mod('active-items.js');const d=JSON.parse(fs.readFileSync(path.join(stage,'assets/data.json'))),k=['maxRed','red','soul','blackMask','bone','boneMask'],heroes={0:'isaac',1:'magdalene',2:'cain',3:'judas',6:'samson'};let seq=0,steps=0,disabled=0,pairs=0,flight=0,sourceFlight=0;
for(const [id,hero,v,e,on,states] of load('grant')){
 const g=new Game(d,55,heroes[hero]);g.effects.capacityAdjustment=(g.effects.capacityAdjustment||0)+v[0]-g.stats.rawMaxHp;g.refreshStats();g.setHealth(Object.fromEntries(k.map((n,i)=>[n,v[i]])));g.player.eternal=e;
 if(id===146)g.addItem(id);
 for(const [expected,white,presentation] of states){g.events.length=0;
  if(on){if(id===146){g.activeSlot.remaining=0;assert.ok(g.useActive());}else assert.ok(g.addItem(id)!==false);}else disabled++;
  assert.deepEqual(k.map(n=>g.health[n]??0),expected,JSON.stringify({id,hero,v,e,on}));assert.equal(g.player.eternal||0,white);
  const req=g.events.filter(x=>x.kind==='nativeHeartPresentationRequest');assert.deepEqual(req.map(x=>[x.id,x.a,x.b]),presentation);pairs+=req.length;steps++;
 }
 seq++;
}
const source=[185,184,181,179,159,130,82,20];
for(const [hero,id,states] of load('flight'))for(const [n,backup,before,native] of states){
 const items={[id]:n};if(backup)items[185]=(items[185]||0)+backup;
 assert.equal(Number(!!(source.includes(id)&&n||backup)),native);sourceFlight++;
 if(id===20)continue;assert.equal(Number(flightHeld(items)),native);flight++;
}
assert.equal(d.items.length,192);assert.equal(d.items.find(x=>x.id===179).method,'passive');assert.ok(d.pools.goldenChest.some(x=>x.id===179));assert.equal(activeChargeInfo(146).maxcharges,6);
console.log(JSON.stringify({seq,steps,disabled,pairs,flight,sourceFlight,source,notAdmitted:[20],newCandidate:[146,179]}));
