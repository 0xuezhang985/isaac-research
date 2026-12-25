import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {CHARGE_KINDS, actorCanCharge, CHARGE_WINDUP} from '../familiar-charge.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=true;g.player.shot=999;g.player.invuln=999;return g;};

test('the charge list matches the actors that actually carry Charge frames',()=>{
  for(const kind of CHARGE_KINDS)assert.ok(actorCanCharge(data.actors[kind].animations),`${kind} has charge frames`);
  const withCharge=Object.entries(data.actors).filter(([,a])=>Object.keys(a.animations||{}).some(n=>n.startsWith('Charge')||n.startsWith('FloatCharge'))).map(([k])=>k);
  for(const kind of CHARGE_KINDS)assert.ok(withCharge.includes(kind),`${kind} is in the data set`);
});

test('Lil Monstro winds up before its first shot',()=>{
  const g=fresh();g.addItem(471);g.spawn('gaper',{x:g.player.x+90,y:g.player.y});
  let charged=false;
  for(let i=0;i<240;i++){g.step(1/60,{});if((g.familiars[0].chargeT||0)>0)charged=true;}
  assert.ok(charged,'Lil Monstro charged first');
});

test('the windup delays the first shot past the windup length',()=>{
  const g=fresh();g.addItem(471);g.spawn('gaper',{x:g.player.x+90,y:g.player.y});
  let firstShot=-1;
  for(let i=0;i<240;i++){g.step(1/60,{});if(firstShot<0&&g.shots.length)firstShot=i/60;}
  assert.ok(firstShot>=1,`first shot at ${firstShot.toFixed(2)}s`);
});

test('a familiar without charge frames fires sooner than one that winds up',()=>{
  const shotTime=(id)=>{
    const g=fresh();g.addItem(id);g.autoAim=true;g.player.shot=999;g.spawn('gaper',{x:g.player.x+90,y:g.player.y});
    let charged=false,first=-1;
    for(let i=0;i<240;i++){g.step(1/60,{});if((g.familiars[0].chargeT||0)>0)charged=true;if(first<0&&g.shots.length)first=i/60;}
    return {charged,first};
  };
  const plain=shotTime(8),windup=shotTime(471);
  assert.equal(plain.charged,false,'no windup for Bobby');
  assert.ok(plain.first>=0&&windup.first>=0);
  assert.ok(plain.first<windup.first,plain.first+' < '+windup.first);
});

test('a charge-capable familiar still damages its target',()=>{
  const g=fresh();g.addItem(471);const e=g.spawn('gaper',{x:g.player.x+90,y:g.player.y});const hp=e.hp;
  for(let i=0;i<300;i++)g.step(1/60,{});
  assert.ok(e.hp<hp,'the wound-up shot lands');
});
