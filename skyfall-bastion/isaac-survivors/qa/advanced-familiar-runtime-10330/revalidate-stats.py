"""Read-only replay of the existing 3000-combo model; never run generator main()."""
from pathlib import Path
import hashlib,json,runpy,sys,time
ROOT=Path(__file__).resolve().parents[2]
OUT=Path(r'F:\xuhuohua\isaac-re-advanced-familiar-runtime-20261024\stats-regression-3000.json')
if OUT.exists():raise FileExistsError('Preserve prior evidence')
sys.dont_write_bytecode=True
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
paths=[ROOT/'native-item-stats.js',ROOT/'native-item-stats-extra.js',ROOT/'qa/native-item-stats/evidence.json']
before={str(p):sha(p) for p in paths}
e=json.loads(paths[2].read_text(encoding='utf-8'));assert before[str(paths[0])]==e['modelSha256']
M=e['model'];M['items']={int(k):v for k,v in M['items'].items()}
g=runpy.run_path(str(ROOT/'scripts/extract-native-item-stats.py'))
start=time.monotonic();bad=[]
for index,row in enumerate(e['combos']):
 inv={int(k):v for k,v in row['items'].items()};char=row['character'];lust=row['bloodyLustHits']
 actual,af,ac=g['emulate'](inv,char,lust);model,mf,mc=g['model'](M,inv,char,lust)
 diff=[s for s in g['STATS'] if abs(actual[s]-model[s])>1e-4*max(1,abs(actual[s]))]
 if af&g['FLAG_MASK']!=mf:diff.append('flags')
 if any(abs(a-b)>1e-4 for a,b in zip(ac,mc)):diff.append('color')
 if diff:bad.append({'index':index,'fields':diff,'native':actual,'model':model})
 if (index+1)%500==0:print(json.dumps({'completed':index+1,'mismatches':len(bad)}),flush=True)
after={str(p):sha(p) for p in paths};assert before==after
report={'scope':'Existing stat-model regression only; no new item or gameplay acceptance.',
 'combos':len(e['combos']),'mismatches':bad,'seconds':time.monotonic()-start,'before':before,'after':after,
 'generatorSha256':sha(ROOT/'scripts/extract-native-item-stats.py'),'runnerSha256':sha(ROOT/'scripts/native_stat_runner.py'),
 'peSha256':g['NR'].PE_SHA,'mainGeneratorExecuted':False,'outputOverwrite':False}
OUT.write_text(json.dumps(report,indent=2)+'\n',encoding='utf-8')
assert report['combos']==3000 and not bad
print(json.dumps({'combos':report['combos'],'mismatches':len(bad),'seconds':report['seconds']}))
