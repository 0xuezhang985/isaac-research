"""Execute selected original x86 instruction bytes in a closed Unicorn sandbox.

No game process, DLL loading, OS API stubs, saves, networking, or original writes.
All objects, input buffers, stacks and return addresses are synthetic.
"""
import hashlib
import importlib.util
import json
import math
from pathlib import Path
import random
import struct
import sys
import time

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "python_deps"))
import pefile
import unicorn
from unicorn import Uc, UcError, UC_ARCH_X86, UC_MODE_32
from unicorn import UC_PROT_READ, UC_PROT_WRITE, UC_PROT_EXEC
from unicorn import UC_HOOK_CODE, UC_HOOK_MEM_WRITE, UC_HOOK_MEM_INVALID
from unicorn import UC_HOOK_INTR, UC_HOOK_INSN
from unicorn.x86_const import *
import rng_model as model

spec = importlib.util.spec_from_file_location("checksum_reference", ROOT / "damage_save_work/checksum_model.py")
checksum = importlib.util.module_from_spec(spec)
spec.loader.exec_module(checksum)

SOURCE = ROOT / "native_target/isaac-ng.exe"
EXPECTED_SHA = "3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b"
FUNCTIONS = {
    "SetSeed": (0x7e8fe0, 0x7e901b),
    "RandomInt": (0x7e9020, 0x7e9078),
    "RandomFloat": (0x7e9080, 0x7e90ed),
    "Next": (0x7e90f0, 0x7e912e),
    "ChecksumUpdate": (0x683410, 0x68357b),
}
OBJECT = 0x10000000
BUFFER = 0x11000000
BUFFER_SIZE = 0x10000
STACK = 0x12000000
STACK_SIZE = 0x10000
STACK_TOP = STACK + 0xf000
STOP = 0x13000000
CHECKSUM_TABLE = (0xc7e860, 0xc7ec60)
INSTRUCTION_LIMIT = 250000
CALL_TIMEOUT_US = 1000000
TOTAL_SECONDS = 180


def pack32(*values):
    return struct.pack("<" + "I" * len(values), *(value & 0xffffffff for value in values))


def hex32(value):
    return f"0x{value:08x}"


