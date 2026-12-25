import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';import {gunzipSync} from 'node:zlib';
import {Game} from '../game.js';
import {nativeBookOfSin} from '../native-book-of-sin.js';
import {nativePocketUseSeed} from '../native-player-rng-stream.js';
import {makeActiveSlot,batteryForSlot,spendTimedActive} from '../active-items.js';
import {useBookOfSin} from '../book-of-sin-runtime.js';
import {beginWalletCollect,walletPickupRow,stepWalletCollect} from '../wallet-pickup.js';
import {CARD_ACTIONS,collectPocketCard,pocketDetails} from '../pocket-cards.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url))),fresh=()=>new Game(data,9,'isaac');
test('actual Book dispatcher feeds 350 native child factory identities, without using the demo pool',()=>{
 const g=fresh(),rows=JSON.parse(gunzipSync(fs.readFileSync(new URL('../qa/sack-battery-10368/book-pockets.json.gz',import.meta.url))));let blocked=0;
 for(const [book,role,variant,seed,id] of rows){g.room.pickups.length=0;g.pocketSourceStreams={'collectible:97':book};g.stats.playerType=role;useBookOfSin(g);
  const p=g.room.pickups[0];assert.equal(p.spawnSeed,seed);assert.equal(p.kind,variant===70?'pill':'card');assert.equal(p.color??p.id,id);
  if(variant===300&&!CARD_ACTIONS[id]){blocked++;assert.equal(collectPocketCard(g,p),false);assert.match(pocketDetails(id).pickupHint,/not yet available/);}
 }assert.ok(blocked);
});
test('mega reserve transfers across real floor swap and is drained exactly once; a copied active preserves it',()=>{
 const g=fresh();g.addItem(97);g.activeSlot.remaining=g.activeSlot.cooldown;
 const p={kind:'battery',walletSubtype:3,x:g.player.x,y:g.player.y,age:0};assert.ok(beginWalletCollect(g,p,walletPickupRow(p)));assert.equal(g.activeSlot.remaining,0);
 assert.equal(g.activeSlot.reserveSeconds,g.activeSlot.cooldown);assert.equal(beginWalletCollect(g,p,walletPickupRow(p)),false);stepWalletCollect(g,p,2);assert.equal(p.gone,true);
 g.addItem(164);const drop=g.room.pickups.find(p=>p.id===97);g.addItem(drop.id,drop.activeRemaining,drop.activeReserve);const held=g.activeSlot;assert.equal(held.reserveSeconds,held.cooldown);
 g.pocketCard={id:48};assert.ok(g.useCard());assert.equal(held.remaining,0);assert.equal(held.reserveSeconds,held.cooldown);
 assert.ok(g.useActive());assert.equal(held.remaining,0);assert.equal(held.reserveSeconds,undefined);assert.ok(g.useActive());assert.equal(held.remaining,held.cooldown);assert.equal(g.useActive(),false);
 const r=nativeBookOfSin(nativePocketUseSeed(g.seed,'collectible',97),()=>false);assert.equal(g.pocketSourceStreams['collectible:97'],nativeBookOfSin(nativeBookOfSin(r.seed,()=>false).seed,()=>false).seed);
});
test('fractional survivor recharge is preserved; full, empty and zero-cap slots reject; timed items behave differently',()=>{
 const s=makeActiveSlot(78,27);assert.equal(batteryForSlot(s,2,false,true).sounds[0],171);assert.ok(Math.abs(s.remaining-17)<1e-9);
 for(const slot of [null,makeActiveSlot(40,12),makeActiveSlot(78)])assert.equal(batteryForSlot(slot,1,false,true).accepted,false);
 const timed=makeActiveSlot(164,15);batteryForSlot(timed,3,false,true);assert.equal(timed.reserveSeconds,undefined);assert.equal(timed.remaining,0);spendTimedActive(timed);assert.equal(timed.remaining,15);
});
