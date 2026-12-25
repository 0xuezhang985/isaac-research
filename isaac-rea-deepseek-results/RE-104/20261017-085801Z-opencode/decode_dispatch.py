#!/usr/bin/env python3
"""Read-only decoder for the FUN_006c2990 entity-type dispatcher jump table.

Reads only F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe ('rb').
Writes nothing (stdout only). Never launches or patches the image.

The dispatcher at 0x006c2990 switches on
    *(undefined1 *)((int)&PTR_caseD_ef_006c4598 + in_ECX[10] + 2)
where in_ECX[10] (byte offset 0x28) is the entity type.  This tool prints the
byte value (decompiler case id) for each type in the guarded window and groups
types that share a case id.

Usage:
  python decode_dispatch.py [table_va_hex] [type_lo] [type_hi]
Defaults: table 0x6c4598, types 0..1023.
"""
import struct
import sys

TARGET = "F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe"
IMAGE_BASE = 0x00400000


def load_sections(path):
    with open(path, "rb") as fh:
        data = fh.read()
    if data[:2] != b"MZ":
        raise SystemExit("not an MZ image")
    e_lfanew = struct.unpack_from("<I", data, 0x3C)[0]
    if data[e_lfanew:e_lfanew + 4] != b"PE\0\0":
        raise SystemExit("not a PE image")
    coff = e_lfanew + 4
    nsec = struct.unpack_from("<H", data, coff + 2)[0]
    opt_size = struct.unpack_from("<H", data, coff + 16)[0]
    opt = coff + 20
    sections = []
    sec_off = opt + opt_size
    for i in range(nsec):
        base = sec_off + i * 40
        vsize, vaddr, rawsize, rawptr = struct.unpack_from("<IIII", data, base + 8)
        sections.append((vaddr, vsize, rawptr, rawsize))
    return data, sections


def read_va(data, sections, va, length):
    rva = va - IMAGE_BASE
    for vaddr, vsize, rawptr, rawsize in sections:
        if vaddr <= rva < vaddr + max(vsize, rawsize):
            delta = rva - vaddr
            if delta >= rawsize:
                raise SystemExit("VA 0x%08x not file-backed" % va)
            off = rawptr + delta
            return data[off:off + length]
    raise SystemExit("VA 0x%08x not in any section" % va)


def main():
    table = int(sys.argv[1], 16) if len(sys.argv) > 1 else 0x6c4598
    lo = int(sys.argv[2]) if len(sys.argv) > 2 else 0
    hi = int(sys.argv[3]) if len(sys.argv) > 3 else 1024
    data, sections = load_sections(TARGET)
    size = (hi + 2) + 4
    blob = read_va(data, sections, table, size)
    # leading 3 dwords (indices 0..11) are not part of the byte table
    groups = {}
    for t in range(lo, hi):
        idx = t + 2
        if idx >= len(blob):
            break
        v = blob[idx]
        groups.setdefault(v, []).append(t)
    print("table 0x%08x  types [%d,%d)" % (table, lo, hi))
    print("index = type + 2 ; byte value = decompiler case id")
    print()
    for v in sorted(groups):
        ts = groups[v]
        # compress ranges
        ranges = []
        s = ts[0]
        p = ts[0]
        for x in ts[1:]:
            if x == p + 1:
                p = x
            else:
                ranges.append((s, p))
                s = p = x
        ranges.append((s, p))
        rng = ",".join(("%d" % a) if a == b else ("%d-%d" % (a, b)) for a, b in ranges)
        print("case 0x%02x : %s" % (v, rng))


if __name__ == "__main__":
    main()
