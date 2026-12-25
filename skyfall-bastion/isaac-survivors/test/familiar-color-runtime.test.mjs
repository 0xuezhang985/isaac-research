import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
const data=JSON.parse(fs.readFileSync(new URL('../assets/data.json',import.meta.url),'utf8'));
const fresh=()=>{const g=new Game(data,7,'isaac');for(const r of g.rooms){r.enemies=[];r.rocks=[];r.spawn=999;}g.world.invalidate();g.addItem(471);g.autoAim=false;g.player.shot=999;g.player.invuln=999;g.aim=0;return g;};
const tick=(g,n=1)=>{for(let i=0;i<n;i++){g.time+=1/30;g.updateFamiliars(1/30);}};
test('charge event reaches shared color queue before the same-tick Entity color update',()=>{
 const g=fresh();tick(g,30);const s=g.familiars[0].nativeCharged;assert.equal(s.color.queue.length,0);tick(g);
 assert.equal(s.colorRequest.frame,30);assert.equal(s.color.queue.length,1);assert.equal(s.color.queue[0].remaining,1);
 assert.deepEqual(s.color.display,[1,.75,.75,1,0,0,0,0,Math.fround(Math.fround(.19607845)*.5),0,0]);
 tick(g);assert.equal(g.shots.length,12);assert.equal(s.color.queue.length,0);assert.deepEqual(s.color.display,s.color.base);
});
test('shared color does not inherit player tint or propagate to ordinary following familiars',()=>{
 const g=fresh();g.addItem(8);g.addItem(3);tick(g,31);const f=g.familiars.find(f=>f.variant===108),other=g.familiars.find(f=>f.variant!==108);
 assert.equal(f.nativeCharged.color.display[1],.75);assert.equal(other.nativeCharged,undefined);assert.equal(f.nativeCharged.color.display[0],1);
});
for(const hz of [30,60,120])test(`color consumes ticks, not render frames at ${hz}Hz`,()=>{
 const g=fresh();for(let i=0;i<31*hz/30;i++)g.updateFamiliars(1/hz);
 assert.equal(g.familiars[0].nativeCharged.color.queue[0].remaining,1);assert.equal(g.familiars[0].nativeCharged.color.display[1],.75);
 for(let i=0;i<hz/30;i++)g.updateFamiliars(1/hz);assert.equal(g.familiars[0].nativeCharged.color.queue.length,0);
});
test('room change preserves the pending color; actual next tick expires it',()=>{
 const g=fresh();tick(g,31);const f=g.familiars[0],c=f.nativeCharged.color;const r=g.rooms.find(r=>r.id!==g.roomId);g.player.x=r.cx;g.player.y=r.cy;g.updateRoom();
 assert.equal(g.familiars[0],f);assert.equal(f.nativeCharged.color,c);assert.equal(c.queue.length,1);tick(g);assert.equal(c.queue.length,0);
});
test('dead game cannot age flash; restart owns no old queue',()=>{
 const g=fresh();tick(g,31);g.mode='dead';const before=JSON.stringify(g.familiars[0].nativeCharged.color);g.step(1);assert.equal(JSON.stringify(g.familiars[0].nativeCharged.color),before);
 const next=new Game(data,7,'isaac');next.addItem(471);next.updateFamiliars(1/30);assert.equal(next.familiars[0].nativeCharged.color.queue.length,0);
});
test('renderer and text state consume native colors without a synthetic blink',()=>{
 const g=fresh();tick(g,31);assert.equal(g.text().projectiles.familiars[0].nativeCharge.color[1],.75);
 const src=fs.readFileSync(new URL('../render.js',import.meta.url),'utf8');assert.match(src,/color:f\.nativeCharged\?\.color\.display/);
});
