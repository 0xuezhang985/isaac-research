#!/usr/bin/env python3
"""Read-only scanner over the existing REA instruction export.

Purpose (RE-102):
  * find every instruction that references the TEAR_SPECTRAL constant
    block 0x00c34bb0 (verified byte-wise as BitSet128 dword0 = 0x00000001)
  * find every TEST/CMP on the player cache-flag field [+0x1574] so the
    CACHE_TEARCOLOR (0x40) gate can be located or ruled out

Guarantees:
  * opens instructions.jsonl.gz read-only
  * writes nothing (stdout only)
"""
import gzip
import json
import re
import sys

SRC = "F:/xuhuohua/isaac-re-analysis/native_full/instructions.jsonl.gz"
RETRY = "F:/xuhuohua/isaac-re-analysis/native_retry/instructions.jsonl.gz"

INSN_RE = re.compile(r"^([0-9a-f]{8})\s+([0-9a-f]{2,})\s{1,2}(.*)$")


def parse(line):
    m = INSN_RE.match(line.strip())
    if not m:
        return None
    return m.group(1), m.group(2), m.group(3)


def scan(path, const_patterns, field_pattern):
    hits_const = []
    hits_field = []
    with gzip.open(path, "rt", encoding="utf-8", errors="replace") as fh:
        for raw in fh:
            try:
                rec = json.loads(raw)
            except json.JSONDecodeError:
                continue
            fn = rec.get("function", "?")
            for line in rec.get("instructions", []):
                p = parse(line)
                if not p:
                    continue
                addr, byt, body = p
                for label, pat in const_patterns:
                    if pat.search(body):
                        hits_const.append((label, fn, addr, byt, body))
                if field_pattern.search(body):
                    hits_field.append((fn, addr, byt, body))
    return hits_const, hits_field


def main():
    consts = [
        ("0xc34bb0(SPECTRAL)", re.compile(r"\b0xc34bb0\b")),
        ("0xc34ba0", re.compile(r"\b0xc34ba0\b")),
        ("0xc34b90", re.compile(r"\b0xc34b90\b")),
    ]
    field = re.compile(r"\[\s*[A-Za-z0-9_]+\s*\+\s*0x1574\s*\]")
    out = []
    for path in (SRC, RETRY):
        try:
            c, f = scan(path, consts, field)
        except FileNotFoundError:
            continue
        out.append((path, c, f))
    for path, c, f in out:
        print("== %s" % path)
        print("-- constant references: %d" % len(c))
        for label, fn, addr, byt, body in c:
            print("   %s  fn=%s  %s  %s  %s" % (label, fn, addr, byt, body))
        print("-- cache-flag field accesses: %d" % len(f))
        for fn, addr, byt, body in f:
            print("   fn=%s  %s  %s  %s" % (fn, addr, byt, body))


if __name__ == "__main__":
    main()
