"""Rebuild just these fitted stat rows using the existing native runner; no writes to old evidence."""
from pathlib import Path
import sys,json,runpy
sys.dont_write_bytecode=True
p=Path(r'F:\xuhuohua\skyfall-bastion\isaac-survivors')
m=runpy.run_path(str(p/'scripts/extract-native-item-stats.py'))
orders={7:m['site'](m['run']({7:1})[2],7,*m['PRE_DAMAGE'])}
rows={str(i):m['fit_item'](i,orders) for i in (119,307,339,669)}
stored=json.loads(Path(__file__).with_name('rows.json').read_bytes())
assert rows==stored,'Rebuilt row deviates; keep previous output for comparison'
print('4 fitted rows reproduced; 3 admitted, one reference only.')

