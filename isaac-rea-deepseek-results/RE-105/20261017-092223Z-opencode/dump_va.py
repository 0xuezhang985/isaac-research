#!/usr/bin/env python3
"""Read-only dumper: print every exported instruction whose VA is in [lo, hi),
regardless of which function record it is attributed to.

Usage: python dump_va.py <start-hex> <end-hex> [--fn <function-key>]

Reads only the existing ghidra export (instructions.jsonl.gz). Writes nothing.
"""
import gzip
import json
import sys

SRC = "F:/xuhuohua/isaac-re-analysis/native_full/instructions.jsonl.gz"
RETRY = "F:/xuhuohua/isaac-re-analysis/native_retry/instructions.jsonl.gz"


def main():
    lo = int(sys.argv[1], 16)
    hi = int(sys.argv[2], 16)
    onlyfn = None
    if "--fn" in sys.argv:
        onlyfn = sys.argv[sys.argv.index("--fn") + 1]
    hits = []
    for path in (SRC, RETRY):
        try:
            fh = gzip.open(path, "rt", encoding="utf-8", errors="replace")
        except FileNotFoundError:
            continue
        with fh:
            for line in fh:
                rec = json.loads(line)
                fn = rec.get("function")
                if onlyfn is not None and fn != onlyfn:
                    continue
                for s in rec.get("instructions", []):
                    try:
                        a = int(s[:8], 16)
                    except ValueError:
                        continue
                    if lo <= a < hi:
                        hits.append((a, fn, s))
        break
    hits.sort(key=lambda t: t[0])
    for a, fn, s in hits:
        print("%s  [%s]" % (s, fn))


if __name__ == "__main__":
    main()
