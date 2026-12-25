#!/usr/bin/env python3
"""Read-only RTTI vtable locator for isaac-ng.exe.

Given the VA of an MSVC type-descriptor name string (e.g. the bytes of
".?AVEntity_Tear@IsaacRepentancePlus@@"), locate the RTTICompleteObjectLocator
and then the vftable that references it, and dump the first N slots.

Reads only F:/xuhuohua/isaac-re-analysis/native_target/isaac-ng.exe ("rb").
Writes nothing (stdout only).

Usage: python find_vtable.py <name_string_va_hex> [slots]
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
    name_va = int(sys.argv[1], 16)
    slots = int(sys.argv[2]) if len(sys.argv) > 2 else 16
    data, secs = load(TARGET)

    def off_to_va(off):
        for name, vaddr, vsize, rawptr, rawsize in secs:
            if rawptr <= off < rawptr + rawsize:
                return vaddr + (off - rawptr) + IMAGE_BASE, name
        return None, None

    def va_to_off(va):
        rva = va - IMAGE_BASE
        for name, vaddr, vsize, rawptr, rawsize in secs:
            if vaddr <= rva < vaddr + rawsize:
                return rawptr + (rva - vaddr)
        return None

    # type_info descriptor: vftable(4) spare(4) name[]
    td_va = name_va - 8
    td_rva = td_va - IMAGE_BASE
    print("type-descriptor VA = 0x%08x (rva 0x%x)" % (td_va, td_rva))

    pat = struct.pack("<I", td_rva)
    print("scanning for dword rva 0x%08x (COL.pTypeDescriptor)..." % td_rva)
    cols = []
    for name, vaddr, vsize, rawptr, rawsize in secs:
        blob = data[rawptr:rawptr + rawsize]
        start = 0
        while True:
            i = blob.find(pat, start)
            if i < 0:
                break
            cols.append(IMAGE_BASE + vaddr + i)
            start = i + 1
    for c in cols:
        col_va = c - 12  # signature, offset, cdOffset precede pTypeDescriptor
        col_rva = col_va - IMAGE_BASE
        print("  COL candidate at 0x%08x (pTypeDescriptor slot); COL base 0x%08x" % (c, col_va))
        # find vftable[-1] == col_rva
        vpat = struct.pack("<I", col_rva)
        for name, vaddr, vsize, rawptr, rawsize in secs:
            blob = data[rawptr:rawptr + rawsize]
            start = 0
            while True:
                i = blob.find(vpat, start)
                if i < 0:
                    break
                vt_va = IMAGE_BASE + vaddr + i + 4
                off = va_to_off(vt_va)
                if off is None:
                    start = i + 1
                    continue
                print("    vftable at 0x%08x:" % vt_va)
                for s in range(slots):
                    fva = struct.unpack_from("<I", data, off + s * 4)[0]
                    print("      [+0x%02x] 0x%08x" % (s * 4, fva))
                start = i + 1


if __name__ == "__main__":
    main()
