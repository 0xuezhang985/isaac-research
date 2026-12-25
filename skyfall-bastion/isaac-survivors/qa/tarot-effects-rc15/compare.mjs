import assert from 'node:assert/strict';import fs from 'node:fs';import path from 'node:path';import {pathToFileURL} from 'node:url';
const [raw,st]=process.argv.slice(2).map(x=>path.resolve(x)),mod=f=>import(pathToFileURL(path.join(st,f+'.js'))),read=(s)=>{const a=fs.readFileSync(path.join(raw,s+'-a.json'));assert.ok(a.equals(fs.readFileSync(path.join(raw,s+'-b.json'))));return JSON.parse(a);};
const {Game,NATIVE_PLAYER_TYPE}=await mod('game'),{tarotPrograms,tarotVoice}=await mod('tarot-generated'),{collectPocketCard,pocketDetails,autoPocketCard,drawPocketCard}=await mod('pocket-cards'),{addRoomItemEffect}=await mod('native-temporary-item-effects'),{tickTemporaryEffects,clearTemporaryEffects}=await mod('native-invulnerability'),data=JSON.parse(fs.readFileSync(path.join(st,'assets/data.json'))),fresh=h=>new Game(data,11,h),heroes=Object.fromEntries(Object.entries(NATIVE_PLAYER_TYPE).map(([k,v])=>[v,k]));
const {rows,cards}=read('effects'),life=read('life').rows,near=(a,b)=>assert.ok(Math.abs(a-b)<.00006,JSON.stringify([a,b])),fx=g=>g.temporaryEffects.map(e=>[e.id,e.count,e.timeout]);let snapshots=0;
for(const [seq,clear,states] of life){let effects=[];const map=new Map(states);for(let i=0;i<=724;i++){for(const [t,id,kind,d] of seq)if(i===t)effects=addRoomItemEffect(effects,id,false,d);if(i===clear)effects=clearTemporaryEffects(effects).effects;effects=tickTemporaryEffects(effects).effects;if(map.has(i)){assert.deepEqual(effects.map(e=>[e.id,e.count,e.timeout]),map.get(i));snapshots++;}}}
for(const [id,prior,cap,role,cloth,flags,seed,word,rolls,end,events,credits] of rows){
 const g=fresh(heroes[role]);if(cloth)g.addItem(451);g.changeHealth('max',cap-g.health.maxRed);assert.equal(g.health.maxRed,cap);g.player.hp=1;
 if(prior){g.temporaryEffects=addRoomItemEffect(g.temporaryEffects,122);g.refreshStats();}
 const orig=g.tearRng,words=events.filter(e=>e[0]==='roll').map(e=>e[1]);let consumed=0;g.tearRng={...orig,next:()=>{assert.ok(consumed<rolls);return words[consumed++];}};
 const expected=new Map(fx(g).map(([id,n,t])=>[id,[n,t]]));
 for(const [op,which,duration] of events)if(op==='effect'){const [n,t]=expected.get(which)??[0,0];expected.set(which,[n+1,t+duration]);}
 const calls=[],old=g.event.bind(g);g.event=(k,x,y,a)=>{if(k==='nativeTarotPresentationRequest')calls.push(a.request);old(k,x,y,a);};assert.ok(collectPocketCard(g,{...g.player,id,kind:'card'}));assert.ok(g.useCard());assert.equal(g.pocketCard,null);assert.equal(consumed,rolls);assert.deepEqual(fx(g),[...expected].map(([i,[n,t]])=>[i,n,t]));assert.deepEqual(calls,events.filter(e=>e[0]==='fx').map(e=>e.slice(1)));assert.equal(g.effects.strengthCredit??0,credits);assert.equal(g.health.maxRed,cap+2*credits);
 if(id===12)assert.equal(g.player.hp,Math.min(cap+2*credits,1+2*events.filter(e=>e[0]==='heal').length));
 if(id===8){near(g.unicornRemaining,cloth?12:6);const h=g.player.hp;g.player.damageCooldown=0;g.hurt(1);assert.equal(g.player.hp,h);}
 if(id===13)assert.ok(g.stats.flight);
 if(id===2)assert.ok(g.stats.homing);
 assert.ok(pocketDetails(id,'en','nearby',g).description.length>15);
 const r=g.rooms.find(r=>r.kind==='shop');g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();assert.equal(g.stats.flight,false);assert.ok(!fx(g).some(([id])=>[12,20,34,65,77,122,192].includes(id)));assert.equal(g.effects.strengthCredit??0,0);assert.equal(g.health.maxRed,cap);
}
const statRows=JSON.parse(fs.readFileSync('F:/xuhuohua/isaac-re-item-effects-20261025/native-a.json')).cases;
const {stats}=await mod('game');for(const {input:q,native} of statRows){const s=stats(q.character,q.inventory,{},q.effects);near(s.damage,native.stats.damage);}
const g=fresh('isaac');assert.ok(collectPocketCard(g,{...g.player,id:8,kind:'card'}));autoPocketCard(g,null);assert.equal(g.pocketCard.id,8);autoPocketCard(g,{x:g.player.x+40,y:g.player.y});assert.equal(g.pocketCard,null);assert.equal(g.unicornRemaining,6);const ids=new Set(Array.from({length:140},(_,i)=>drawPocketCard({rng:{next:()=>i}})));assert.ok(ids.has(8));
console.log(JSON.stringify({cases:rows.length,cards,life:life.length,snapshots,statRows:statRows.length,ordinaryPool:ids.size,compiled:Object.keys(tarotPrograms).map(Number),heroes:Object.values(heroes)}));
