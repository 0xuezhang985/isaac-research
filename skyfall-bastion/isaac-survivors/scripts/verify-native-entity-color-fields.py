"""Execute the shipped SplatColor/GetColor getters; do not infer their equivalence."""
import argparse
import hashlib
import json
from pathlib import Path
import runpy
import struct
import sys

sys.dont_write_bytecode = True
ROOT = Path(__file__).resolve().parents[1]
SOURCE = Path('F:/xuhuohua/isaac-re-analysis')
sys.path.insert(0, str(SOURCE / 'python_deps'))
import unicorn as U
from unicorn import x86_const as X
from capstone import Cs, CS_ARCH_X86, CS_MODE_32


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--out', type=Path, required=True)
    args = parser.parse_args()
    if args.out.exists():
        raise FileExistsError('Keep prior evidence immutable')
    pe = runpy.run_path(str(ROOT / 'scripts/verify-native-fire-rate.py'))['PE'](SOURCE / 'native_target/isaac-ng.exe')
    cs = Cs(CS_ARCH_X86, CS_MODE_32)
    rows = []
    for name, address, offset in [('SplatColor', 0x4e47a0, 0x1e4), ('GetColor', 0x505b60, 0xf0)]:
        raw = pe.bytes_at(address, 7)
        ins = list(cs.disasm(raw, address))
        assert len(ins) == 2 and ins[0].mnemonic == 'lea' and ins[1].mnemonic == 'ret'
        for base in [0x10000000, 0x10012340, 0x11000000]:
            uc = U.Uc(U.UC_ARCH_X86, U.UC_MODE_32)
            uc.mem_map(address & ~0xfff, 0x1000)
            uc.mem_write(address, raw)
            uc.mem_map(0x20000000, 0x1000)
            uc.mem_map(0x30000000, 0x1000)
            uc.mem_write(0x20000800, struct.pack('<I', 0x30000000))
            uc.reg_write(X.UC_X86_REG_ECX, base)
            uc.reg_write(X.UC_X86_REG_ESP, 0x20000800)
            uc.emu_start(address, 0x30000000, count=10)
            actual = uc.reg_read(X.UC_X86_REG_EAX)
            assert actual == base + offset and uc.reg_read(X.UC_X86_REG_EIP) == 0x30000000
            rows.append(dict(name=name, address=hex(address), bytes=raw.hex(), base=hex(base), returned=hex(actual), offset=hex(offset)))
    files = []
    for name in ['004e47a0.c', '00456380.c', '00505b60.c', '00866960.c', '006b45c0.c', '00495610.c']:
        path = SOURCE / 'native_full/pseudocode' / name
        files.append(dict(path=str(path), sha256=hashlib.sha256(path.read_bytes()).hexdigest()))
    result = dict(peSha256=hashlib.sha256((SOURCE / 'native_target/isaac-ng.exe').read_bytes()).hexdigest(),
                  cases=rows, instructions=12, sources=files,
                  generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),
                  registration='0x866960: SplatColor getter0x4e47a0 setter0x456380; GetColor getter0x505b60',
                  deathConsumer='0x6b45c0 passes Entity+0x1e4 to the color of effect1000:7',
                  limits=['Getter and static use evidence only, not complete original rendering or death effect execution.'])
    args.out.write_text(json.dumps(result, indent=2) + '\n', encoding='utf-8')
    print(json.dumps({'cases': len(rows), 'instructions': 12, 'splatOffset': '0x1e4', 'bodyColorOffset': '0xf0'}))


if __name__ == '__main__':
    main()
