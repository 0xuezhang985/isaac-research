# Reversed Stars: ordinary reward lifecycle
Local-only evidence for independent build 1.03.52. No original binaries or art here. Reference PE hash and boundaries in the game workspace docs/REVERSE-STARS-1.03.52.md. rewards.py reuses existing read-only harness dependencies. With dependencies available, run python rewards.py run-c.json (must be a new name here), then compare to run-a.json. Native REA output: rea.json. Replay fixtures bound pool IDs, free position, resource services and scene endpoints; no whole-engine or pool RNG parity claim.

room-pools.py separately executes the normal room table initializer, reruns reward expiry for room types 1..30, and records both draw pool IDs. room-pools-a/b.json are matching repeats.
