import test from 'node:test';import assert from 'node:assert/strict';import fs from 'node:fs';import {createHash} from 'node:crypto';
import {HudCanvas} from '../hud-canvas.js';import {Game} from '../game.js';import {updateRewardBombs} from '../room-bomb-runtime.js';
const buffer=fs.readFileSync(new URL('../qa/room-bombs-10359/native-boundaries.json',import.meta.url));const o=JSON.parse(buffer);
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url)));
test('new bounded x86 sample fingerprint and actual HUD sprite-frame requests',()=>{
 assert.equal(createHash('sha256').update(buffer).digest('hex'),'54ce9e1da8dedfc136be5e899e899ba54fbc18dd2c8332ec2a75dfda67b9ba7e');
 for(const [gold,frame] of o.hud){const frames=[];HudCanvas.prototype.pickups.call({short:false,sprite(a,t,n){frames.push(n)},text(){}},{coins:8,bombs:0,goldenBomb:!!gold});assert.deepEqual(frames,[0,1,frame]);}
});
test('live 100-damage hazard recipient batch matches original ordinary-bomb radius cases',()=>{
 const g=new Game(data,3),r=g.rooms[1];g.player.x=r.x+48;g.player.y=r.cy;g.updateRoom();g.player.x=r.x+52;r.rocks=[];g.world.invalidate();
 const bomb=g.rewardBombs.find(b=>b.variant===3);g.rewardBombs=[bomb];bomb.x=r.cx;bomb.y=r.cy;bomb.fuse=0;
 const cases=o.targets.filter(([[radius,,x,y,flags]])=>radius===75&&!flags);
 const trials=cases.map(([[,size,x,y],hit])=>{const e=g.spawn('gaper',{x:bomb.x+x*.8,y:bomb.y+y*.8},r);Object.assign(e,{r:size*.8,hp:200,maxHp:200,appear:0});return [e,hit];});
 updateRewardBombs(g,1/30);for(const [e,hit] of trials)assert.equal(e.hp,hit?100:200);
});
test('new floors clear the golden flag while leaving the ordinary wallet intact',()=>{
 const g=new Game(data,7);for(const [[flags,wallet,keep],[after,stock]] of o.floor){if(keep)continue;
 g.goldenBomb=!!(flags&256);g.bombs=wallet;g.floor++;g.newFloor();assert.deepEqual([g.goldenBomb,g.bombs],[!!(after&256),stock]);}
});
