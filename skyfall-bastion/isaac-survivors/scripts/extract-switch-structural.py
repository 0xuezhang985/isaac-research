# Structural switch extraction from decompiled C: find `switch (expr) { ... }`, brace-match the body, then read each
# top-level `case N:` up to the next case, collecting the four-word mask constants it ORs.
import re, os, json, sys, struct
from pathlib import Path

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DUMP = r'F:\xuhuohua\isaac-re-analysis\ghidra-dump\first-pass.txt'
text = open(DUMP, encoding='utf-8', errors='replace').read()

A = Path(r'F:\xuhuohua\isaac-re-analysis')
sys.path.insert(0, str(A / 'python_deps'))
import pefile
pe = pefile.PE(str(A / 'native_target/isaac-ng.exe'), fast_load=True)
value = lambda n: struct.unpack('<I', pe.get_data(int(n, 16) - 0x400000, 4))[0]
CONST = re.compile(r'DAT_(00c3[0-9a-f]{4})')


def split_sections(text):
    out = {}
    for chunk in text.split('// ==== 0x')[1:]:
        out[chunk[:6]] = chunk
    return out


def brace_match(s, start):
    depth = 0
    for i in range(start, len(s)):
        c = s[i]
        if c == '{':
            depth += 1
        elif c == '}':
            depth -= 1
            if depth == 0:
                return i
    return -1


def switches(src):
    for m in re.finditer(r'switch\s*\(([^)]*)\)\s*\{', src):
        selector = m.group(1).strip()
        open_idx = m.end() - 1
        close_idx = brace_match(src, open_idx)
        if close_idx < 0:
            continue
        yield selector, src[open_idx + 1:close_idx]


def cases(body):
    # top-level case labels only: track brace depth inside the body
    depth = 0
    marks = []
    i = 0
    while i < len(body):
        c = body[i]
        if c == '{':
            depth += 1
        elif c == '}':
            depth -= 1
        elif depth == 0:
            m = re.match(r'case\s+(-?\d+|0x[0-9a-fA-F]+)\s*:', body[i:])
            if m:
                marks.append((int(m.group(1), 0), i))
                i += m.end()
                continue
        i += 1
    out = []
    for idx, (val, pos) in enumerate(marks):
        end = marks[idx + 1][1] if idx + 1 < len(marks) else len(body)
        out.append((val, body[pos:end]))
    return out


rows = []
for addr, section in split_sections(text).items():
    for selector, body in switches(section):
        for case_val, case_body in cases(body):
            consts = CONST.findall(case_body)
            if len(consts) >= 4:
                quad = consts[:4]
                rows.append(dict(function=addr, selector=selector[:40], case=case_val,
                                 consts=quad, words=[value(n) & 0xffffffff for n in quad]))

print('structural rows:', len(rows))
seen = set()
for r in rows:
    key = (r['function'], r['selector'], r['case'])
    if key in seen:
        continue
    seen.add(key)
    print(f"  {r['function']} switch({r['selector']}) case {r['case']:>3} -> {[hex(w) for w in r['words']]}")

out = os.path.join(ROOT, 'qa', 'event-items', 'switch-quartets-structural.json')
json.dump(dict(rows=rows), open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
