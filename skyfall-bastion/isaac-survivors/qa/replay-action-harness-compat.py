from pathlib import Path
import hashlib,importlib.util,json
R=Path(__file__).resolve().parents[1];O=R/'qa/native-movement-actions';A=Path(r'F:\xuhuohua\isaac-re-analysis')
def module(name,file):
 s=importlib.util.spec_from_file_location(name,R/'scripts'/file);m=importlib.util.module_from_spec(s);s.loader.exec_module(m);return m
H=module('query_harness','native_query_harness.py');results=[]
digest=lambda value:hashlib.sha256(json.dumps(value,sort_keys=True,separators=(',',':')).encode('utf8')).hexdigest()
for name,trinkets,timing in [('inventory',False,False),('trinkets',True,False),('time-scale',True,True),('collectible-count',True,False),('tears-producer',True,False)]:
 old=json.loads((R/'qa'/f'native-{name}-evidence.json').read_text(encoding='utf8'));generator=module(name.replace('-','_'),f'verify-native-{name}.py')
 actual=H.capture_queries(A,old['cases'],generator.CODE,trinkets=trinkets,timing=timing)
 checks={k:actual[k]==old[k] for k in ['cases','executedInstructions','helperCounts','conditionalBranches','codeBytes','snippets','constants']}
 row=dict(unit=name,cases=len(actual['cases']),checks=checks,beforeCasesSHA256=digest(old['cases']),afterCasesSHA256=digest(actual['cases']),executedInstructions=actual['executedInstructions'])
 results.append(row);(O/'harness-compatibility.json').write_text(json.dumps(results,indent=2)+'\n',encoding='utf8')
 print(json.dumps(dict(unit=name,cases=row['cases'],allUnchanged=all(checks.values()))),flush=True);assert all(checks.values()),checks
