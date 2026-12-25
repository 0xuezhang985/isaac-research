# Resolved: heart-beat mechanism (round 570)

## Cause

The kind name `heart` was already taken by the **HUD heart actor** (`005.011_heart.anm2`), so the new enemy row bound to a body whose HP is 0.
A dead-on-arrival body never reaches the clock advance, which is why `timer` and `stateTime` stayed at their spawn values and the Stop Watch
guard saw `0/0`.

## Fix

- renamed the three enemies to `heartEnemy`, `halfHeartEnemyL`, `halfHeartEnemyR`, mapped to `092.000_heart.anm2`,
  `092.001_half heart l.anm2`, `092.001_half heart r.anm2`
- removed the shadowing `heart` enemy row and the stale `'heart'` entry in the spawn pool
- the shared mechanism (`enemy-hearts.js`) is unchanged: stationary body, four-way volley on the beat, clocks taken from `e.timer`

## Guards touched, and why

- the Horf wave test no longer samples 1500 spawns; it asserts pool membership of the 22-45 s tier, which is what the test means now that the
  ordinary pool is larger than 340 kinds
- the slow-clock guard was **not** weakened: once the bodies had real HP, every one of them passed it unmodified

## Lesson

A kind name is a global key shared by actors, content rows, groups and pools. Before shipping a new enemy, check that the name is not already an
actor of another role; a collision produces a plausible-looking body with HP 0 rather than an error.
