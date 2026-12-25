import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {projectileParams,projectileVelocities,fireProjectiles,stepProjectileHeight,projectileFlightTicks,projectileAnimation,fireWaveAngles,PROJECTILE_FLAG,FIRE_WAVE,FIRE_JET,EXPLOSION_WAVE} from '../native-projectiles.js';
import {NATIVE_PROJECTILE_COLOR} from '../game.js';
const evidence=JSON.parse(fs.readFileSync(new URL('../qa/native-projectiles/evidence.json',import.meta.url),'utf8'));
const near=(a,b,eps=1e-6)=>assert.ok(Math.abs(a-b)<eps,`${a} != ${b}`);
const zero=()=>0,half=()=>.5;

test('evidence pins the executable, generator and the constants the JS uses',()=>{
  assert.equal(evidence.pe.sha256,'3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b');
  const generator=fs.readFileSync(new URL('../scripts/extract-native-projectiles.py',import.meta.url));
  assert.equal(evidence.generatorSha256,crypto.createHash('sha256').update(generator).digest('hex'));
  const c=Object.fromEntries(Object.entries(evidence.constants).map(([k,v])=>[k,v.value]));
  assert.deepEqual([c.heightFriction,c.heightGravity,c.landingHeight,c.tearIndexScale],[.9,.1,-5,3]);
  assert.deepEqual([FIRE_WAVE.step,FIRE_WAVE.scaleLoss,FIRE_WAVE.minScale,FIRE_JET.radius],[c.fireWaveStep,c.fireWaveScaleLoss,c.fireWaveMinScale,c.fireJetRadius]);
  assert.ok(FIRE_JET.damage<c.fireJetPlayerThreshold&&FIRE_JET.playerDamage===1);
  assert.deepEqual([EXPLOSION_WAVE.step,EXPLOSION_WAVE.radius],[c.explosionWaveStep,c.explosionWaveStep]);
  for(const name of ['projectileInitHeight','arcFallingSpeed','arcFallingAccel','fireWaveSpawn','explosionWaveSpawn'])assert.ok(evidence.immediates[name].address);
  assert.equal(evidence.entities['23.1.0'].baseHP,'22');assert.equal(evidence.entities['25.6.0'].baseHP,'20');
});
test('native colours are the bytes read from the executable',()=>{
  for(const [js,native] of [['bone','bone'],['sick','sickProjectile']])NATIVE_PROJECTILE_COLOR[js].forEach((v,i)=>near(v,evidence.colors[native][i],1e-6));
});
test('ProjectileParams defaults (0x43ef30): circle angle U*pi, direction limit off',()=>{
  const p=projectileParams(half);
  near(p.circleAngle,Math.PI/2);assert.equal(p.velocityMulti,1);assert.equal(p.scale,1);assert.equal(p.spread,1);
  assert.equal(p.dotProductLimit,-1000);assert.deepEqual(p.fireDirectionLimit,{x:0,y:0});assert.equal(p.variant,0);assert.equal(p.skipArc,false);
});
test('FireProjectiles mode geometry 0-8 matches the 0x6cb2e0 cos/sin pairs',()=>{
  const v={x:10,y:0},p=projectileParams(zero);
  const counts=[0,1,2,3,4,5,6,7,8].map(m=>projectileVelocities(v,m,p).length);assert.deepEqual(counts,[1,2,3,3,4,5,4,4,8]);
  const two=projectileVelocities(v,2,p);near(two[1].x,9*.961);near(two[1].y,9*.276);near(two[2].y,-9*.276);
  const five=projectileVelocities(v,5,p);near(five[1].y,2.08);near(five[3].y,4.07);
  const seven=projectileVelocities(v,7,p);near(seven[0].x,7.0710677);near(seven[3].y,-7.0710677);
  // Spread scales only the sine term.
  near(projectileVelocities(v,1,projectileParams(zero,{spread:2}))[0].y,5.52);
});
test('mode 9 ring: count trunc(y+0.5), starts one step past circleAngle, direction limit filters',()=>{
  const ring=projectileVelocities({x:8,y:6},9,projectileParams(zero,{circleAngle:0}));
  assert.equal(ring.length,6);near(ring[5].x,8);near(ring[5].y,0,1e-5);near(Math.atan2(ring[0].y,ring[0].x),Math.PI/3,1e-5);
  assert.equal(projectileVelocities({x:9,y:3.4},9,projectileParams(zero)).length,3);
  const limited=projectileVelocities({x:8,y:8},9,projectileParams(zero,{circleAngle:0,fireDirectionLimit:{x:1,y:0},dotProductLimit:.5}));
  assert.ok(limited.length>0&&limited.length<8&&limited.every(d=>d.x/8>.5));
});
test('arc rules: modes 0-5 fall from -3 with 0.1; 2/4/5 from -4 at 1.2x plus 0.4 shooter velocity',()=>{
  const p=projectileParams(zero),shooter={x:2,y:0};
  const [a]=fireProjectiles({x:0,y:0},{x:10,y:0},0,p,{shooterVelocity:shooter,random:half});
  assert.deepEqual([a.height,a.fallingSpeed,a.fallingAccel,a.vx],[-23,-3,.1,10]);
  const [b]=fireProjectiles({x:0,y:0},{x:10,y:0},2,p,{shooterVelocity:shooter,random:half});
  near(b.fallingSpeed,-4);near(b.vx,2*.4+10*1.2);
  const [c]=fireProjectiles({x:0,y:0},{x:10,y:0},6,p,{random:()=>1});near(c.fallingSpeed,.1);assert.equal(c.fallingAccel,0);
  const [d]=fireProjectiles({x:0,y:0},{x:10,y:0},0,projectileParams(zero,{skipArc:true}),{random:half});assert.equal(d.fallingSpeed,0);
});
test('height integration (0x65a25e) and landing at height > -5 (0x65aaf3)',()=>{
  const fly=(mode,extra={})=>projectileFlightTicks(fireProjectiles({x:0,y:0},{x:10,y:mode===9?6:0},mode,projectileParams(zero,extra),{random:half})[0]);
  assert.deepEqual([fly(0),fly(2),fly(6),fly(9)],[31,36,27,27]);
  assert.equal(fly(0,{scale:2,fallingAccelModifier:1}),8);
  // q != 1 uses 0x684cb0: base / ((base + q) - base * q).
  const p={height:-23,fallingSpeed:0,fallingAccel:0};stepProjectileHeight(p,.5);near(p.fallingSpeed,.05);near(p.height,-22.975);
});
test('sprite choice (0x6534d5) and FIRE_WAVE landing angles (0x656f5e)',()=>{
  assert.deepEqual([1,2,4].map(scale=>projectileAnimation({variant:0,scale})),['RegularTear6','RegularTear9','RegularTear13']);
  assert.equal(projectileAnimation({variant:1,scale:1}),'Move');
  assert.deepEqual(fireWaveAngles([PROJECTILE_FLAG.FIRE_WAVE]),[0,90,180,270]);
  assert.deepEqual(fireWaveAngles([PROJECTILE_FLAG.FIRE_WAVE_X]),[45,135,225,315]);assert.deepEqual(fireWaveAngles([]),[]);
});
