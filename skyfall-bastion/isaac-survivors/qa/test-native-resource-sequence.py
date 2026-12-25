"""Independent host-service guards; these are not claims of native execution."""
from pathlib import Path
import copy,importlib.util,json,types
spec=importlib.util.spec_from_file_location('sequence',Path(__file__).with_name('native-resource-sequence.py'));m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
A=Path(r'F:\xuhuohua\isaac-re-analysis');root=A/'resource_work/all_assets_by_pack/afterbirthp/resources';M=types.SimpleNamespace(A=A)
checks=[]
def rejects(fn):
 try:fn()
 except (ValueError,AssertionError):return
 raise AssertionError('Invalid input accepted')

for request in ['gfx/CrownOfLight.anm2','gfx/DarkPrincesCrown.anm2']:
 p=m.plan(root,request);assert len(p['pngs'])==1 and len(p['mapping'])==2
 png=next(iter(p['pngs'].values()));assert png['texts']==[dict(key='Software',value='paint.net 4.1.5',length=15)]
 assert len(png['reference']['pixels'])==64*64*4;checks.append('preflight '+request)
for request in ['../resources/gfx/darkprincescrown.anm2','gfx/../gfx/darkprincescrown.anm2','F:/Windows/a.anm2','F:relative.anm2','gfx//darkprincescrown.anm2','gfx/absent.anm2']:
 rejects(lambda:m.plan(root,request));checks.append('reject '+request)

service=types.SimpleNamespace(mapping={},absolute={},sources=[],saves=0)
def save():service.saves+=1
service.save=save
dark=root/'gfx/darkprincescrown.anm2';light=root/'gfx/crownoflight.anm2'
m.register(service,M,{'gfx/DarkPrincesCrown.anm2':dark});baseline=copy.deepcopy((service.mapping,service.absolute,service.sources,service.saves))
for mapping in [{'gfx/new.anm2':light,'gfx/bad.anm2':m.R/'game.js'},
                {'gfx/DarkPrincesCrown.anm2':light},
                {'gfx/new.anm2':light,'GFX/NEW.ANM2':dark},
                {'gfx/../bad.anm2':dark}]:
 rejects(lambda:m.register(service,M,mapping));assert (service.mapping,service.absolute,service.sources,service.saves)==baseline
 checks.append('atomic rejection '+str(list(mapping)))
m.register(service,M,{'GFX/DARKPRINSESCROWN_UNUSED.anm2':dark,'gfx/darkprinsescrown_unused.anm2':dark})
assert len(service.mapping)==2 and len(service.sources)==2;checks.append('identical case alias registered once')
m.register(service,M,{'GFX/DARKPRINCESCROWN.ANM2':dark});assert len(service.mapping)==2 and len(service.sources)==2
checks.append('existing identical mapping retained')
allocator=m.module('native-resource-allocator');h=types.SimpleNamespace(bindFreed={0x39000000},owned={0x39000000:16384,0x39004000:16384})
s=types.SimpleNamespace(allocations=[dict(address='0x39004000',bytes=16384),dict(address='0x39000000',bytes=16384)])
assert allocator.candidate(s,h,16384)==0x39000000
for n in [8192,16383,16385,0x100001]:assert allocator.candidate(s,h,n) is None
h.bindFreed.clear();assert allocator.candidate(s,h,16384) is None
checks.append('only freed exact-size bounded host blocks are reusable')
assert allocator.live_span(h,0x39000000,16384) and allocator.live_span(h,0x39000004,16380)
for address,n in [(0x38ffffff,1),(0x39000000,16385),(0x39000000,0),(0x39000000,0x100001)]:assert not allocator.live_span(h,address,n)
h.bindFreed.add(0x39000000);assert not allocator.live_span(h,0x39000000,1)
checks.append('large copies reject freed, overflowing, zero and excessive spans')
blocked=m.Sequence.__new__(m.Sequence);blocked.inResource=True
for operation in [blocked.run_resource,blocked.continue_to_request]:
 try:operation()
 except RuntimeError:checks.append('unverified resource blocks '+operation.__name__)
 else:raise AssertionError('Advanced after failed resource')
print(json.dumps(dict(passed=True,checks=checks,nativeExecution=False)))
