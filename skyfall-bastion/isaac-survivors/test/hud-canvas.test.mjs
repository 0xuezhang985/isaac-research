import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {Game} from '../game.js';
import {ITEMS,TEXT} from '../content.js';
import {buildHudState,characterStats} from '../hud.js';
import {hudUnit} from '../hud-canvas.js';
import {BitmapFont} from '../bitmap-font.js';
const root=new URL('../',import.meta.url);
const data=JSON.parse(fs.readFileSync(new URL('assets/data.json',root)));
const manifest=JSON.parse(fs.readFileSync(new URL('assets/SOURCE-MANIFEST.json',root)));
const sha=file=>crypto.createHash('sha256').update(fs.readFileSync(new URL(file,root))).digest('hex');
const font=new BitmapFont(data.fonts,{});

test('HUD pixels are whole device pixels, near the world pixel size and never below ~1.3 CSS px',()=>{
  // [stage CSS width, height, devicePixelRatio, expected device pixels per HUD pixel]
  for(const [w,h,dpr,unit] of [[1440,806,1,2],[1920,986,1,2],[2560,1300,1,3],[1536,770,1.25,2],[390,660,3,4],[844,322,3,4],[320,384,2,3]]){
    const u=hudUnit(w,h,dpr);assert.equal(u,unit,`${w}x${h}@${dpr}`);assert.ok(Number.isInteger(u)&&u/dpr>=1.3);
  }
});
test('HUD sprites keep the native frame order checked against the stat HUD 0x84c2c0',()=>{
  const crop=(key,anim,i)=>{const f=data.actors[key].animations[anim].layers[0].frames[i];return [f.XCrop,f.YCrop,f.Width,f.Height];};
  // hudstats2 frames 0-5: speed, tears, damage, range, shot speed, luck.
  assert.deepEqual([0,1,2,3,4,5].map(i=>crop('hudStats','Idle',i)),[[16,0,16,16],[32,0,16,16],[0,0,16,16],[0,16,16,16],[16,16,16,16],[32,16,16,16]]);
  assert.deepEqual(crop('hudPickups','Idle',0),[0,0,16,16]);assert.deepEqual(crop('hudPickups','Idle',2),[0,16,16,16]);
  const streak=data.actors.streak.animations;assert.deepEqual(['TextIn','TextStay','TextOut'].map(a=>streak[a].length),[9,1,11]);
  assert.ok(data.images.bossBar&&data.actors.chargeBar.animations.BarFull&&data.actors.minimap.animations.RoomCurrent);
});
test('bitmap fonts are original BMFont files with byte-identical page copies',()=>{
  assert.deepEqual(Object.keys(data.fonts).sort(),['lana','lua','tempesta','upheaval']);
  for(const f of Object.values(data.fonts)){
    assert.match(f.source,/^afterbirthp\/resources\/font\//);assert.ok(f.lineHeight>0&&f.base>0);
    for(const page of f.pages){const record=manifest.files.find(r=>r.output===page);assert.ok(record,page);assert.equal(sha(page),record.sha256);}
  }
  assert.equal(data.fonts.lua.face,'LuaMini');assert.equal(data.fonts.tempesta.face,'PF Tempesta Seven Condensed');assert.equal(data.fonts.upheaval.face,'Upheaval Pro');
});
test('every character the runtime can show has an original glyph except two LanaPixel lacks',()=>{
  const shown=new Set();
  for(const file of ['content.js','hud.js','hud-canvas.js','render.js','main.js'])for(const ch of fs.readFileSync(new URL(file,root),'utf8'))shown.add(ch);
  for(const item of data.items)for(const ch of [...item.quote,...item.name].join(''))shown.add(ch);
  const missing=[...shown].filter(ch=>ch.codePointAt(0)>32&&!data.fonts.tempesta.chars[ch.codePointAt(0)]&&!data.fonts.lana.chars[ch.codePointAt(0)]);
  // LanaPixel has no 镰 (Death's Touch text) or 陨 (DOM menu title only): those fall back to a system font.
  // 帧 appears in the Virgo text; 镰 (Death's Touch) and 陨 (DOM menu title) were already system-font fallbacks.
  assert.deepEqual(missing.sort(),['镰','陨'].sort());
});
test('Chinese item names are the official string-table names; quotes come from the same table',()=>{
  for(const row of data.items){
    const def=ITEMS[row.id],suffix=row.id===120||row.id===121;
    // Odd Mushroom (Thin) / (Large) share one official name; the demo adds the variant.
    assert.ok(suffix?def.zh.startsWith(row.name[1]):def.zh===row.name[1],`${row.id} ${def.zh} vs ${row.name[1]}`);
    // English differs only in apostrophe style and Humbling Bundle's corrected spelling.
    if(row.id!==203)assert.ok(suffix?def.en.startsWith(row.name[0]):def.en.replace(/’/g,"'")===row.name[0],`${row.id}`);
    if(row.id===271)assert.deepEqual(row.quote,['?','?']);else assert.ok(row.quote[0].length>2&&/\p{Script=Han}/u.test(row.quote[1]),`${row.id} quote`);
  }
  assert.equal(ITEMS[232].zh,'怀表');assert.equal(ITEMS[4].zh,'柯吉猫的头');assert.equal(ITEMS[58].zh,'影之书');
});
test('bitmap text wraps Latin at spaces, CJK by character, and swaps missing symbols for ASCII',()=>{
  const lines=font.wrap('All stats up: damage up +0.3, tears +0.2, range +1.5','lua',60);
  assert.ok(lines.length>1&&lines.every(l=>font.measure(l,'lua')<=60&&!l.startsWith(' ')));
  const zh=font.wrap('回旋泪弹可再次命中；伤害上升（+1.5）、弹速 ×1.6、射程 ×2 +1.5、运气 −1。','lana',70);
  assert.ok(zh.length>1&&zh.every(l=>!/^[，。、；）]/.test(l)));
  assert.equal(font.substitute('3.50 → 4.08 ×2','lua'),'3.50 -> 4.08 x2');assert.equal(font.substitute('3.50 → 4.08','tempesta'),'3.50 → 4.08');
});
test('stat rows use native "%.2f" values and the last pickup shows native-unit deltas for 3.25 s',()=>{
  const g=new Game(data,42);g.addItem(101);
  const state=buildHudState(g);assert.deepEqual(Object.keys(state.deltas).sort(),['damage','range','rate','speed']);
  assert.ok(Math.abs(state.deltas.speed-.3)<1e-9&&Math.abs(state.deltas.range-1.5)<1e-9);
  assert.equal(characterStats(g).find(r=>r.key==='speed').value,'1.30');
  g.time+=3.3;assert.deepEqual(buildHudState(g).deltas,{});
  assert.ok(TEXT.controlsTouch[0].includes('USE')&&!TEXT.controlsTouch[0].includes('WASD'));
});
