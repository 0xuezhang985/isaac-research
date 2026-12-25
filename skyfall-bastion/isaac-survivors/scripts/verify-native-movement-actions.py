"""Original action tail, real inventory/trinket graph and no-growth effect add.

Only device-edge results (0x9561e0) are adapted. Starts at a prepared mid-function
stack; not the preceding visual tail, full movement or the device/Lua provider.
"""
from pathlib import Path
import copy,hashlib,importlib.util,json
R=Path(__file__).resolve().parents[1];O=R/'qa/native-movement-actions';O.mkdir(exist_ok=True)
def module(name,file):
 spec=importlib.util.spec_from_file_location(name,R/'scripts'/file);m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m);return m
TR=module('trinkets','verify-native-trinkets.py');H=module('harness','native_query_harness.py')
CODE={**TR.CODE,'movementTail':(0x77ae15,0x77afad),'addEffect':(0x930220,0x9302d2)}
A=Path(r'F:\xuhuohua\isaac-re-analysis')

def base():
 q=TR.base(593)
 for c in q['configs']:c.update(effectCooldown=10 if c['id']==593 else 0,effectCache=0)
 q['players'][0]['counts']=[dict(id=593,value=1)]
 return dict(input=q,query=dict(mode='movementTail',index=0,id=0,ignore=False),actionState=dict(controllerIndex=7,controlsEnabled=True,field1e8c=60,field1e90=0,field1e94=-1,field1e9c=0,field1ea0=5,field1ef0=0,flag1e98=True,effectCache=0,effectChanged=False,effectCapacity=8),edges=[True,False,False,False,False])

def fixtures():
 rows=[]
 def add(row,label):rows.append(copy.deepcopy(row)|{'label':label})
 for last in [-1,0,1,2,3]:
  for age in [-1,0,9,10,11,10000]:
   for remaining in [-1,0,1]:
    q=base();q['actionState'].update(field1e9c=last,field1ea0=age,field1e90=remaining);add(q,'double tap window and cooldown')
 for edges in [[False]*5,[True,True,False,False,False],[False,True,True,False,False],[True]*5]:
  for last in [0,1,2,3]:q=base();q['edges']=edges;q['actionState']['field1e9c']=last;add(q,'simultaneous edge scan order')
 for source in ['none','count','active','temporary','copy','held-copy','borrowed-active','borrowed-inactive']:
  for enabled in [False,True]:
   q=base();p=q['input']['players'][0];p['counts']=[];q['actionState']['controlsEnabled']=enabled
   if source=='count':p['counts']=[dict(id=593,value=1)]
   elif source=='active':p['activeItems'][2]=593
   elif source=='temporary':p['temporaryCounts']=[dict(id=593,value=1)]
   elif source=='copy':p['copyBytes']=dict(length=600,values=[dict(id=593,value=1)])
   elif source=='held-copy':p['copiedItem1fb8']=593
   elif source.startswith('borrowed'):p['item2ef4']=593;p['flag2ef0']=source.endswith('-active')
   add(q,'real collectible ownership '+source)
 for disabled in [False,True]:
  for existing in [False,True]:
   for cache in [0,16,0x80000000]:
    q=base();p=q['input']['players'][0];p['effectsDisabled']=disabled;q['actionState']['effectCache']=4
    next(c for c in q['input']['configs'] if c['id']==593)['effectCache']=cache
    if existing:p['effects']=[dict(configId=593,type=1,id=593,count=2,timeout=17,varData=42)]
    add(q,'actual effect append merge disabled and cache')
 for count,timeout in [(2147483647,2147483645),(-1,-10),(0,0)]:
  q=base();q['input']['players'][0]['effects']=[dict(configId=593,type=1,id=593,count=count,timeout=timeout,varData=1)];q['actionState']['effectCapacity']=1;add(q,'full-capacity merge and signed overflow')
 q=base();q['input']['configs'].append(TR.INV.item(592)|dict(itemId=593,effectCooldown=1,effectCache=0));q['input']['players'][0]['effects']=[dict(configId=592,type=1,id=593,count=2,timeout=17,varData=0)];add(q,'same type id but distinct config pointer does not merge')
 q=base();q['input']['configs']=[c for c in q['input']['configs'] if c['id']!=593];add(q,'missing collectible config pointer')
 for age in [-2147483648,-1,9999,10000,10001,2147483647]:
  q=base();q['edges']=[False]*5;q['actionState']['field1ea0']=age;add(q,'signed increment then cap even without edge')
 for source in ['none','normal','golden','stored-two','box','borrowed-golden-active','borrowed-golden-inactive']:
  for enabled in [False,True]:
   for edge in [False,True]:
    for cycle in [-2147483648,-4,-1,0,1,2,3,2147483647]:
     q=base();p=q['input']['players'][0];p['counts']=[];t=p['trinkets'];q['edges']=[False]*4+[edge];q['actionState'].update(controlsEnabled=enabled,field1ef0=cycle)
     if source in ['normal','box']:t['slots'][0]=109
     elif source=='golden':t['slots'][0]=109|0x8000
     elif source=='stored-two':t['stored']['values']=[dict(id=109,normal=2,golden=0)]
     elif source.startswith('borrowed'):t['borrowedId']=109|0x8000;p['flag2ef0']=source.endswith('-active')
     if source=='box':p['counts']=[dict(id=439,value=1)]
     add(q,'real trinket multiplier '+source)
 for parent in [False,True]:
  q=base();q['input']['players'].append(TR.player(1));q['input']['playerOrder']=[0,1];q['query']['index']=1
  q['input']['players'][1].update(variant=1,parentIndex=0 if parent else None);q['input']['players'][0]['trinkets']['slots'][0]=109|0x8000;q['edges'][4]=True;add(q,'owner-inherited inventory and trinkets')
 return rows

if __name__=='__main__':
 proof=H.capture_queries(A,fixtures(),CODE,trinkets=True)
 proof.update(scope=__doc__,adapters=[dict(address='0x9561e0',kind='device action-edge fixture',mutatesInventory=False)],limits=['mid-function prepared stack','effect vector has preallocated spare capacity or existing match; allocator growth not emulated','TLS room fallback preinitialized','remaining movement effects/animation and native scheduler excluded'],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
 sources=[A/'native_full/pseudocode'/f'{n}.c' for n in ['00779b40','00930220','009561e0','00771550','007cb6e0']]+[A/'resource_work/all_assets_by_pack/repentance/resources-dlc3/items.xml']
 proof['sourceFiles']=[dict(path=str(p),sha256=hashlib.sha256(p.read_bytes()).hexdigest()) for p in sources]
 proof['dependencySha256']={name:hashlib.sha256((R/'scripts'/name).read_bytes()).hexdigest() for name in ['verify-native-inventory.py','verify-native-trinkets.py']}
 (R/'qa/native-movement-actions-evidence.json').write_text(json.dumps(proof,indent=2)+'\n',encoding='utf8')
 print(json.dumps({k:proof[k] for k in ['totalCases','codeBytes','executedInstructions','helperCounts']}))
