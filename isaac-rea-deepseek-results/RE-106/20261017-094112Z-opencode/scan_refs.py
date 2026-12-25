#!/usr/bin/env python3
"""Read-only scan: print (function, instruction) for every instruction whose
text matches a regular expression, across the exported instruction corpus.

Usage: python scan_refs.py <regex> [limit]

Reads only the read-only exports under isaac-re-analysis. Writes nothing.
"""
import gzip
import json
import re
import sys

SOURCES = [
    "F:/xuhuohua/isaac-re-analysis/native_full/instructions.jsonl.gz",
    "F:/xuhuohua/isaac-re-analysis/native_retry/instructions.jsonl.gz",
]


def main():
    pat = re.compile(sys.argv[1])
    limit = int(sys.argv[2]) if len(sys.argv) > 2 else 200
    hits = 0
    for path in SOURCES:
        try:
            fh = gzip.open(path, "rt", encoding="utf-8", errors="replace")
        except FileNotFoundError:
            continue
        with fh:
            for line in fh:
                rec = json.loads(line)
                for s in rec["instructions"]:
                    if pat.search(s):
                        print("%s  %s" % (rec.get("function"), s))
                        hits += 1
                        if hits >= limit:
                            return
        print("# scanned %s" % path, file=sys.stderr)


if __name__ == "__main__":
    main()
