import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import crypto from 'node:crypto';
import {nativeResourceHashes, nativeNoModPathSequence} from '../native-resource-path.js';

const proof = JSON.parse(fs.readFileSync(new URL('../qa/native-animation-cold-load-evidence.json', import.meta.url), 'utf8'));
const sha = bytes => crypto.createHash('sha256').update(bytes).digest('hex');
const success = proof.cases.find(row => row.mode === 'absolute-source');
const flatten = nodes => nodes.flatMap(node => [node, ...flatten(node.children)]);

test('source identity is the actual immutable ANM2, not reconstructed metadata', () => {
  const bytes = fs.readFileSync(proof.asset.path);
  assert.equal(bytes.length, 3983);
  assert.equal(sha(bytes), '02e869addf6d627f2b97e379c4552ecfcf8f99b3ffd71872afc03ddad8b774da');
  assert.equal(sha(Buffer.from(proof.asset.text)), proof.asset.sha256);
  for (const source of proof.sourceFiles) assert.equal(sha(fs.readFileSync(source.path)), source.sha256, source.path);
});

for (const row of proof.cases) test(`real cold call chain: ${row.mode}`, () => {
  assert.equal(row.originalRequest, 'gfx/characters/blood gush.anm2');
  assert.equal(row.originalCacheKey, nativeResourceHashes(row.originalRequest)[0]);
  assert.equal(row.path, row.request);
  assert.equal(row.playerAndRngShapeConfigSharedPreserved, true);
  assert.equal(row.sourcePathSubstituted, row.mode !== 'original-relative');
  assert.equal(row.fullPlayerInitCompleted, false);
  assert.equal(row.naturalStartup, false);
  assert.equal(row.animationMetadataParsed, false);
  assert.equal(row.completeColdLoad, false);
  assert.equal(row.parentFramePreserved, true);
  assert.equal(row.fileObjectFreed, ['absolute-source', 'open-failure'].includes(row.mode));
  assert.equal(row.fileAllocationBytes, row.fileObjectFreed ? 20 : 0);
  assert.ok(row.instructions > 0);
  if (row.mode === 'absolute-source') {
    assert.equal(row.phase, 'xml-parsed');
    assert.equal(row.boundary, '0x40ee8f');
    assert.equal(row.fileOpened, true);
  } else {
    assert.equal(row.phase, 'resource-unresolved');
    assert.equal(row.boundary, '0x40eddf');
    assert.equal(row.fileOpened, false);
    assert.equal(row.tree, null);
    assert.equal(row.fileTrace.some(x => x.api === 'fread'), false);
  }
});

test('actual file stream uses length/read/close, with complete bytes read back', () => {
  assert.deepEqual(success.fileTrace.filter(x => x.api).map(x => x.api), ['_access', 'fopen', 'ftell', 'fseek', 'ftell', 'fseek', 'fread', 'fclose']);
  const read = success.fileTrace.find(x => x.kind === 'native-buffer-read-back');
  assert.equal(read.bytes, proof.asset.bytes);
  assert.equal(read.sha256, proof.asset.sha256);
  assert.equal(read.fileClosed, true);
  assert.equal(success.fileTrace.find(x => x.api === 'fopen').mode, 'rb');
});

test('open failure is exercised after access succeeds, not confused with missing path', () => {
  const fail = proof.cases.find(x => x.mode === 'open-failure');
  assert.equal(fail.fileTrace.find(x => x.api === '_access').exists, true);
  assert.equal(fail.fileTrace.find(x => x.api === 'fopen').result, 0);
  assert.ok(fail.fileTrace.some(x => x.call === '0xa52410'));
  assert.equal(proof.cases.find(x => x.mode === 'absolute-missing').fileTrace.some(x => x.api === 'fopen'), false);
});

test('native XML tree agrees with independent source parser; animation semantics remain unconverted', () => {
  assert.equal(success.error, null);
  assert.deepEqual(success.tree, proof.sourceTree);
  assert.equal(success.tree[0].name, 'AnimatedActor');
  const nodes = flatten(success.tree);
  assert.equal(nodes.filter(n => n.name === 'Frame').length, 11);
  const animation = nodes.find(n => n.name === 'Animation');
  assert.deepEqual(Object.fromEntries(animation.attributes.map(x => [x.name, x.value])), {Name: 'Idle', FrameNum: '10', Loop: 'True'});
  assert.ok(nodes.some(n => n.name === 'Spritesheet' && n.attributes.some(a => a.name === 'Path' && a.value === '..\\effects\\effect_bloodgush.png')));
});

for (const [i, sequence] of proof.pathSequences.entries()) test(`original path-cache sequence ${i}`, () => {
  const expected = sequence.map(({instructions, ...row}) => row);
  assert.deepEqual(nativeNoModPathSequence(sequence.map(x => x.path)), expected);
});

test('case/slash equivalent hashes reuse cache without replacing requested spelling', () => {
  const [a, b, c] = proof.pathSequences[0];
  assert.equal(a.reused, false);
  assert.equal(b.reused, true);
  assert.equal(c.reused, true);
  assert.deepEqual(a.hashes, b.hashes);
  assert.deepEqual(a.hashes, c.hashes);
  assert.notEqual(a.path, b.path);
});

test('dual-hash collisions probe onward and wrap index 32767 to zero', () => {
  const [a, b] = proof.pathSequences[1];
  assert.equal(a.hashes[0] & 0x7fff, b.hashes[0] & 0x7fff);
  assert.notDeepEqual(a.hashes, b.hashes);
  assert.equal(b.probes, 1);
  const wrap = proof.pathSequences[2];
  assert.equal(wrap[0].index, 32767);
  assert.equal(wrap[1].index, 0);
  assert.equal(wrap[1].probes, 1);
  assert.equal(wrap[2].reused, true);
  assert.equal(wrap[3].reused, true);
});

for (const value of [null, undefined, 4, 'a\0b', '中文', 'x'.repeat(512)]) test(`reject unverified path input ${String(value).slice(0, 25)}`, () => assert.throws(() => nativeResourceHashes(value), RangeError));
test('sparse path arrays are rejected rather than silently skipped', () => assert.throws(() => nativeNoModPathSequence(new Array(2)), RangeError));
test('sequence count is explicitly bounded and an empty sequence is valid', () => {
  assert.throws(() => nativeNoModPathSequence(Array(129).fill('a')), RangeError);
  assert.deepEqual(nativeNoModPathSequence([]), []);
});
