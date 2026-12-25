# 演示适配与未建模清单

> 本文件由 `scripts/build-adapter-ledger.mjs` 从源码注释自动生成；
> 每一条都是**明知与原生不同**的地方，方便核对“没有虚报”。

总计 **29** 条：adapter 19 · unmodelled 9 · fallback 1

| 文件 | 行 | 类型 | 说明 |
|---|---|---|---|
| `chub.js` | 11 | adapter | Source ordinary 28.0.0 branches, with explicit world/scheduler adapters. |
| `content.js` | 5 | adapter | 1.05.24: orbiting familiar; radius/speed/damage reuse the existing orbit mode defaults (adapters). |
| `content.js` | 7 | adapter | 1.05.24: orbiting familiar; radius/speed/damage reuse the existing orbit mode defaults (adapters). |
| `content.js` | 9 | adapter | 1.05.23: Lil Spewer; it spits, so it uses the shooting-familiar defaults (adapters). |
| `content.js` | 11 | adapter | 1.05.22: four more shooting familiars; fire/damage reuse the demo familiar defaults (adapters, not native numbers). |
| `content.js` | 317 | unmodelled | 1.05.17: entities2 eye; Shoot-bearing set, so the derived shooter branch fires it (extra states unmodelled). |
| `content.js` | 319 | unmodelled | 1.05.17: entities2 lilHaunt; Shoot-bearing set, so the derived shooter branch fires it (extra states unmodelled). |
| `content.js` | 321 | unmodelled | 1.05.17: entities2 bishop; Shoot-bearing set, so the derived shooter branch fires it (extra states unmodelled). |
| `content.js` | 343 | unmodelled | 1.05.11: entities2 Soi Creep, Walk + attack-start/loop/end (attack not modelled). |
| `content.js` | 345 | unmodelled | 1.05.11: entities2 The Thing, Walk + attack loop (not modelled). |
| `content.js` | 347 | unmodelled | 1.05.11: entities2 Fly Trap, Walk + Attack01/02 (not modelled). |
| `content.js` | 349 | unmodelled | 1.05.11: entities2 Dump, Walk + spout frames (not modelled). |
| `content.js` | 365 | unmodelled | 1.05.7: entities2 Baby Long Legs, Walk + Lay Egg (egg spawn not modelled). |
| `content.js` | 402 | adapter | movement speed is not in entities2, so both reuse the demo chase speeds of their base kind (adapter). |
| `content.js` | 406 | adapter | Leaper reuse the hopper branch and Super Pooter the pooter branch; speed stays the base-kind adapter. |
| `enemy-behaviors.js` | 5 | adapter | Continuous-map navigation, collision, targeting and slowdown are demo adapters. |
| `enemy-behaviors.js` | 161 | adapter | fly() is the demo collision adapter: walls/locked gates block, rocks do not; a blocked axis reflects. |
| `enemy-behaviors.js` | 224 | adapter | AI first, one q=1 friction/integration step, then demo collision adapter. |
| `enemy-behaviors.js` | 403 | fallback | window lengths come from the actor's own animation lengths divided by its fps. EYE_CYCLE is only a fallback. |
| `enemy-behaviors.js` | 427 | adapter | 1.0 at 0.15 per tick. Chase range is the demo adapter; the factor values come from the recovered function. |
| `enemy-behaviors.js` | 447 | adapter | spider; the delay, the hatch delay and the per-layer cap are demo adapters, not native frame counts. |
| `game.js` | 40 | adapter | 1.02.0: freeze duration for tear-flag bit 5 (0x20). The roll is native; the duration is a demo value. |
| `game.js` | 42 | adapter | 1.03.0: slow duration for tear-flag bit 3 (0x8). The roll is native; the duration is a demo value. |
| `game.js` | 44 | adapter | 1.04.0: fear duration for tear-flag bit 20. The roll is native; the duration is a demo value. |
| `game.js` | 235 | unmodelled | 1.05.14: the vault rotates through the imported-but-unreachable free pools; cost semantics are not modelled. |
| `game.js` | 238 | adapter | 1.05.21: the planetarium holds one planetarium-pool item. Natively the entrance is a special door; the demo adapter is that it appears on floor 2 only. |
| `game.js` | 341 | adapter | Continuous-world adapter: the room containing the target, not its spawn room. |
| `native-horf.js` | 1 | adapter | Ordinary Horf (12/0), J460. Source and adapter boundaries: docs/HORF-RUNTIME-SOURCE.md. |
| `native-movement-preparation.js` | 4 | adapter | No device driver, native scheduler or world-coordinate adapter is implied. |
