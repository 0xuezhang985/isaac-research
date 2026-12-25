#!/usr/bin/env python3
"""Read-only dumper: print instructions of one exported function between two
virtual addresses (inclusive start, exclusive end).

Usage: python dump_range.py <fn> <start-hex> <end-hex>

Reads only F:/xuhuohua/isaac-re-analysis/native_full/instructions.jsonl.gz (and
the native_retry fallback). Writes nothing; prints to stdout only.
"""
import gzip
import json
import sys

SRC = "F:/xuhuohua/isaac-re-analysis/native_full/instructions.jsonl.gz"
RETRY = "F:/xuhuohua/isaac-re-analysis/native_retry/instructions.jsonl.gz"


def main():
    fn = sys.argv[1]
    lo = int(sys.argv[2], 16)
    hi = int(sys.argv[3], 16)
    found = False
    for path in (SRC, RETRY):
        try:
            fh = gzip.open(path, "rt", encoding="utf-8", errors="replace")
        except FileNotFoundError:
            continue
        with fh:
            for line in fh:
                rec = json.loads(line)
                if rec.get("function") != fn:
                    continue
                found = True
                for s in rec["instructions"]:
                    try:
                        a = int(s[:8], 16)
                    except ValueError:
                        continue
                    if lo <= a < hi:
                        print(s)
        if found:
            return
    if not found:
        raise SystemExit("function %s not found" % fn)


if __name__ == "__main__":
    main()
