# Product

## Register

product

## Users
The project owner, playing a local research build of an independent Isaac × Skyfall survivor-like. Primary setup: desktop browser (Microsoft Edge) with keyboard, often in long sessions with the auto-expedition AI running; the same build must stay usable on a phone in portrait or landscape. Players already know The Binding of Isaac and read its HUD at a glance.

## Product Purpose
A faithful-as-possible port of Isaac content (characters, items, monsters, bosses, rooms, original art and animation) into a continuous-world survival mode with time pressure. The interface exists to make the run legible: health, consumables, real stats, item effects before pickup, boss state and the goal of the floor. Success: everything a player needs is readable without covering the playfield, and every number shown is the number the simulation uses.

## Brand Personality
Grimy, handmade, original. The HUD should feel like The Binding of Isaac's own (its bitmap fonts, pickup and stat icons, paper item streaks, minimap and boss bar) rather than a web app laid over a game. Dark and quiet around the playfield; information is compact, pixel-crisp and close to the edges.

## Anti-references
Generic web UI on top of a game: bordered dark cards with monospace text, dashboard-style tables, glassy overlays, verbose permanent instructions. Anything that hides the room the player is fighting in. Numbers with meaningless decimals or developer units.

## Design Principles
1. Playfield first: the HUD hugs the screen edges and never covers the centre of the room on any viewport.
2. Original assets before invented ones: use the game's own fonts, icons and UI sprites wherever they exist; invent only for demo-specific mechanics, and make those look like they belong.
3. Truthful numbers: shown values are the simulation's values, formatted the way the original HUD formats them.
4. Bilingual parity: English by default, Chinese equally complete, using the original CJK pixel font.
5. Desktop first, phone usable: crisp integer pixel scaling, readable text, touch controls only while playing.

## Accessibility & Inclusion
No special requirements beyond sensible defaults: readable text sizes at every supported viewport, sufficient contrast against the playfield, full keyboard play on desktop and touch play on phones.
