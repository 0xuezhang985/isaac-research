"""Bounded host formatting validation, not native gameplay execution."""
from pathlib import Path
import importlib.util,json
s=importlib.util.spec_from_file_location('controller',Path(__file__).with_name('native-controller-init.py'));m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
checks=[]
for text,count in [('plain',0),('%d',1),('old %d new %d\n',2),('%%d %d',1),('%d'*8,8)]:
 assert m.integer_count(text)==count;checks.append('valid '+repr(text))
for text in ['%n','%s','%f','%','%02d','%d'*9,'x'*513,'中文%d']:
 try:m.integer_count(text)
 except AssertionError:checks.append('reject '+repr(text))
 else:raise AssertionError('Invalid format accepted')
print(json.dumps(dict(passed=True,nativeExecution=False,checks=checks)))
