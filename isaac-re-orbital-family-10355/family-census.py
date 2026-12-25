"""Broad native CheckFamiliar evidence for ALL stock familiar items; never infer AI from common PC."""
from pathlib import Path
import json,hashlib,sys,csv,xml.etree.ElementTree as ET
sys.dont_write_bytecode=True;sys.path.insert(0,'F:/xuhuohua/isaac-re-box-friends-10352');import cache
lab=Path(__file__).resolve().parent;old=Path('F:/xuhuohua/isaac-re-monster-manual-10354');xml=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml');stock={int(x.get('id')):x.get('name') for x in ET.parse(xml).getroot() if x.tag=='familiar'};assert len(stock)==126
def main(out):
 assert out.parent==lab and not out.exists();cache.b.fam=list(stock);c=cache.Cache();rows={};errs=[]
 dispatch={int(r['variant']):r['target'] for r in csv.DictReader((lab/'ghidra-export/dispatch.csv').open())}
 for id,a,b in cache.windows():
  try:
   evidence=[[p,t,[c.sample(id,p,t,a,b)]] for p,t in [(0,0),(0,1),(1,0),(2,1)]]
  except (AssertionError,ValueError,RuntimeError) as e:
   errs.append({'id':id,'pc':hex(a),'reason':str(e)});continue
  rows.setdefault(id,[]).append(dict(kind='ordinary-window',start=hex(a),call=hex(b),states=evidence))
 extras=json.loads((old/'bodies-a.json').read_bytes())['rows']
 for r in extras:
  if r.get('special'):rows.setdefault(r['id'],[]).append(dict(kind='cited-special-cache',source='monster-manual/bodies-a.json',states=r['samples']))
 result=[]
 for id,name in sorted(stock.items()):
  windows=rows.get(id,[]);vs=sorted({v for w in windows for p,t,req in w['states'] for v,n in req if n>0})
  if id==519:vs=[51];windows=[dict(kind='cited-special-initial-spawn-only',source='monster-manual/special-a.json')]
  result.append(dict(id=id,nameKey=name,windows=windows,entries=[dict(variant=v,target=dispatch.get(v)) for v in vs]))
 with out.open('x',encoding='utf8') as f:json.dump(dict(pe=cache.b.m['PE_SHA'],source=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),xml=hashlib.sha256(xml.read_bytes()).hexdigest(),ghidraDispatch=hashlib.sha256((lab/'ghidra-export/dispatch.csv').read_bytes()).hexdigest(),rows=result,errors=errs,scope='Per-window original counts and one Ghidra movement PC; not proof of all body sources, additional conditions, or full AI. No inferred identity for missing rows.'),f,separators=(',',':'));f.write('\n')
 print('source',len(stock),'identified',sum(bool(r['entries']) for r in result),'open',[r['id'] for r in result if not r['entries']],'unresolved windows',len(errs))
if __name__=='__main__':main(Path(sys.argv[1]).resolve())
