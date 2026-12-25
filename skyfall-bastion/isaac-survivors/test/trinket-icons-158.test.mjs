import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {Game} from '../game.js';
import {HudCanvas} from '../hud-canvas.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));

test('the eight trinket icons are imported', () => {
  const keys = Object.keys(data.images).filter(k => k.startsWith('trinketIcon'));
  assert.deepEqual(keys.sort(), ['trinketIcon10', 'trinketIcon11', 'trinketIcon12', 'trinketIcon144', 'trinketIcon26', 'trinketIcon77', 'trinketIcon9', 'trinketIcon96']);
});

test('the renderer prefers the imported icon for a trinket pickup', () => {
  const src = fs.readFileSync(new URL('../render.js', import.meta.url), 'utf8');
  assert.match(src, /trinketIcon'\+item\.id/);
});

test('the HUD draws a persistent trinket badge only when one is held', () => {
  const src = fs.readFileSync(new URL('../hud-canvas.js', import.meta.url), 'utf8');
  assert.match(src, /trinketBadge\(game\)/);
  const hud = Object.create(HudCanvas.prototype);
  hud.data = data; hud.lang = 'en'; hud.images = {}; hud.width = 800; hud.height = 500;
  hud.ctx = {save() {}, restore() {}, beginPath() {}, arc() {}, fill() {}, clip() {}, drawImage() {}};
  let drawn = 0;
  hud.text = () => { drawn++; };
  const g = { heldTrinkets: [] };
  hud.trinketBadge(g);
  assert.equal(drawn, 0, 'nothing drawn without a trinket');
  hud.trinketBadge({ heldTrinkets: [9] });
  assert.equal(drawn, 1, 'the name is drawn');
});

test('a real game holds the trinket the badge reads', () => {
  const g = new Game(data, 7, 'isaac');
  g.addTrinket(9);
  assert.deepEqual(g.text().trinkets.names, ['Pulse Worm']);
});
