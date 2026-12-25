"""Read-only PE inventory; never loads or executes the target."""
import argparse
import hashlib
import json
import re
from pathlib import Path

import pefile


def inspect(path):
    data = path.read_bytes()
    pe = pefile.PE(data=data, fast_load=False)
    base = pe.OPTIONAL_HEADER.ImageBase
    sections = []
    for section in pe.sections:
        sections.append({
            "name": section.Name.rstrip(b"\0").decode("ascii", "replace"),
            "rva": hex(section.VirtualAddress),
            "virtual_size": section.Misc_VirtualSize,
            "file_offset": section.PointerToRawData,
            "raw_size": section.SizeOfRawData,
            "characteristics": hex(section.Characteristics),
            "entropy": round(section.get_entropy(), 4),
        })
    imports = []
    for kind in ("DIRECTORY_ENTRY_IMPORT", "DIRECTORY_ENTRY_DELAY_IMPORT"):
        for module in getattr(pe, kind, []):
            imports.append({
                "kind": kind,
                "dll": module.dll.decode("ascii", "replace"),
                "symbols": [
                    {"name": symbol.name.decode("ascii", "replace") if symbol.name else None,
                     "ordinal": symbol.ordinal, "iat_va": hex(symbol.address)}
                    for symbol in module.imports
                ],
            })
    patterns = {
        "version": r"(?:^The Binding|^Isaac|^Repentance|^Afterbirth|^Rebirth|^v?1\.[0-9]+\.[0-9]+|^Version|^Build |^Lua [0-9])",
        "lua_mod": r"(?:^lua_|^luaL_|LuaBridge|RegisterMod|AddCallback|RemoveCallback|RunCallback|ModCallbacks|main\.lua|\.lua$|metadata\.xml|^mods/|^LuaEngine|^Lua::)",
        "gameplay": r"(?:^Entity(?:Player|NPC|Familiar|Tear|Laser|Bomb|Pickup|Projectile|Effect)$|^Game$|^Room$|^Level$|^ItemPool$|^RNG$|^Seeds$|^PlayerType$|^CollectibleType$|^GetCollectible|^AddCollectible|^TakeDamage|^AddHearts|^EvaluateItems|^GetItemPool|^GetSeed|^RandomInt|^RandomFloat|^SetSeed|^GetRoom|^GetLevel|^GetPlayer|^GetStartSeed|^GetDropRNG|^GetCollectibleRNG|^Spawn$)",
        "resource_path": r"(?:\.xml$|\.stb$|\.a$|\.anm2$|^resources/|^resources\\|^shaders/|^packed/)",
        "save_config": r"(?:^options\.ini$|savedatapath|persistentgamedata|gamestate[0-9]|^SaveData$|^LoadData$|^HasData$|^RemoveData$|^EnableDebugConsole$|^EnableMods$|^SaveGame|^LoadGame)",
        "rtti": r"^\.\?A[UV]",
    }
    matches = {key: [] for key in patterns}
    compiled = {key: re.compile(pattern, re.I) for key, pattern in patterns.items()}
    string_count = 0
    for match in re.finditer(rb"[\x20-\x7e]{4,}", data):
        string_count += 1
        value = match.group().decode("ascii")
        if len(value) > 500:
            continue
        # File-backed section mapping only; do not imply observed runtime addresses.
        section = pe.get_section_by_offset(match.start())
        rva = section.VirtualAddress + match.start() - section.PointerToRawData if section else None
        item = {"file_offset": match.start(), "rva": hex(rva) if rva is not None else None,
                "preferred_va": hex(base + rva) if rva is not None else None, "value": value}
        for key, pattern in compiled.items():
            if pattern.search(value):
                matches[key].append(item)
    directories = [{"name": entry.name, "rva": hex(entry.VirtualAddress), "size": entry.Size}
                   for entry in pe.OPTIONAL_HEADER.DATA_DIRECTORY]
    result = {
        "source": "local Python pefile and bounded ASCII string scan; not REA Evidence",
        "path": str(path), "bytes": len(data), "sha256": hashlib.sha256(data).hexdigest(),
        "pefile_version": pefile.__version__, "machine": hex(pe.FILE_HEADER.Machine),
        "pe_magic": hex(pe.OPTIONAL_HEADER.Magic), "image_base": hex(base),
        "entry_rva": hex(pe.OPTIONAL_HEADER.AddressOfEntryPoint),
        "entry_preferred_va": hex(base + pe.OPTIONAL_HEADER.AddressOfEntryPoint),
        "linker_version": [pe.OPTIONAL_HEADER.MajorLinkerVersion, pe.OPTIONAL_HEADER.MinorLinkerVersion],
        "subsystem": pe.OPTIONAL_HEADER.Subsystem,
        "dll_characteristics": hex(pe.OPTIONAL_HEADER.DllCharacteristics),
        "coff_symbols": pe.FILE_HEADER.NumberOfSymbols,
        "sections": sections, "directories": directories, "imports": imports,
        "ascii_string_count_min4": string_count, "string_matches": matches,
        "warnings": pe.get_warnings(),
        "limitations": ["No execution, decompilation, xrefs or call graph.",
                        "Imports establish linkage, not execution; strings are candidates, not function definitions.",
                        "ASCII-only strings of length 4..500; UTF-16 and runtime-built text not searched.",
                        "Preferred addresses are derived from PE sections; ASLR runtime bases are unknown."],
    }
    pe.close()
    return result


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("binary", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    if args.output.exists():
        parser.error("Output exists; select a new output path.")
    result = inspect(args.binary)
    args.output.write_text(json.dumps(result, ensure_ascii=False, indent=2), encoding="utf-8")
    print(json.dumps({"output": str(args.output), "sha256": result["sha256"],
                      "sections": result["sections"],
                      "imports": [{"dll": module["dll"], "count": len(module["symbols"])}
                                  for module in result["imports"]],
                      "string_counts": {key: len(value) for key, value in result["string_matches"].items()}}, indent=2))
