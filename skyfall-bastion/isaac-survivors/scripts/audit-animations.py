# Which declared animations are never referenced by the demo source?
# Exact names count; a name also counts as referenced when the source builds it by concatenation
# (e.g. 'Walk'+axis) and the static head matches, or when the name appears with its spaces removed
# (the native animation set contains names like "Move Hori" while code writes 'Move '+axis).
import json, re, os, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SOURCES = [f for f in os.listdir(ROOT) if f.endswith('.js') and not f.startswith('SKYFALL')]

text = ''
scanned = []
for name in sorted(SOURCES):
    p = os.path.join(ROOT, name)
    try:
        text += open(p, encoding='utf-8').read() + '\n'
        scanned.append(name)
    except OSError:
        pass

quoted = set(re.findall(r"'([A-Za-z][A-Za-z0-9 _]*)'", text))
concat_heads = set(re.findall(r"'([A-Za-z][A-Za-z0-9 ]*)'\s*\+", text))
squeezed_text = re.sub(r'\s+', '', text)

def referenced(anim):
    if anim in quoted:
        return True
    flat = anim.replace(' ', '')
    if flat and flat in squeezed_text:
        return True
    for head in concat_heads:
        head = head.rstrip()
        if len(head) >= 4 and anim.replace(' ', '').startswith(head.replace(' ', '')):
            return True
    return False

data = json.load(open(os.path.join(ROOT, 'assets', 'data.json'), encoding='utf-8'))
rows = []
for kind, actor in data['actors'].items():
    anims = list((actor.get('animations') or {}).keys())
    unused = [a for a in anims if not referenced(a)]
    if unused:
        rows.append((kind, anims, unused))

rows.sort(key=lambda r: -len(r[2]))
total_unused = sum(len(r[2]) for r in rows)
print(f'sources scanned: {len(scanned)}; actors: {len(data["actors"])}; actors with unreferenced animations: {len(rows)}; entries: {total_unused}')
for kind, anims, unused in rows[:15]:
    print(f'  {kind:<18} {len(unused)}/{len(anims)}  {", ".join(unused)[:100]}')

out = os.path.join(ROOT, 'qa', 'animation-usage', 'report.json')
os.makedirs(os.path.dirname(out), exist_ok=True)
json.dump(dict(sources=scanned, actors=len(data['actors']), actorsWithUnused=len(rows), unusedEntries=total_unused,
               rows=[dict(kind=k, animations=a, unused=u) for k, a, u in rows]),
          open(out, 'w', encoding='utf-8'), indent=1)
print('wrote', os.path.normpath(out))
