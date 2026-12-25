/**
 * Round 6 tear-flag set dump (NOT RUN in this session).
 *
 * Why: the constants DAT_00c34xxx that the tear code tests against Entity_Tear+0x428 are 16-byte flag
 * SETS constructed at startup, not scalar masks (see scan.txt). Their bit membership cannot be read from
 * the executable image, so the mapping has to be observed while the game runs.
 *
 * Usage (once the target is started by an analyst):
 *   frida -l dump_sets.js -f isaac-ng.exe
 * Then read the printed JSON: each set address lists the 4 dwords, which can be decomposed into bit
 * indices and matched to TEAR_BIT in native-tears.js.
 */
const sets = [
  0x00c34c60, 0x00c34c50, 0x00c34b30, 0x00c34a00, 0x00c34920, 0x00c34580,
  0x00c345a0, 0x00c345e0, 0x00c34860, 0x00c34870, 0x00c348a0, 0x00c348e0,
  0x00c348d0, 0x00c34810, 0x00c34b70, 0x00c34ba0, 0x00c34b40, 0x00c34bc0,
  0x00c34bb0, 0x00c34b10, 0x00c34b80
];

function dump() {
  const out = {};
  for (const va of sets) {
    const p = ptr(va);
    const words = [];
    for (let i = 0; i < 4; i++) words.push(p.add(i * 4).readU32());
    const bits = [];
    words.forEach((w, wi) => {
      for (let b = 0; b < 32; b++) if ((w >>> 0) & (1 << b)) bits.push(wi * 32 + b);
    });
    out['0x' + va.toString(16)] = { words: words.map(w => '0x' + w.toString(16)), bits };
  }
  send({ kind: 'tear-flag-sets', sets: out });
}

setImmediate(() => {
  // Wait until the engine has built its sets (after the first room loads), then dump once.
  setTimeout(dump, 4000);
});
