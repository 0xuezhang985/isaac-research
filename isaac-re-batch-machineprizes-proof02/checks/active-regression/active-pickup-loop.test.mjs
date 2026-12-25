import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import { Game } from "file:///F:/xuhuohua/isaac-re-batch-machineprizes-proof02/candidate/stage/game.js";

const data = JSON.parse(fs.readFileSync(new URL('../assets/data.json', "file:///F:/xuhuohua/isaac-re-batch-machineprizes-proof02/candidate/stage/test/active-pickup-loop.test.mjs")));
const fresh = () => new Game(data, 7);
// Two books from the shipped set: The Bible (33) and The Book of Belial (34).
const BOOK_A = 33, BOOK_B = 34;
const putItem = (g, id) => {
  g.room.pickups.push({ kind: 'item', id, x: g.player.x, y: g.player.y, age: 0 });
  g.step(1 / 60, {});
};
const onFloor = (g, id) => g.room.pickups.filter(p => p.kind === 'item' && p.id === id);

test('picking the second book replaces the first and drops it', () => {
  const g = fresh();
  g.player.x = g.room.cx; g.player.y = g.room.cy;
  putItem(g, BOOK_A);
  assert.equal(g.activeSlot.id, BOOK_A);
  putItem(g, BOOK_B);
  assert.equal(g.activeSlot.id, BOOK_B, 'the new book is selected');
  assert.equal(onFloor(g, BOOK_A).length, 1, 'the old book lies on the floor');
});

test('standing on the dropped book does not pick it up again', () => {
  const g = fresh();
  g.player.x = g.room.cx; g.player.y = g.room.cy;
  putItem(g, BOOK_A); putItem(g, BOOK_B);
  const picked = g.activeSlot.id;
  for (let i = 0; i < 180; i++) g.step(1 / 60, {});
  assert.equal(g.activeSlot.id, picked, 'no swap loop while standing still');
  assert.equal(onFloor(g, BOOK_A).length, 1, 'the dropped book stays on the floor');
});

test('walking away and back swaps deliberately, not in a loop', () => {
  const g = fresh();
  g.player.x = g.room.cx; g.player.y = g.room.cy;
  putItem(g, BOOK_A); putItem(g, BOOK_B);
  const dropped = onFloor(g, BOOK_A)[0];
  // Leave the pedestal area, then come back onto the dropped book.
  g.player.x = dropped.x + 80; for (let i = 0; i < 90; i++) g.step(1 / 60, {});
  g.player.x = dropped.x; g.player.y = dropped.y; for (let i = 0; i < 20; i++) g.step(1 / 60, {});
  assert.equal(g.activeSlot.id, BOOK_A, 'the deliberate swap happened');
  // And standing there again must not bounce back to the other book.
  for (let i = 0; i < 180; i++) g.step(1 / 60, {});
  assert.equal(g.activeSlot.id, BOOK_A);
});
