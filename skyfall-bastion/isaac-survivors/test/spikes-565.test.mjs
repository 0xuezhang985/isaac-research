import test from 'node:test';
import assert from 'node:assert/strict';
import { SPIKE_BODIES, SPIKE_CYCLE, spikePhase } from '../enemy-spikes.js';
import { ENEMIES } from '../content.js';

test('the spike cycle alternates safe and out phases', () => {
  const cycle = SPIKE_CYCLE.safe + SPIKE_CYCLE.out;
  assert.equal(spikePhase(0), 'safe');
  assert.equal(spikePhase(SPIKE_CYCLE.safe - 0.01), 'safe');
  assert.equal(spikePhase(SPIKE_CYCLE.safe + 0.01), 'out');
  assert.equal(spikePhase(cycle - 0.01), 'out');
  assert.equal(spikePhase(cycle + 0.01), 'safe');
});

test('every spike body is shipped', () => {
  assert.ok(SPIKE_BODIES.size >= 3);
  for (const kind of SPIKE_BODIES) assert.ok(ENEMIES[kind], kind);
});
