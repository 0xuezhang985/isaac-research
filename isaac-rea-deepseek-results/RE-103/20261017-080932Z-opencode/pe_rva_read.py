#!/usr/bin/env python3
"""Read-only PE RVA reader for RE-103 evidence.

Maps a preferred virtual address (image base 0x00400000) to the original file
offset inside isaac-ng.exe and dumps the raw bytes so static constants
referenced by the disassembly can be verified against the shipped bytes.

Guarantees:
  * opens the target with mode 'rb' only, never writes to it
  * writes nothing anywhere (stdout only)
  * does not launch, load or patch the executable

Usage:
  python pe_rva_read.py <rva-hex> [length-hex]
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
    machine, nsec = struct.unpack_from("<HH", data, coff)
    opt_size = struct.unpack_from("<H", data, coff + 16)[0]
    opt = coff + 20
    magic = struct.unpack_from("<H", data, opt)[0]
    pe32_plus = magic == 0x20B
    size_of_image = struct.unpack_from("<I", data, opt + 56)[0]
    sections = []
    sec_off = opt + opt_size
    for i in range(nsec):
        base = sec_off + i * 40
        name = data[base:base + 8].rstrip(b"\0").decode("ascii", "replace")
        vsize, vaddr, rawsize, rawptr = struct.unpack_from("<IIII", data, base + 8)
        sections.append((name, vaddr, vsize, rawptr, rawsize))
    return data, sections, size_of_image, pe32_plus, machine


def rva_to_offset(sections, rva):
    for name, vaddr, vsize, rawptr, rawsize in sections:
        if vaddr <= rva < vaddr + max(vsize, rawsize):
            delta = rva - vaddr
            if delta >= rawsize:
                return None, name
            return rawptr + delta, name
    return None, None


def main():
    if len(sys.argv) < 2:
        raise SystemExit(__doc__)
    va = int(sys.argv[1], 16)
    length = int(sys.argv[2], 16) if len(sys.argv) > 2 else 16
    rva = va - IMAGE_BASE
    data, sections, size_of_image, pe32_plus, machine = load_sections(TARGET)
    print("target      : %s" % TARGET)
    print("image base  : 0x%08x" % IMAGE_BASE)
    print("pe32+       : %s   machine=0x%04x   SizeOfImage=0x%x" % (pe32_plus, machine, size_of_image))
    print("sections    : %s" % ", ".join("%s@0x%08x(va)/0x%08x(raw)" % (s[0], s[1], s[3]) for s in sections))
    off, secname = rva_to_offset(sections, rva)
    if off is None:
        print("address 0x%08x -> RVA 0x%x NOT file-backed (section=%s)" % (va, rva, secname))
        return
    blob = data[off:off + length]
    print("address 0x%08x -> RVA 0x%08x -> file offset 0x%08x (section %s)" % (va, rva, off, secname))
    for i in range(0, len(blob), 16):
        chunk = blob[i:i + 16]
        hexs = " ".join("%02x" % b for b in chunk)
        le32 = ""
        if len(chunk) >= 4:
            vals = struct.unpack("<%dI" % (len(chunk) // 4), chunk[:len(chunk) // 4 * 4])
            f32 = struct.unpack("<%df" % (len(chunk) // 4), chunk[:len(chunk) // 4 * 4])
            le32 = " ".join("0x%08x(%.6g)" % (v, f) for v, f in zip(vals, f32))
        print("  +0x%02x  %-47s  %s" % (i, hexs, le32))


if __name__ == "__main__":
    main()
