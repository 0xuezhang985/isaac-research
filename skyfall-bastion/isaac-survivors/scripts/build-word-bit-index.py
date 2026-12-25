# Build the authoritative "word + bit" index for tear flags: in the Entity_Tear vtable the mask constants are paired
# directly with the flag word they test (+0x428 word0 ... +0x434 word3), so this pairing has no offset ambiguity.
import json, os, re, struct, sys, math

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DUMP = r'F:\xuhuohua\isaac-re-analysis\ghidra-dump\tear-vtable.txt'
sys.path.insert(0, r'F:\xuhuohua\isaac-re-analysis\python_deps')
import pefile
pe = pefile.PE(r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe', fast_load=True)

def value(addr):
    return struct.unpack('<I', pe.get_data(addr - 0x400000, 4))[0]

text = open(DUMP, encoding='utf-8', errors='replace').read()
WORD = {'0x428': 0, '0x42c': 1, '0x42c'.upper(): 1, '0x430': 2, '0x434': 3}
pattern = re.compile(r'\(int\)param_1 \+ (0x42[8c]|0x430|0x434)\) & (DAT_[0-9a-f]{8})', re.I)

pairs = {}
for m in pattern.finditer(text):
    off = m.group(1).lower()
    const = m.group(2).lower()
    word = WORD[off]
    pairs.setdefault(const, set()).add(word)

rows = []
for const, words in sorted(pairs.items(), key=lambda kv: int(kv[0][4:], 16)):
    v = value(int(const[4:], 16))
    bits = []
    for word in sorted(words):
        for b in range(32):
            if (v >> b) & 1:
                bits.append({'word': word, 'bit': b, 'linear': word * 32 + b})
    rows.append({'const': const, 'value': hex(v), 'words': sorted(words), 'bits': bits})

print('mask constants paired with a flag word:', len(rows))
single = [r for r in rows if len(r['bits']) == 1]
print('  single-bit masks:', len(single))
for r in single[:24]:
    print(f"    {r['const']}  {r['value']:>10}  word{r['bits'][0]['word']} bit{r['bits'][0]['bit']:>2}  linear {r['bits'][0]['linear']}")

out = os.path.join(ROOT, 'qa', 'tear-flags', 'word-bit-index.json')
json.dump({'rows': rows}, open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
