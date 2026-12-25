#!/usr/bin/env python3
"""Read-only scan of the existing Ghidra instruction export for TearFlags readers.

Purpose (RE-101 Q3): locate at least one downstream consumer entry point for the
tear flag that item 48 sets (TEAR_PIERCING = BitSet128 bit 1, i.e. dword 0 bit 1),
so RE-106 can start from a concrete address instead of re-decompiling the engine.

Input : F:/xuhuohua/isaac-re-analysis/native_full/instructions.jsonl.gz  (read-only)
Output: stdout only. Nothing is written, nothing is executed.

Heuristics are deliberately narrow and are reported as search results, not proof:
a match only says "this function touches player+0x1488 and also tests bit 1/0
nearby"; the semantic claim still has to come from the listed instructions.
"""
import gzip
import json
import re
import sys

INSTR = r"F:/xuhuohua/isaac-re-analysis/native_full/instructions.jsonl.gz"
FIELD = "0x1488"
BIT_PAT = re.compile(r"\b(TEST|AND)\b.*,\s*0x([0-9a-f]+)$")
FIELD_PAT = re.compile(r"\b0x1488\b")


def body(text):
    """Return 'MNEMONIC OPERANDS' (drop the address and raw-byte columns)."""
    parts = text.split("  ")
    return parts[2] if len(parts) >= 3 else text


def bits_in(text):
    m = BIT_PAT.search(body(text))
    if not m:
        return None
    return int(m.group(2), 16)


def main():
    arg = sys.argv[1] if len(sys.argv) > 1 else "2"
    want_bit = None if arg == "all" else int(arg, 16)
    window = 6
    hits = []
    with gzip.open(INSTR, "rt", encoding="utf-8") as fh:
        for line in fh:
            row = json.loads(line)
            ins = row["instructions"]
            for i, text in enumerate(ins):
                if not FIELD_PAT.search(body(text)):
                    continue
                lo = max(0, i - 2)
                hi = min(len(ins), i + window)
                seg = ins[lo:hi]
                found = [b for b in (bits_in(t) for t in seg) if b is not None and (b & want_bit)] \
                    if want_bit is not None else []
                hits.append((row["function"], i, seg, found))
    print("functions/offsets touching +%s: %d" % (FIELD, len(hits)))
    print("--- windows that also test bit %s ---" %
          ("(any, listing all)" if want_bit is None else "0x%x" % want_bit))
    for fn, i, seg, found in hits:
        if want_bit is not None and not found:
            continue
        print("\n[function %s]  window starts at instruction #%d  testbits=%s" %
              (fn, max(0, i - 2), ",".join("0x%x" % b for b in found)))
        for t in seg:
            print("    " + t)


if __name__ == "__main__":
    main()
