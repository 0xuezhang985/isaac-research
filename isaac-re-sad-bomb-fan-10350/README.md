# Sad Bombs: native secondary factory selection and FireTear input

Local evidence only. The installed game, old exports, save data and original Skyfall remain read-only. No process attach, executable entry point or original game assets in these fixtures. The executable version is pinned by SHA inside both scripts.

Run `python capture.py fresh-name.json` and `python tear-input.py fresh-tear-name.json` from here. Filenames are exclusive-create. Compare fan-c/fan-d and tear-a/tear-b; fan-a/fan-b are the first run before adding extra observables (spawn seed and two child fields). New tools use the existing local read-only Python dependencies.

The fan trace includes weapon priority and marker-only paths, hostile boundary spawner types 9/10/999/1000, wrong mask word, real/no/nonplayer/indirect parent, explicit RNG, and post-constructor writes. The nested FireTear trace stops at the world spawn endpoint. Factory/virtual/status/render internals are not tested by this setup. See docs/SAD-BOMB-FAN.md in the separate game repo for the scope and next action.
