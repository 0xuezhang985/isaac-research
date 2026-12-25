# Round 6 — how the tear-flag consumers actually test Entity_Tear flags

Date: 2026-10-18. Scope: read-only analysis of `native_full/pseudocode` + `native_target/isaac-ng.exe`.

## 1. The 0xc34xxx "masks" are 16-byte flag sets, not scalars

Round 5 recorded that `DAT_00c34b80` (bit-19 mask) is never tested against `+0x428` and left the
bounce consumer unfound. Round 6 explains why the constant never looks like a mask:

* `FUN_00417170` is a **128-bit AND**: it writes `in_ECX[0..3] = in_EDX[0..3] & param_1[0..3]`.
* `FUN_004171b0` answers "any bit set?" over four dwords of a flag object.
* The call sites pass the *address* of a 0xc34xxx object: `FUN_00417170(&DAT_00c34c60)` then test the
  result for non-empty (e.g. `00971810.c:315`).

So each `DAT_00c34xxx` is a **set of TearFlags bits** built at startup; a consumer writes
`(tear.flags & SET) != 0`, which the decompiler prints as a scalar `&` because only the first dword is
inlined. Reading the executable image cannot recover the membership: the objects live in runtime-
initialised storage (all 21 probed addresses read as `null`/zero from the file).

## 2. Who tests the flags

33 call sites test a 0xc34 set against `+0x428` (full list in `scan.txt`). The cluster pattern:

| Function | Tests | Reading |
|---|---|---|
| `0x679400` | 10 sets (`0xc34580`, `0xc34c50`, `0xc34860`, `0xc345a0`, `0xc34870`, `0xc348a0`, `0xc348e0`, `0xc348d0`, `0xc345e0`, `0xc34c50` again) | the general tear update/hit path — the prime candidate for the bounce/split/continuum consumers |
| `0x96fc70`, `0x9704a0`, `0x9737b0` | `0xc348d0`, `0xc34b70`, `0xc34ba0`, `0xc34c40` | specialised projectile kinds (laser/knife families) |
| `0x677780`, `0x6790c0` | `0xc34920`, `0xc34b30`, `0xc34c50` | projectile spawn/targeting helpers |
| `0x67a190` | `~0xc34c50 & flags` | the "not in this set" case — a useful negative test for whatever `0xc34c50` means |
| `0x00419e70` | `0xc34c60` | non-tear entity path (tear only by coincidence of offsets) |

`0x67a770 / 0x67a8f0 / 0x67adc0` share `0xc34810`, which looks like a familiar/projectile category rather
than the tear update itself.

## 3. What is still blocking 104 / 221 / 369

To implement The Parasite (104, split on hit), Rubber Cement (221, bounce) and Continuum (369, spectral
range) the port needs two facts per flag:

1. **which bit** the behaviour reads (now: it is a member of a 0xc34 set, membership unknown);
2. **what the consumer does** (bounce: reflect velocity; split: spawn child tears; continuum: keep
   spectral/range).

Fact 2 is readable today from `0x679400` by following the set tests; fact 1 needs the sets dumped at
runtime. `dump_sets.js` in this directory is that dump script, prepared but **not executed** in this
session.

## 4. Next steps (in order)

1. Run `dump_sets.js` against a started game (analyst action), record the printed sets, decompose the
   four dwords into bit indices.
2. Match each set to `TEAR_BIT` names in `native-tears.js` by intersecting with the flags the demo
   already knows (spectral 0, piercing 1, homing 2, slow 3, poison 4, freeze 5, boomerang 8).
3. Re-read `0x679400` with the membership known, and write down the bounce/split/continuum branches.
4. Only then implement 104 / 221 / 369 with real numbers instead of guesses.

## 5. Evidence

* `scan.txt` — every `+0x428` line that tests a 0xc34 set, with file:line.
* `masks.json` — the 21 probed set addresses and their (absent) file bytes.
* `read_masks.py` — the VA→file-offset probe used for that check.
* `dump_sets.js` — the prepared runtime dump (not run).

## 6. Set algebra (round 6b, same session)

Reading the helpers clarifies how the sets are manipulated:

| Helper | Body | Meaning |
|---|---|---|
| `FUN_00417170` | `out[0..3] = a[0..3] & b[0..3]` | **intersection** (flags & set) |
| `FUN_00435c20` | `out[0..3] = a[0..3] \| b[0..3]` | **union** (set \| set) |
| `FUN_004071f0` | copies 11 dwords | **assignment** (copy a set plus its extra fields) |
| `FUN_006d7cf0` | spawns an entity via `FUN_00428b20` | *not* a set helper |

There are 358 `&DAT_00c34...` references: most are mask/flag-set arithmetic on *other* structures
(different offsets), and only 33 touch `Entity_Tear+0x428`. The tear sets are unions/copies of base sets;
no literal `DAT_00c34xxx = imm` store exists in the decompiled corpus, so the base bits are produced either
by an immediate store the decompiler folded into a helper call, or by a bit-index loop over a table.

**Consequence:** the bit membership still requires either (a) the runtime dump in `dump_sets.js`, or
(b) tracing which table the startup loop iterates. Neither is a static read of the image.
