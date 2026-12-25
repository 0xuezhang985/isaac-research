import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import {deriveFlyFrames, deriveHostFamily} from '../enemy-behaviors.js';

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', import.meta.url)));
const flyers = deriveFlyFrames(data.actors);
const hosts = deriveHostFamily(data.actors);
const render = fs.readFileSync(new URL('../render.js', import.meta.url), 'utf8');

test('flyer frames are derived and contain no walking kinds', () => {
  for (const kind of ['fly', 'attackFly', 'ringFly', 'dartFly']) assert.ok(flyers.has(kind), kind);
  for (const kind of ['gaper', 'hopper', 'spitty']) assert.ok(!flyers.has(kind), kind);
});

test('host family is derived from the Bombed frame', () => {
  assert.ok(hosts.has('host'), 'host');
  assert.ok(!hosts.has('gaper'));
});

test('the renderer has an explicit branch for both', () => {
  assert.match(render, /this\.flyFrames\.has\(e\.kind\)/);
  assert.match(render, /this\.hostFamily\.has\(e\.kind\)/);
});

test('every flyer kind really owns a Fly animation', () => {
  for (const kind of flyers) assert.ok(data.actors[kind].animations.Fly, kind);
});