class ClosedEmulator:
    def __init__(self):
        self.source = SOURCE.read_bytes()
        if hashlib.sha256(self.source).hexdigest() != EXPECTED_SHA:
            raise ValueError("Target digest differs from the investigated build")
        self.pe = pefile.PE(data=self.source, fast_load=True)
        self.base = self.pe.OPTIONAL_HEADER.ImageBase
        self.size = self.pe.OPTIONAL_HEADER.SizeOfImage
        if self.pe.FILE_HEADER.Machine != 0x14c or self.base != 0x400000:
            raise ValueError("Unexpected executable architecture or image base")
        self.uc = Uc(UC_ARCH_X86, UC_MODE_32)
        self.uc.mem_map(self.base, self.size, UC_PROT_READ | UC_PROT_WRITE)
        self.uc.mem_write(self.base, self.source[:self.pe.OPTIONAL_HEADER.SizeOfHeaders])
        for section in self.pe.sections:
            # Native loader-like mapping: original section bytes plus zero-filled BSS.
            # No imports are resolved and no PE entrypoint/initializers are run.
            self.uc.mem_write(self.base + section.VirtualAddress, section.get_data())
        self.uc.mem_protect(self.base, self.size, UC_PROT_READ)
        for section in self.pe.sections:
            if section.Characteristics & 0x20000000:
                length = (max(section.Misc_VirtualSize, section.SizeOfRawData) + 0xfff) & ~0xfff
                self.uc.mem_protect(self.base + section.VirtualAddress, length, UC_PROT_READ | UC_PROT_EXEC)
        page = CHECKSUM_TABLE[0] & ~0xfff
        end = (CHECKSUM_TABLE[1] + 0xfff) & ~0xfff
        self.uc.mem_protect(page, end - page, UC_PROT_READ | UC_PROT_WRITE)
        self.uc.mem_map(OBJECT, 0x1000, UC_PROT_READ | UC_PROT_WRITE)
        self.uc.mem_map(BUFFER, BUFFER_SIZE, UC_PROT_READ)
        self.uc.mem_map(STACK, STACK_SIZE, UC_PROT_READ | UC_PROT_WRITE)
        self.uc.mem_map(STOP, 0x1000, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(STOP, b"\xcc")
        self.allowed = None
        self.error = None
        self.count = 0
        self.total_count = 0
        self.max_count = 0
        self.calls = 0
        self.returned = False
        self.float_store = None
        self.started = time.monotonic()
        self.uc.hook_add(UC_HOOK_CODE, self.on_code)
        self.uc.hook_add(UC_HOOK_MEM_WRITE, self.on_write)
        self.uc.hook_add(UC_HOOK_MEM_INVALID, self.on_invalid)
        self.uc.hook_add(UC_HOOK_INTR, self.on_interrupt)
        self.uc.hook_add(UC_HOOK_INSN, self.on_syscall, None, 1, 0, UC_X86_INS_SYSCALL)
        self.uc.hook_add(UC_HOOK_INSN, self.on_syscall, None, 1, 0, UC_X86_INS_SYSENTER)

    def fail(self, message):
        self.error = message
        self.uc.emu_stop()

    def on_code(self, uc, address, size, unused):
        self.count += 1
        if self.count > INSTRUCTION_LIMIT:
            self.fail("Instruction limit reached")
        elif address == STOP:
            self.returned = True
            uc.emu_stop()
        elif not self.allowed or not (self.allowed[0] <= address and address + size <= self.allowed[1]):
            self.fail(f"Instruction address denied: 0x{address:x}")
        elif address == 0x7e90e6:
            self.float_store = bytes(uc.mem_read(uc.reg_read(UC_X86_REG_EBP) - 4, 4))

    def on_write(self, uc, access, address, size, value, unused):
        valid = [(OBJECT, OBJECT + 16), (STACK, STACK + STACK_SIZE)]
        if self.allowed == FUNCTIONS["ChecksumUpdate"]:
            valid.append(CHECKSUM_TABLE)
        if not any(start <= address and address + size <= end for start, end in valid):
            self.fail(f"Memory write denied: 0x{address:x}+{size}")

    def on_invalid(self, uc, access, address, size, value, unused):
        self.fail(f"Invalid/protected memory access: 0x{address:x}+{size}, access={access}")
        return False

    def on_interrupt(self, uc, number, unused):
        self.fail(f"Interrupt denied: {number}")

    def on_syscall(self, uc, unused):
        self.fail("System call denied")

    def run(self, name, args=(), obj=None):
        if time.monotonic() - self.started > TOTAL_SECONDS:
            raise TimeoutError("Whole-suite wall-time limit reached")
        self.allowed = FUNCTIONS[name]
        self.error = None
        self.returned = False
        self.float_store = None
        self.count = 0
        if obj is not None:
            if len(obj) != 16:
                raise ValueError("Synthetic object must be 16 bytes")
            self.uc.mem_write(OBJECT, obj)
        self.uc.mem_write(STACK_TOP - 0x100, bytes(0x200))
        self.uc.mem_write(STACK_TOP, pack32(STOP, *args))
        for reg in (UC_X86_REG_EAX, UC_X86_REG_EBX, UC_X86_REG_EDX, UC_X86_REG_ESI, UC_X86_REG_EDI, UC_X86_REG_EBP):
            self.uc.reg_write(reg, 0)
        self.uc.reg_write(UC_X86_REG_ECX, OBJECT)
        self.uc.reg_write(UC_X86_REG_ESP, STACK_TOP)
        self.uc.reg_write(UC_X86_REG_EFLAGS, 2)
        self.uc.reg_write(UC_X86_REG_MXCSR, 0x1f80)
        self.uc.reg_write(UC_X86_REG_FPCW, 0x037f)
        self.uc.reg_write(UC_X86_REG_FPSW, 0)
        self.uc.reg_write(UC_X86_REG_FPTAG, 0xffff)
        for i in range(8):
            self.uc.reg_write(UC_X86_REG_FP0 + i, (0, 0))
            self.uc.reg_write(UC_X86_REG_XMM0 + i, 0)
        try:
            self.uc.emu_start(self.allowed[0], STOP + 1, timeout=CALL_TIMEOUT_US, count=INSTRUCTION_LIMIT)
        except UcError as exc:
            if self.error is None:
                self.error = str(exc)
        self.calls += 1
        self.total_count += self.count
        self.max_count = max(self.max_count, self.count)
        if self.error:
            raise RuntimeError(self.error)
        if not self.returned:
            raise RuntimeError("Function did not reach synthetic return before a hard limit")
        esp = self.uc.reg_read(UC_X86_REG_ESP)
        if esp != STACK_TOP + 4 + len(args) * 4:
            raise RuntimeError(f"Unexpected stack cleanup: 0x{esp:x}")
        result = {
            "eax": self.uc.reg_read(UC_X86_REG_EAX),
            "object": bytes(self.uc.mem_read(OBJECT, 16)),
            "instructions": self.count,
        }
        if name == "RandomFloat":
            if self.float_store is None:
                raise RuntimeError("Native float32 result store was not observed")
            fpsw = self.uc.reg_read(UC_X86_REG_FPSW)
            top = (fpsw >> 11) & 7
            mantissa, exponent = self.uc.reg_read(UC_X86_REG_FP0 + top)
            sign = -1 if exponent & 0x8000 else 1
            power = (exponent & 0x7fff) - 16383 - 63
            value = sign * math.ldexp(mantissa, power) if mantissa else 0.0
            result.update(float_store=self.float_store, fp80=[mantissa, exponent], fp_return=value)
        return result

    def source_manifest(self):
        segments = []
        for name, (start, end) in FUNCTIONS.items():
            raw = self.pe.get_data(start - self.base, end - start)
            segments.append({"name": name, "start": hex(start), "end_exclusive": hex(end),
                             "file_offset": hex(self.pe.get_offset_from_rva(start-self.base)),
                             "bytes": len(raw), "sha256": hashlib.sha256(raw).hexdigest()})
        return segments


def main():
    records = {"rng": [], "checksum": [], "guard_checks": []}
    result = {
        "status": "running", "kind": "Original x86 instructions in Unicorn; not native game execution",
        "source_path": str(SOURCE), "source_sha256": EXPECTED_SHA,
        "emulator": {"name": "Unicorn", "version": unicorn.__version__, "arch": "x86-32"},
        "limits": {"per_call_instructions": INSTRUCTION_LIMIT, "per_call_microseconds": CALL_TIMEOUT_US,
                   "whole_suite_seconds": TOTAL_SECONDS},
        "floating_environment": {"mxcsr": "0x1f80", "x87_control_word": "0x037f"},
        "limitations": ["No operating system, imports, actual game process, or real DLLs are executed.",
                        "Synthetic objects, stack, input bytes and loader-zero-filled BSS only.",
                        "Zero-seed RNG logging is deliberately blocked at the external function boundary.",
                        "Only the five declared functions are admissible instruction addresses per call.",
                        "Differential success does not validate full game sequencing or save acceptance."],
    }
    started = time.monotonic()
    emu = None
    try:
        emu = ClosedEmulator()
        result["function_bytes"] = emu.source_manifest()
        seeds = [1, 2, 0x7fffffff, 0x80000000, 0xffffffff, 0x12345678, 0xdeadbeef, 0x01010101]
        indices = list(range(81)) + [81, 0xffffffff, 0x80000000]
        bounds = [0, 1, 2, 3, 17, 0x80000000, 0xffffffff]
        for index in indices:
            for seed in seeds:
                row = {"seed": hex32(seed), "index_u32": hex32(index), "random_int": []}
                native = emu.run("SetSeed", [seed, index], bytes(16))
                initial_obj = native["object"]
                expected_obj = pack32(seed, *model.SHIFTS[min(index,80)])
                if initial_obj != expected_obj:
                    raise AssertionError({"phase":"SetSeed", "row":row,"actual":initial_obj.hex(),"expected":expected_obj.hex()})
                row["set_seed_object_hex"] = initial_obj.hex()
                native = emu.run("Next", obj=initial_obj)
                expected = model.RNG(seed, index).next()
                actual_state = struct.unpack("<I", native["object"][:4])[0]
                if native["eax"] != expected or actual_state != expected:
                    raise AssertionError({"phase":"Next", "row":row,"eax":native["eax"],"state":actual_state,"expected":expected})
                row["next_eax"] = hex32(native["eax"])
                for bound in bounds:
                    native = emu.run("RandomInt", [bound], initial_obj)
                    expected = model.RNG(seed,index).random_int(bound)
                    state = struct.unpack("<I",native["object"][:4])[0]
                    row["random_int"].append({"bound_u32":hex32(bound),"eax":hex32(native["eax"]),"state":hex32(state)})
                    if native["eax"] != expected or state != actual_state:
                        raise AssertionError({"phase":"RandomInt","row":row,"expected":expected})
                native = emu.run("RandomFloat", obj=initial_obj)
                expected = model.RNG(seed,index).random_float()
                expected_bits = struct.pack("<f", expected)
                row["random_float"] = {"native_f32_hex":native["float_store"].hex(),
                                      "x87_mantissa_exponent":native["fp80"],"x87_return":native["fp_return"],
                                      "model_f32_hex":expected_bits.hex()}
                if native["float_store"] != expected_bits or native["fp_return"] != expected:
                    raise AssertionError({"phase":"RandomFloat","row":row})
                records["rng"].append(row)
        # SetSeed itself permits zero; subsequent external logging remains forbidden.
        for name in ["Next", "RandomInt", "RandomFloat"]:
            initial = emu.run("SetSeed", [0, 0], bytes(16))["object"]
            try:
                emu.run(name, [0] if name == "RandomInt" else [], initial)
            except RuntimeError as exc:
                if str(exc) != "Instruction address denied: 0xa112c0":
                    raise
                records["guard_checks"].append({"function":name,"input_seed":0,"status":"expected_external_call_blocked","message":str(exc)})
            else:
                raise AssertionError("Zero-seed logger unexpectedly executed")
        random_source = random.Random(20261015)
        datasets = [b"", b"\0", b"\1", b"123456789", bytes(range(256)), b"ISAAC"]
        datasets += [random_source.randbytes(n) for n in (2,3,4,7,15,16,31,32,63,64,255,256,257,1024,4096,8192)]
        initial_states = [checksum.INITIAL, 0, 0xffffffff, 0x12345678]
        # First case starts with original zero-filled BSS and therefore executes native table generation.
        if bytes(emu.uc.mem_read(CHECKSUM_TABLE[0],1024)) != bytes(1024):
            raise AssertionError("Expected source-derived checksum table BSS to start zero")
        for data in datasets:
            emu.uc.mem_write(BUFFER, data or b"\0")
            for state in initial_states:
                native = emu.run("ChecksumUpdate", [BUFFER,len(data)], pack32(0,0,state,1))
                actual = struct.unpack("<4I",native["object"])[2]
                expected = checksum.update(data,state)
                records["checksum"].append({"input_bytes":len(data),"input_hex":data.hex(),
                    "initial_state":hex32(state),"actual_state":hex32(actual),"expected_state":hex32(expected),
                    "instructions":native["instructions"]})
                if actual != expected:
                    raise AssertionError({"phase":"ChecksumUpdate","last":records["checksum"][-1]})
        table = struct.unpack("<256I",bytes(emu.uc.mem_read(CHECKSUM_TABLE[0],1024)))
        if table != checksum.TABLE:
            raise AssertionError("Native-generated checksum lookup table differs")
        result["checksum_table"] = {"all_256_entries_match":True,
            "native_table_sha256":hashlib.sha256(pack32(*table)).hexdigest(),
            "first_four":[hex32(v) for v in table[:4]],"entry_one_differs_from_standard_crc32":table[1]!=0x77073096}
        # Partition invariance is tested by executing native instructions separately on the same object.
        partitions = []
        data = bytes(range(256))
        expected = checksum.update(data)
        for cut in [0,1,2,3,4,127,128,255,256]:
            emu.uc.mem_write(BUFFER,data)
            left = emu.run("ChecksumUpdate",[BUFFER,cut],pack32(0,0,checksum.INITIAL,1))
            right = emu.run("ChecksumUpdate",[BUFFER+cut,len(data)-cut],left["object"])
            state=struct.unpack("<4I",right["object"])[2]
            partitions.append({"cut":cut,"actual_state":hex32(state),"expected_state":hex32(expected)})
            if state!=expected:
                raise AssertionError({"phase":"ChecksumPartition","cut":cut})
        result["checksum_partition_tests"]=partitions
        result["status"]="passed"
    except Exception as exc:
        result["status"]="failed"
        result["failure"]={"type":type(exc).__name__,"message":str(exc)}
    result["duration_seconds"]=round(time.monotonic()-started,6)
    if emu:
        result["execution"]={"calls":emu.calls,"instructions":emu.total_count,"max_instructions_one_call":emu.max_count,"instruction_count_semantics":'Pre-instruction hook visits; includes synthetic return stop and blocked logger entries, not an exact hardware instruction retirement count.'}
    result["samples"]={"rng_groups":len(records["rng"]),"checksum_cases":len(records["checksum"]),
                       "guard_checks":len(records["guard_checks"])}
    result["source_sha256_after"]=hashlib.sha256(SOURCE.read_bytes()).hexdigest()
    result["source_unchanged"]=result["source_sha256_after"]==EXPECTED_SHA
    out=Path(__file__).resolve().parent
    (out/"native-emulation-results.json").write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding="utf-8")
    (out/"native-emulation-samples.json").write_text(json.dumps(records,ensure_ascii=False,indent=2),encoding="utf-8")
    print(json.dumps(result,ensure_ascii=False,indent=2))
    return 0 if result["status"]=="passed" else 1

if __name__=="__main__":
    raise SystemExit(main())
