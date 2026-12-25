# 1.03.18 — common familiar vertical flight, bounded integration

## Identity and evidence

- Original PE SHA-256: `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`.
- Independent new folder: `F:\xuhuohua\isaac-re-tear-flight-20261024`; previous analysis remains read-only.
- REA/Ghidra 12.1.4: `ev_8cb375ae20ec909dcc7c3a530a135afe6b3a04423e19dba37426764ef4751970`, `update-rea.json` / `rea-summary.json`.
- `0xb64eac + 0x0c` points at `0x6670f0`: the tear Update entry. Fresh REA has 50,213 included bytes across four body ranges, 50,236-byte span. The older manifest's 50,227-byte body differs in provider flow classification; this is not a changed EXE or a proof of complete reachable flow. REA explicitly leaves indirect calls and the no-return classification at `0x66b3b3` uncertain.
- Original-instruction probe: `scripts/probe-native-tear-flight.py`; retained runtime-independent output: `qa/tear-flight-10318/native-flight.json` (1,243 prepared cases, 198,076 original instructions).

## Corrections to older notes

1. `RE-TEAR-UPDATE.md` incorrectly rejected `0x6670f0` because it searched immediate masks and byte offsets in typed-pointer pseudocode. Actual flags are 128-bit sets consumed through `0x417170`, `0x4171b0`, `0x592230`. Typed index `0x104` means byte offset `0x410`.
2. `RE-TEAR-FLAGS-CONSUMERS.md` said the sets at `0xc34xxx` were all zero in the file and required live initialization. The hash-locked PE reader finds populated data: `c345b0=bit58`, `c345e0=bit61`, `c34780=bit114`, `c34810=bit123`, `c34c50=bit127`.
3. Entity tear height/fall/acceleration/scale/damage are `+410/+414/+418/+420/+388`, not the small offsets of the separate TearParams struct.
4. Tear `+820` is **range**, not heightOffset. Player FireTear `0x790af0` copies player `+1480` into it. Tear.Init `0x6660a0` initializes **height -23, range 260**; -23.75 is the player height, and was an explicit factory adapter in the prior common-emitter probe.
5. Prior 1.03.17 evidence is unchanged. Its test explicitly supplies factoryHeight=-23.75/factoryRange=0 and maps the historical heightOffset label to range. Runtime defaults now use the native factory values. Baby Bender's +120 applies to range, not a nonexistent height offset.

## Proven vertical rules

- Tear-specific Init scalars execute in the original machine code. Base Entity.Init, sprite config and post-init callback are explicit boundaries, not falsely claimed factory restoration.
- Gravity block `0x672df9..0x673024` checks WaitFrames, dying, StickTarget, bits127/123 and bit58's speed/bounce gate. Bit114 compares traveled distance to range × .25; its prerequisite locals are established at `0x667944` (zero) and `0x6683a8` (.25).
- Ordinary falling speed uses float32 evaluation of `step*.1 + damping*oldSpeed + step*acceleration`; height then adds `step*newSpeed`.
- `0x684cb0` damping is `base/(base+step-base*step)`, base=.9, with the exact float32 instruction order; it is **not** `pow(.9, step)`.
- `0x676020` maps native height to render height. Ordinary low-acceleration tears use `.4*height - 15 + max(0,height+8.5)^2`, with float32 rounding. Special variants/challenge79 and `0x675fc0` room16 clamp have separate prepared tests; room16's full side-view movement is **not** ported.
- Landing block `0x66fb1a..0x66fc45` runs **before** gravity. Ordinary height > -5 sets dying/reason4. The probe stops **before** Tear.Die `0x676be0`; bit61's predicted crossing/-1.6 reversal is tested but its split-tear/death callbacks are not implemented.
- Native trajectories with initial falling speed 0/.2/-3/-.75/1.2 mark landing at ticks 28/26/55/35/18 respectively under the prepared ordinary state.

## Actual runtime consumers

`native-tear-flight.js` → `tear-flight-runtime.js` → `Game.updateShots` → `Renderer.draw`.

- Nine common familiar variants 1/4/5/7/9/10/11/92/209 (items 8/99/100/67/163/167/174/390/608) now use their original vertical output, not the blanket 1.1-second timeout.
- The bridge remains explicit: 30 vertical ticks/s, .8 pixels per native unit, ordinary top-down room. Horizontal movement/homing/collision are existing Skyfall adapters, not a full original scheduler/physics claim.
- Ground/collision proxy remains separate from renderY. The original sprite is drawn at groundY + .8 × native renderHeight; raising the sprite does not move its hit target or rock/room query.
- Existing original tear sprites/colors are reused. A nativeTearLanding diagnostic is emitted; **no new custom splash effect** was added. Full original landing/death FX and audio remain missing.
- Fate variant81/item361 is explicitly excluded from vertical integration: player +1478/+147c cache is not yet integrated. Prepared original EvaluateItems samples now expose this gap (baseline speed cache -0.1833734512, acceleration0; range-up samples differ). Its prior 1.2/.5 bridge is not accepted as native. `0x77058c → 0x67da40` is the next solver chain.

## Verification and limits

The final test counts, actual browser runs, screenshots, source fingerprints and private portable SHA are in `qa/tear-flight-10318/verification-summary.json`. All comparisons preserve float32 values; no tolerance was widened. A test-only uint32→float32 conversion of Random=0xffffffff was corrected before the final run.

**Still open:** full Tear.Update ordering, native horizontal homing/collision, distance accumulation, parent/owner damage and callbacks, all special tears/familiars, original death FX/audio, input/clock/engine restoration, all Boss families and Rag Mega visual parity. No original engine or complete source is claimed. Natural-clear validation remains deferred by the user's cadence; the stale local health service remains an unaccepted release check. All five milestones remain unaccepted.

### Factory RNG boundary to close next

Tear.Init itself consumes one global Random call in the new native execution. The older FireProjectile probe replaces the entire factory and therefore does not execute that call. Current launch RNG ordering still reflects that bounded factory adapter; trace 0x6fe410 -> virtual Init and its random stream before claiming full spawn/seed parity. This round does not silently manufacture a missing draw or rewrite historical evidence.
