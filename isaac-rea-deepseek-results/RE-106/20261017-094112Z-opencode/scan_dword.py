#!/usr/bin/env python3
"""Read-only: dump dwords at a VA, and find all occurrences of a dword value.

Usage:
  python scan_dword.py dump <va_hex> [count]
  python scan_dword.py find <dword_hex> [limit]

Reads only the target EXE. Writes nothing.
"""
import struct
import sys

TARGET = "F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe"
IMAGE_BASE = 0x00400000


def load(path):
    with open(path, "rb") as fh:
        data = fh.read()
    e = struct.unpack_from("<I", data, 0x3C)[0]
    coff = e + 4
    nsec = struct.unpack_from("<H", data, coff + 2)[0]
    opt_size = struct.unpack_from("<H", data, coff + 16)[0]
    sec_off = coff + 20 + opt_size
    secs = []
    for i in range(nsec):
        b = sec_off + i * 40
        name = data[b:b + 8].rstrip(b"\0").decode("latin1")
        vsize, vaddr, rawsize, rawptr = struct.unpack_from("<IIII", data, b + 8)
        secs.append((name, vaddr, vsize, rawptr, rawsize))
    return data, secs


def main():
    data, secs = load(TARGET)

    def va_to_off(va):
        rva = va - IMAGE_BASE
        for name, vaddr, vsize, rawptr, rawsize in secs:
            if vaddr <= rva < vaddr + rawsize:
                return rawptr + (rva - vaddr), name
        return None, None

    mode = sys.argv[1]
    if mode == "dump":
        va = int(sys.argv[2], 16)
        n = int(sys.argv[3]) if len(sys.argv) > 3 else 8
        off, name = va_to_off(va)
        print("0x%08x (section %s)" % (va, name))
        for i in range(n):
            d = struct.unpack_from("<I", data, off + i * 4)[0]
            print("  [+0x%02x] 0x%08x" % (i * 4, d))
    else:
        val = int(sys.argv[2], 16)
        limit = int(sys.argv[3]) if len(sys.argv) > 3 else 20
        pat = struct.pack("<I", val)
        hits = 0
        for name, vaddr, vsize, rawptr, rawsize in secs:
            blob = data[rawptr:rawptr + rawsize]
            start = 0
            while hits < limit:
                i = blob.find(pat, start)
                if i < 0:
                    break
                va = IMAGE_BASE + vaddr + i
                print("  0x%08x  (%s)" % (va, name))
                hits += 1
                start = i + 1
        print("total shown: %d" % hits)


if __name__ == "__main__":
    main()
