# Which collectible ids does the damage-path function check, and how often? This tells us how many items the
# function actually encodes, before any porting work starts.
import re, collections, os, json

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = r'F:\xuhuohua\isaac-re-analysis\native_full\pseudocode\007729d0.c'
text = open(P, encoding='utf-8', errors='replace').read()

calls = re.findall(r'FUN_007706e0\((0x[0-9a-fA-F]+|[0-9]+)\s*,', text)
ids = collections.Counter()
for arg in calls:
    arg = arg.strip()
    if re.fullmatch(r'0x[0-9a-fA-F]+|\d+', arg):
        ids[int(arg, 0)] += 1

print('total HasCollectible calls:', len(calls), 'distinct literal ids:', len(ids))
print('top ids:', ids.most_common(20))

# Rough shape: how many branch points and float constants the function carries.
branches = len(re.findall(r'\bif \(', text))
floats = len(re.findall(r'\d\.\d', text))
print('if statements:', branches, 'float literals:', floats)

out = os.path.join(ROOT, 'qa', 'event-items', 'damage-path-ids.json')
json.dump(dict(function='007729d0', hasCollectibleCalls=len(calls),
               literalIds={str(k): v for k, v in sorted(ids.items())},
               ifStatements=branches, floatLiterals=floats),
          open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
