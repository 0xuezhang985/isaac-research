#!/usr/bin/env python3
"""Plan enemy batches by animation family instead of importing one enemy at a time.

Input : entities2.xml (baseHP, collisionRadius, anm2path)
        the .anm2 files themselves (they are XML - animation names are read directly, nothing is imported)
        assets/data.json (which actors the demo already carries)
Output: qa/enemy-families/plan.json + docs/ENEMY-FAMILIES.md

Why: an enemy's animation set decides which shared behaviour branch it needs (hop / spray / walk / fly /
stationary). Grouping candidates by set turns "add one enemy" into "add a family", and the planner can be re-run
whenever a new family becomes cheap.
"""
import json
import re
import xml.etree.ElementTree as ET
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SOURCE = Path(r"F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack")
ENTITIES = SOURCE / "repentance/resources-dlc3/entities2.xml"
GFX_DIRS = [SOURCE / "afterbirthp/resources/gfx", SOURCE / "afterbirth/resources/gfx"]
OUT = ROOT / "qa/enemy-families"

# Branch decision table, learned from the batches already shipped (docs/PLAYABLE-0.29.0 .. 0.46.0).
# Round 12: not every entities2 row is an ordinary enemy. Projectiles, spawned tumours, room props and
# effect-only rows share animation sets with real enemies and would be imported as "furniture that chases you".
# Each exclusion is a named pattern so the reason is visible in the plan instead of being a silent drop.
EXCLUDE_PATTERNS = [
    (r"\\bBall\\b", "projectile/ball"),
    (r"Projectile", "projectile"),
    (r"Plasma", "projectile"),
    (r"Soul$", "effect"),
    (r"Keeper", "room prop"),
    (r"Dresser|Vanity", "room prop"),
    (r"Tinytoma", "spawned tumour"),
    (r"Spikeball", "hazard prop"),
]

def exclusion_reason(name, entity_id):
    for pattern, reason in EXCLUDE_PATTERNS:
        if re.search(pattern, name or ""):
            return reason
    if entity_id.isdigit() and int(entity_id) >= 900:
        return "effect-tier id (>=900)"
    return None

BRANCHES = [
    ("stationary-shooter", {"Shoot"}, {"Idle", "Shoot", "Appear"}),
    ("clotty-spray", {"Attack"}, {"Hop", "Idle", "Attack"}),
    ("hopper", {"Hop"}, {"Hop", "Idle"}),
    ("spider-jump", {"InAir", "Jump"}, {"Walk", "Jump", "InAir", "Idle"}),
    ("gaper-walk", {"WalkHori"}, {"WalkHori", "WalkVert"}),
    ("bony-walk", {"WalkLeft", "WalkRight"}, {"WalkDown", "WalkUp", "WalkRight", "WalkLeft"}),
    ("creep-walk", {"Walk"}, {"Walk", "Attack"}),
]


def load_animations(anm2_path):
    """Read an .anm2 (XML) and return its animation names, or None when the file is missing."""
    name = anm2_path.replace("\\", "/")
    for base in GFX_DIRS:
        candidate = base / name
        if candidate.exists():
            try:
                root = ET.parse(candidate).getroot()
            except ET.ParseError:
                return None
            out = set()
            for anims in root.iter("Animations"):
                for child in anims:
                    if child.tag == "Animation" and child.get("Name"):
                        out.add(child.get("Name"))
            return out or None
    return None


def entity_prefix(anm2_path):
    """'818.000_rock spider 1.anm2' -> '818.000': the id.variant prefix shared by every anm2 variant of an entity."""
    name = Path(anm2_path.replace("\\", "/")).name
    return name.split("_")[0].lower()


def branch_for(anims):
    for name, required, allowed in BRANCHES:
        if required <= anims and anims <= allowed:
            return name
    for name, required, allowed in BRANCHES:
        if required <= anims:
            return name + " (partial match)"
    return "unmapped"


def main():
    # Shipped = the anm2 basenames referenced by the importer's actor table (semantic names, not entity ids).
    importer = (ROOT / "scripts/import-assets.py").read_text(encoding="utf-8")
    shipped = {entity_prefix(m.group(1)) for m in re.finditer(r"'[A-Za-z0-9]+':'([^']+\.anm2)'", importer)}
    rows = []
    exclusions = []
    for node in ET.parse(ENTITIES).getroot():
        if node.tag != "entity":
            continue
        try:
            hp = float(node.get("baseHP") or 0)
        except ValueError:
            continue
        if hp <= 0 or not node.get("anm2path"):
            continue
        anims = load_animations(node.get("anm2path"))
        if not anims:
            continue
        excluded = exclusion_reason(node.get("name"), node.get("id"))
        if excluded:
            exclusions.append({"id": node.get("id"), "variant": node.get("variant"), "name": node.get("name"),
                               "reason": excluded})
            continue
        rows.append({"id": node.get("id"), "variant": node.get("variant"), "name": node.get("name"),
                     "hp": hp, "radius": float(node.get("collisionRadius") or 0),
                     "anm2": node.get("anm2path"), "animations": sorted(anims),
                     "branch": branch_for(anims)})
    families = defaultdict(list)
    for row in rows:
        families[(row["branch"], tuple(row["animations"]))].append(row)
    plan = {"entities": len(rows), "excluded": len(exclusions), "exclusions": exclusions, "families": []}
    for (branch, anims), members in sorted(families.items(), key=lambda kv: -len(kv[1])):
        plan["families"].append({"branch": branch, "animations": list(anims), "count": len(members),
                                 "unshipped": sum(1 for m in members if entity_prefix(m["anm2"]) not in shipped),
                                 "members": members})
    OUT.mkdir(parents=True, exist_ok=True)
    (OUT / "plan.json").write_text(json.dumps(plan, indent=1) + "\n", encoding="utf-8")
    for fam in plan["families"][:12]:
        print(f"{fam['count']:4d} entities ({fam['unshipped']:4d} unshipped)  {fam['branch']:24s} {','.join(fam['animations'])[:70]}")
    print(f"wrote {OUT.relative_to(ROOT)}/plan.json")


if __name__ == "__main__":
    main()
