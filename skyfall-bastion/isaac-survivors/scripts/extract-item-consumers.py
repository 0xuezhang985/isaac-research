#!/usr/bin/env python3
"""Extract the item ids a native consumer function touches, straight from the instruction corpus.

Why this exists: the port needs item -> consumer tables. Reading 3,000-line pseudocode by hand is the
"one item at a time" trap; the instruction stream carries the same facts mechanically. The game calls
`HasCollectible(player, itemId, false)` as `PUSH 0x0; PUSH <itemId>; CALL 0x7706e0`, so the item id is the
last immediate pushed before the call.

Input : F:/xuhuohua/isaac-re-analysis/native_full/instructions.jsonl.gz
        F:/xuhuohua/isaac-re-analysis/native_full/functions.jsonl
        qa/native-item-stats/evidence.json (ground truth: rawTable[id].queriedBy)
Output: qa/native-item-stats/consumer-tables.json

Usage: python scripts/extract-item-consumers.py [0x7729d0 ...]
"""
import gzip
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
RE_CORPUS = Path(r"F:/xuhuohua/isaac-re-analysis/native_full")
INSTRUCTIONS = RE_CORPUS / "instructions.jsonl.gz"
FUNCTIONS = RE_CORPUS / "functions.jsonl"
# HasCollectible (0x7706e0) and GetCollectibleNum (0x770ca0).
ITEM_HELPERS = {0x007706E0, 0x00770CA0}
MAX_ITEM_ID = 800

LINE = re.compile(r"^([0-9a-f]{8})\s+([0-9a-f]+)\s+(.*)$")
PUSH_IMM = re.compile(r"^PUSH\s+(?:0x)?([0-9a-f]{1,4})$", re.IGNORECASE)
REG_PUSH = re.compile(r"^PUSH\s+(E[A-Z]{2})$", re.IGNORECASE)
REG_MOV = re.compile(r"^MOV\s+(E[A-Z]{2}),\s*(?:0x)?([0-9a-f]{1,8})$", re.IGNORECASE)
CALL = re.compile(r"CALL\s+0x([0-9a-f]+)", re.IGNORECASE)


def norm(addr):
    """0x00772 9d0 / 7729d0 / 0x7729d0 -> '0x7729d0' (matches evidence.json keys)."""
    return f"0x{int(str(addr).replace('0x', ''), 16):x}"


def parse(text):
    m = LINE.match(text.strip())
    return (m.group(1).lower(), m.group(3)) if m else None


def load_function_bounds():
    out = {}
    with open(FUNCTIONS, "r", encoding="utf-8") as f:
        for raw in f:
            try:
                o = json.loads(raw)
            except json.JSONDecodeError:
                continue
            body = o.get("body") or []
            if body:
                out[o["address"].lower()] = int(body[0]["start"], 16)
    return out


def load_instructions(starts):
    keep = {}
    with gzip.open(INSTRUCTIONS, "rt", encoding="utf-8") as f:
        for raw in f:
            try:
                o = json.loads(raw)
            except json.JSONDecodeError:
                continue
            instrs = o.get("instructions") or []
            if not instrs:
                continue
            first = instrs[0].split()[0].lower()
            if first in starts:
                keep[first] = instrs
    return keep


def extract(instrs):
    ids = {}
    for i, text in enumerate(instrs):
        p = parse(text)
        if not p:
            continue
        m = CALL.search(p[1])
        if not m or int(m.group(1), 16) not in ITEM_HELPERS:
            continue
        for back in range(i - 1, max(-1, i - 6), -1):
            q = parse(instrs[back])
            if not q:
                continue
            if CALL.search(q[1]):
                break
            asm = q[1].strip()
            mm = PUSH_IMM.match(asm)
            if mm:
                value = int(mm.group(1), 16)
                if 0 < value <= MAX_ITEM_ID:
                    ids.setdefault(value, {"push_at": q[0], "call_at": p[0]})
                break
            # `PUSH EAX` right after `MOV EAX, <id>`: follow the register's last immediate assignment.
            mreg = REG_PUSH.match(asm)
            if mreg:
                reg = mreg.group(1).upper()
                for back2 in range(back - 1, max(-1, back - 8), -1):
                    r2 = parse(instrs[back2])
                    if not r2:
                        continue
                    mset = REG_MOV.match(r2[1].strip())
                    if mset and mset.group(1).upper() == reg:
                        value = int(mset.group(2), 16)
                        if 0 < value <= MAX_ITEM_ID:
                            ids.setdefault(value, {"push_at": r2[0], "call_at": p[0]})
                        break
                break
    return ids


def ground_truth():
    evidence = json.loads((ROOT / "qa/native-item-stats/evidence.json").read_text(encoding="utf-8"))
    by_fn = {}
    for item_id, row in evidence["rawTable"].items():
        for fn in row.get("queriedBy") or []:
            if norm(fn) == "0x763570":  # the stat evaluator is already modelled
                continue
            by_fn.setdefault(norm(fn), set()).add(int(item_id))
    return by_fn


def main(argv):
    wanted = argv or ["0x7729d0", "0x782af0", "0x77b020", "0x78e1f0", "0x780560"]
    bounds = load_function_bounds()
    targets = {}
    for a in wanted:
        key = norm(a).replace("0x", "").zfill(8)
        if key in bounds:
            targets[key] = key
        else:
            print(f"not in functions.jsonl: {a}", file=sys.stderr)
    instructions = load_instructions(set(targets))
    truth = ground_truth()
    report = {"functions": {}, "groundTruth": "evidence.json rawTable[id].queriedBy minus 0x763570"}
    for start in sorted(instructions):
        key = norm(start)
        got = set(extract(instructions[start]))
        expected = truth.get(key, set())
        report["functions"][key] = {
            "instructions": len(instructions[start]),
            "itemsExtracted": len(got),
            "itemsExpected": len(expected),
            "recall": round(len(got & expected) / len(expected), 3) if expected else None,
            "precision": round(len(got & expected) / len(got), 3) if got else None,
            "missing": sorted(expected - got)[:20],
            "extra": sorted(got - expected)[:20],
            "items": sorted(got),
        }
        r = report["functions"][key]
        print(f"{key}: extracted {r['itemsExtracted']} / expected {r['itemsExpected']} "
              f"recall={r['recall']} precision={r['precision']}")
    out = ROOT / "qa/native-item-stats/consumer-tables.json"
    out.write_text(json.dumps(report, indent=1) + "\n", encoding="utf-8")
    print(f"wrote {out.relative_to(ROOT)}")


if __name__ == "__main__":
    main(sys.argv[1:])
