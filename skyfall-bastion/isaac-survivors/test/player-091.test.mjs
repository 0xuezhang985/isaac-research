import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=()=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;return g;};

test('the player actor carries both teleport poses',()=>{
  const anims=Object.keys(data.actors.player.animations);
  assert.ok(anims.includes('TeleportUp')&&anims.includes('TeleportDown'));
});

test('descending with We Need To Go Deeper! plays the landing pose on the new floor and it decays',()=>{
  const g=fresh();
  g.addItem(84);
  g.useActive();
  assert.equal(g.floor,2,'the floor changed');
  assert.ok(g.player.teleportT>0,'landing pose started');
  assert.equal(g.player.teleportDir,'Down');
  for(let i=0;i<40;i++)g.step(1/60,{});
  assert.equal(g.player.teleportT,0,'landing pose ended');
});

test('the renderer prefers the teleport pose over pickup, hit and walk',()=>{
  const src=fs.readFileSync(new URL('../render.js',import.meta.url),'utf8');
  const teleport=src.indexOf("p.teleportT>0?'Teleport'");
  const pickup=src.indexOf("p.pickupT>0?'Pickup'");
  assert.ok(teleport>0&&pickup>0);
  assert.ok(teleport<pickup,'teleport is checked first');
});

test('TeleportUp stays unused: nothing in this demo ascends',()=>{
  const src=fs.readFileSync(new URL('../render.js',import.meta.url),'utf8');
  assert.equal(src.includes("'TeleportUp'"),false);
});
