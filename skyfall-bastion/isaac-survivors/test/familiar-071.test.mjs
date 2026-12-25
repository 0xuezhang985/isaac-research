import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {FAMILIARS} from '../content.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
const fresh=items=>{const g=new Game(data,5,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.autoAim=false;g.player.invuln=999;for(const i of items)g.addItem(i);return g;};

test('Lil Brimstone is a beam familiar while its neighbours stay tear shooters',()=>{
  assert.equal(FAMILIARS[275].mode,'beam');
  assert.notEqual(FAMILIARS[269].mode,'beam');
  assert.equal(FAMILIARS[360].mode,undefined);
});

test('a beam familiar fires the shared beam record and damages the target',()=>{
  const g=fresh([275]);
  const e=g.spawn('gaper',{x:g.player.x+90,y:g.player.y});const hp=e.hp;
  let seen=0;
  for(let i=0;i<180;i++){g.step(1/60,{});seen=Math.max(seen,g.beams.length);}
  assert.ok(seen>0,'a beam was pushed');
  assert.ok(e.hp<hp,'the beam damaged the target');
});

test('a beam familiar does not also fire tears',()=>{
  const g=fresh([275]);
  g.spawn('gaper',{x:g.player.x+90,y:g.player.y});
  const before=g.shots.length;
  for(let i=0;i<120;i++)g.step(1/60,{});
  assert.equal(g.shots.filter(s=>s.familiar).length,0,'no familiar tears from the beam familiar');
  assert.equal(g.shots.length>=before,true);
});
