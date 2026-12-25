import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {TRINKET_NAMES, trinketName, TRINKET_COUNT} from '../trinket-catalog.js';
import {HudCanvas} from '../hud-canvas.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('the catalogue names nearly every trinket', () => {
  assert.ok(TRINKET_COUNT >= 180, `named ${TRINKET_COUNT}`);
  assert.equal(trinketName(9), 'Pulse Worm');
  assert.equal(trinketName(77), 'Blister');
  assert.equal(trinketName(96), 'Ouroboros Worm');
  assert.equal(trinketName(144), 'Brain Worm');
  assert.equal(trinketName(999), '#999', 'unknown ids stay explicit');
});

test('picking a trinket notes its name and the summary reports it', () => {
  const g = new Game(data, 7, 'isaac');
  g.addTrinket(96);
  const notice = g.notices.at(-1);
  assert.equal(notice.key, 'trinket');
  assert.equal(notice.detail, 'Ouroboros Worm');
  assert.deepEqual(g.text().trinkets.names, ['Ouroboros Worm']);
});

test('the HUD can title a trinket notice without an item definition', () => {
  const g = new Game(data, 7, 'isaac');
  g.addTrinket(9);
  const hud = Object.create(HudCanvas.prototype);
  hud.data = data;
  hud.lang = 'en';
  hud.icons = new Map();
  hud.width = 800;
  hud.height = 500;
  hud.renderer = {actor() {}};
  hud.text = () => {};
  assert.doesNotThrow(() => hud.streak(g));
});

test('the catalogue module is generated from the sprite inventory', () => {
  const qa = JSON.parse(fs.readFileSync(new URL('../qa/trinket-catalog.json', import.meta.url)));
  assert.ok(qa.rows.length >= 180);
  assert.ok(qa.rows.every(r => typeof r.slug === 'string' && r.slug.length));
});
