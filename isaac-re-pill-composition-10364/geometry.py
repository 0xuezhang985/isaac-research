from pathlib import Path
import sys,json,runpy
sys.dont_write_bytecode=True
here=Path(__file__).parent
mod=runpy.run_path('F:/xuhuohua/isaac-re-player-size-20261025/probe-size-consumers-config.py')
out=[]
for q in json.loads((here/('size-'+sys.argv[1]+'.json')).read_bytes())['cases']:
 data=mod['run'](dict(character=q['character'],items=q['items'],effects=q['effects'],size=q['output']))
 out.append({k:data[k] for k in ('layers','radius')})
with (here/('geometry-'+sys.argv[1]+'.json')).open('x') as f:json.dump(out,f,separators=(',',':'))
