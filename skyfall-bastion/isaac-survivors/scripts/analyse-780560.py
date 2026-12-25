# Which item ids does 0x780560 query, and what does it hand back? Read-only analysis of one consumer function.
import re, os, json

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\00780560.c'
text = open(P, encoding='utf-8', errors='replace').read()
lines = text.split('\n')

print('lines:', len(lines), 'bytes:', len(text))
ids = re.findall(r'FUN_007706e0\((0x[0-9a-f]+|[0-9]+)\s*,', text)
trinkets = re.findall(r'FUN_00771550\((0x[0-9a-f]+|[0-9]+)\s*,', text)
print('HasCollectible ids:', sorted({int(i, 0) for i in ids}))
print('HasTrinket ids:', sorted({int(i, 0) for i in trinkets}))

# What does it return?
ret = [l.strip() for l in lines if 'return' in l]
print('return statements:', len(ret))
for r in ret[:6]:
    print('   ', r[:120])

# Structural hint: does it write into param_1 (an output buffer)?
writes = [l.strip() for l in lines if re.search(r'\*param_1', l)]
print('writes through param_1:', len(writes))
for w in writes[:6]:
    print('   ', w[:120])

# which external writers does it call
calls = re.findall(r'FUN_([0-9a-f]{8})\(', text)
import collections
print('top callees:', collections.Counter(calls).most_common(6))
