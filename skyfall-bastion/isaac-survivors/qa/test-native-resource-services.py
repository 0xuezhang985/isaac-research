"""Pure adapter guards; these tests are not native game evidence."""
from pathlib import Path
import importlib.util,json,types
spec=importlib.util.spec_from_file_location('resources',Path(__file__).with_name('native-resource-services.py'));m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
root=Path('F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/gfx')
s=m.ResourceServices.__new__(m.ResourceServices);target=root/'crownoflight.anm2';s.mapping={m.key('gfx/CrownOfLight.anm2'):target};s.absolute={target.as_posix().casefold():target}
checks=[]
for name in ['gfx/CrownOfLight.anm2','GFX\\CROWNOFLIGHT.ANM2',target.as_posix(),str(target)]:
 assert s.resolve(name)==target;checks.append('mapped '+name)
for name in ['../crownoflight.anm2','gfx/../crownoflight.anm2','gfx//CrownOfLight.anm2','C:/Windows/system32/kernel32.dll','F:relative.anm2','//server/share/file','gfx/unlisted.anm2',str(root/'../gfx/crownoflight.anm2')]:
 try:s.resolve(name)
 except ValueError:checks.append('rejected '+name)
 else:raise AssertionError('Accepted unmapped path: '+name)
s.h=types.SimpleNamespace(bindFreed=set());s.allocations=[dict(address='0x39000000',bytes=100)]
assert s.contains(0x39000000,100) and s.contains(0x39000020,20)
assert not s.contains(0x38ffffff,1) and not s.contains(0x39000064,1) and not s.contains(0x39000000,-1)
s.h.bindFreed.add(0x39000000);assert not s.contains(0x39000000,1);checks.append('allocation bounds and freed buffers rejected')
print(json.dumps(dict(passed=True,checks=checks,nativeExecution=False)))
