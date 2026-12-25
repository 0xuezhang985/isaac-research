# Report every exclusion reason that applies to item 309 so the real blocker is visible instead of guessed.
import sys, json, re
from pathlib import Path
ROOT = Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
RES = Path(r'F:\xuhuohua\isaac-re-analysis\resource_work\all_assets_by_pack')
xml_text = (RES / 'repentance/resources-dlc3/items.xml').read_text(encoding='utf-8', errors='replace')
m = re.search(r'<(\w+)([^>]*\bid="309"[^>]*)/>', xml_text)
print('xml:', m.group(0) if m else 'missing')
attrs = dict(re.findall(r'(\w+)="([^"]*)"', m.group(2)))
print('cache tokens:', attrs.get('cache'))
ev = json.load(open(ROOT / 'qa/native-item-stats/evidence.json', encoding='utf-8'))
raw = ev.get('rawTable') or ev.get('items')
row = raw.get('309')
print('queriedBy:', row.get('queriedBy'))
print('x1 equals base?', row['x1'] == {**row['x1'], 'damage': 3.5, 'maxFireDelay': 10})
