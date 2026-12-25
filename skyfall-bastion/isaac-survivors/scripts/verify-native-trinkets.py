"""Read-only native collectible/trinket queries with no replaced query callbacks.

Room fallback TLS/static initialization is explicitly pre-initialized. Snapshots
are synthetic; this does not emulate acquisition or live game/bootstrap state.
"""
from pathlib import Path
import argparse,copy,hashlib,importlib.util,json,random
ROOT=Path(__file__).resolve().parents[1]
spec=importlib.util.spec_from_file_location('inventory',Path(__file__).with_name('verify-native-inventory.py'));INV=importlib.util.module_from_spec(spec);spec.loader.exec_module(INV)
CODE={**INV.CODE,'hasTrinket':(0x771550,0x771613),'trinketMultiplier':(0x7cb6e0,0x7cba22),'roomDescriptor':(0x740bc0,0x740d91),'temporaryTrinketCount':(0x930aa0,0x930ad9)}
CYCLE=[9,11,65,27,10,12,26,66,96,144]
def player(index=0):
    p=INV.player(index);p['trinkets']=dict(slots=[0,0],borrowedId=0,counter18dc=0,counter18e0=0,held=None,stored=dict(length=190,values=[]),copies=dict(length=190,values=[]));return p
def descriptor(slot,seed=12345,fieldC=0,kind=1,subtype=0):return dict(slot=slot,seed5c=seed,fieldC=fieldC,definition=dict(field8=kind,field10=subtype))
def base(id=302):
    q=INV.base(id);q['configs']=[INV.item(i) for i in sorted({139,458,439,*[c['id'] for c in q['configs']]})];q['players']=[player()]
    q['game'].update(field2663c=0,levelRooms=dict(currentIndex=0,dimension=0,descriptorCount=1,fallbackSeed5c=0,mappings=[dict(dimension=0,index=0,slot=0)],descriptors=[descriptor(0)]));return q
def fixtures():
    rows=[]
    def add(q=None,id=23,mode='trinketMultiplier',ignore=False,index=0,label='slots',dimension=-1):
        rows.append(dict(input=copy.deepcopy(q or base()),query=dict(mode=mode,index=index,id=id,ignore=ignore,dimension=dimension),label=label))
    def add_pair(q,id,label):
        add(q,id,label=label);add(q,id,'hasTrinket',label=label)
    for id in range(190):
        for golden in [0,0x8000]:
            q=base();q['players'][0]['trinkets']['slots'][0]=id|golden;add_pair(q,id,'normal-and-golden-slot')
    for raw in [0,1,23,86,189,190,32767,32768,32791,32854,65535,0x80008017,0xffffffff]:
        for ignore in [False,True]:
            q=base();q['players'][0]['trinkets']['slots'][0]=raw;add(q,raw,'hasTrinket',ignore,label='raw-mask-vs-ignore');add(q,raw,label='raw-masked-multiplier')
    for capacity in [None,139,458]:
        for slots in [[23,23],[23,32791],[0,23],[0,32791],[21,23],[0,0]]:
            q=base();p=q['players'][0];p['trinkets']['slots']=slots;p['counts']=[] if capacity is None else [dict(id=capacity,value=1)]
            for ignore in [False,True]:add(q,23,'hasTrinket',ignore,label='slot-capacity')
            add(q,23,label='slot-capacity')
    for raw in [86,32854]:
        for typ in [0,4]:
            for disabled,ghost in [(False,False),(True,False),(False,True),(True,True)]:
                q=base();p=q['players'][0];p.update(playerType=typ,flag202c=disabled,flag20a9=ghost);p['trinkets']['slots'][0]=raw;add_pair(q,raw,'innate-before-mask-and-suppression')
    for raw in [23,32791]:
        for borrowed in [0,23,32791,24]:
            for active in [False,True]:
                for held in [None,dict(type=1,id=23,flags=2),dict(type=2,id=23,flags=0),dict(type=2,id=23,flags=2),dict(type=2,id=24,flags=255)]:
                    q=base();p=q['players'][0];p['flag2ef0']=active;p['trinkets'].update(borrowedId=borrowed,held=held,slots=[23,0]);add_pair(q,raw,'held-borrowed-exact-id')
                    add(q,raw,'hasTrinket',True,label='borrowed-ignore')
    for raw in [23,32791]:
        for active in [False,True]:
            for normal,golden in [(0,0),(1,0),(2,0),(3,0),(-1,1),(32767,32767),(-32768,-32768),(-32768,32767),(32767,-32768)]:
                q=base();p=q['players'][0];p['flag2ef0']=active;p['trinkets'].update(borrowedId=raw,stored=dict(length=24,values=[dict(id=23,normal=normal,golden=golden)]));add_pair(q,23,'signed-stored-and-borrow-clamp')
    for value in [0,1,2,127,128,255]:
        for length in [0,23,24,190]:
            q=base();q['players'][0]['trinkets']['copies']=dict(length=length,values=[dict(id=23,value=value)] if length>23 else []);add_pair(q,23,'copied-byte-presence')
    for disabled in [False,True]:
        for count in [-2147483648,-32768,-1,0,1,2,2147483647]:
            for typ in [1,2]:
                q=base();p=q['players'][0];p.update(effectsDisabled=disabled,effects=[dict(type=typ,id=23,count=count),dict(type=2,id=23,count=7),dict(type=2,id=24,count=9)])
                add(q,23,'temporaryTrinketCount',label='first-matching-effect-count');add_pair(q,23,'temporary-count-and-overflow')
    for count in [-2147483648,2147483647]:
        for borrowed in [23,32791]:
            q=base();p=q['players'][0];p['effects']=[dict(type=2,id=23,count=count)];p['trinkets'].update(borrowedId=borrowed,slots=[23,0]);add_pair(q,23,'int32-wrap-before-borrow-clamp')
    for id in [19,24]:
        for counter in [-2147483648,-1,0,1,2147483647]:
            q=base();q['players'][0]['trinkets']['counter18e0' if id==19 else 'counter18dc']=counter;add_pair(q,id,'counter-grants')
    for frame in [-2147483648,-361,-91,-90,-89,-5,-4,-3,-2,-1,*range(8),89,90,899,900,2147483647]:
        for source in [21,64]:
            for gold in [0,0x8000]:
                q=base();q['game']['frame']=frame;p=q['players'][0];p['trinkets']['slots']=[source|gold,0];p['counts']=[dict(id=439,value=1)]
                targets=[48,47] if source==21 else [CYCLE[(int(frame/90)&0xffffffff)%10],190]
                for target in targets:add_pair(q,target,'rotating-sources-signed-frame')
    for id in CYCLE+[8,64,75,189]:
        for field in [0,28,29]:
            q=base();q['game']['field2663c']=field;add_pair(q,id,'game-table-grant')
    for id in [23,48,64,75,86]:
        for slot in [0,id,id|0x8000]:
            for box in [False,True]:
                q=base();p=q['players'][0];p['trinkets']['slots'][0]=slot;p['counts']=[dict(id=439,value=int(box))];add_pair(q,id,'box-positive-only')
    # Find deterministic seeds covering every nonzero room RNG output. Native
    # code independently calculates its result; this helper only targets cases.
    seeds={}
    for seed in range(1,100000):
        x=seed;x^=x>>2;x^=(x<<7)&0xffffffff;x^=x>>25;seeds.setdefault(x%189+1,seed)
        if len(seeds)==189:break
    assert len(seeds)==189
    for id,seed in sorted(seeds.items()):
        q=base();q['players'][0]['trinkets']['slots'][0]=75;q['game']['levelRooms']['descriptors'][0]['seed5c']=seed;add_pair(q,id,'room-rng-domain')
    for seed in [0,1,2,123456789,0x80000000,0xffffffff,seeds[122]]:
        for challenge in [0,41]:
            for golden in [0,0x8000]:
                q=base();q['game']['challenge']=challenge;q['players'][0]['trinkets']['slots'][0]=75|golden;q['game']['levelRooms']['descriptors'][0]['seed5c']=seed
                for id in [122,23]:add_pair(q,id,'room-rng-zero-and-challenge')
    for capacity in [False,True]:
        for parentType in [1,2]:
            for parent in [None,2]:
                q=base();q['players']=[player(i) for i in range(3)];q['playerOrder']=[0,1,2];q['players'][1].update(variant=1,parentIndex=parent);q['players'][2]['entityType']=parentType
                for p in q['players']:p['trinkets']['slots']=[10+p['index'],23];p['counts']=[dict(id=139,value=int(capacity))]
                for id in [10,11,12,23]:
                    add_pair_q=copy.deepcopy(q);add(add_pair_q,id,'trinketMultiplier',index=1,label='owner-vs-body-slots')
                    for ignore in [False,True]:add(q,id,'hasTrinket',ignore,index=1,label='owner-vs-body-slots')
    for id in [327,328,9]:
        for frame in [-5,-4,-3,-2,-1,0,1,2,3,4]:
            for source in [0,21,32789,93,32861]:
                q=base(id);q['game'].update(frame=frame,field26614=1,roomSeed=frame+100);q['players'][0]['trinkets']['slots'][0]=source;add(q,id,'has',label='collectible-real-trinket-chain')
    for index in [-2147483648,-102,-101,-100,-21,*range(-20,0),0,1,162,168,169,2147483647]:
        for dim in [-2147483648,-2,-1,0,1,2,3,2147483647]:
            q=base();r=q['game']['levelRooms'];r.update(descriptorCount=3,descriptors=[descriptor(0),descriptor(1,321,subtype=10),descriptor(2,654,subtype=10),descriptor(526,987)],mappings=[dict(dimension=0,index=0,slot=526),dict(dimension=1,index=0,slot=1),dict(dimension=1,index=162,slot=2)],fallbackSeed5c=0xabcdef01);add(q,index,'roomDescriptor',dimension=dim,label='room-address-space')
    for current in [-101,-100,-1,0,162,169]:
        for dim in [0,1,2,3,0xffffffff]:
            for query in [-101,-100,0]:
                q=base();r=q['game']['levelRooms'];r.update(currentIndex=current,dimension=dim);add(q,query,'roomDescriptor',label='room-current-dimension')
    for slot in [0,526,527,0x80000000,0xffffffff]:
        q=base();q['game']['levelRooms']['mappings'][0]['slot']=slot;add(q,0,'roomDescriptor',label='room-map-slot-bounds')
    for count in [0,1,3]:
        for fieldC,kind,subtype in [(0,1,10),(1,1,10),(0,2,10),(0,1,9)]:
            q=base();q['game']['levelRooms'].update(descriptorCount=count,dimension=1,descriptors=[descriptor(i,100+i,fieldC,kind,subtype) for i in range(count)]);add(q,-101,'roomDescriptor',label='room-first-scan-match')
    for frame in [-1,0,1,2,3]:
        q=base();q['game']['frame']=frame;q['players'][0]['trinkets']['slots'][0]=21;add_pair(q,48,'single-rotating-source-no-box')
    for id in [-1,23,24,25]:
        q=base();q['players'][0]['effects']=[dict(type=1,id=23,count=4),dict(type=2,id=24,count=9)];add(q,id,'temporaryTrinketCount',label='temporary-scan-missing-or-later-id')
    q=base();q['players']=[player(i) for i in range(3)];q['playerOrder']=[0,1,2];q['players'][1].update(variant=1,parentIndex=2);q['players'][2].update(variant=1,parentIndex=0);q['players'][0]['trinkets']['slots'][0]=23
    add(q,23,'trinketMultiplier',index=1,label='multi-level-owner-chain');add(q,23,'hasTrinket',index=1,label='multi-level-owner-chain')
    rng=random.Random(2026101608)
    for _ in range(256):
        id=rng.choice([19,21,23,24,48,64,75,86,*CYCLE]);q=base();p=q['players'][0];p.update(playerType=rng.choice([0,4]),effects=[dict(type=2,id=23,count=rng.randrange(-3,4))]);t=p['trinkets'];t.update(slots=[rng.choice([id,21,64,75])|rng.choice([0,0x8000]),id],borrowedId=rng.choice([0,id,id|0x8000]),stored=dict(length=190,values=[dict(id=id,normal=rng.randrange(-2,5),golden=rng.randrange(-2,5))]));p['flag2ef0']=rng.choice([True,False]);p['counts']=[dict(id=n,value=rng.randrange(2)) for n in [139,458,439]];q['game'].update(frame=rng.randrange(-1000,1000),field2663c=rng.choice([0,28]));add_pair(q,id,'seeded-combination')
    return rows

def main():
    parser=argparse.ArgumentParser();parser.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));parser.add_argument('--output',type=Path,default=ROOT/'qa/native-trinkets-evidence.json');args=parser.parse_args()
    from native_query_harness import capture_queries
    output=capture_queries(args.analysis_root,fixtures(),CODE,trinkets=True)
    output.update(scope='Original read-only collectible/trinket/room lookup machine code; zero replaced query callbacks',syntheticBoundaries=['Caller-supplied player, item config, room descriptor and profile snapshots; no acquisition/lifecycle simulation.','Room fallback static/TLS initialization is supplied in its initialized state; constructors and C++ runtime initialization are not executed.','No game bootstrap, live room generation, filesystem, Steam or installed-game callbacks.'],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
    args.output.parent.mkdir(parents=True,exist_ok=True);args.output.write_text(json.dumps(output,separators=(',',':')),encoding='utf-8');print(json.dumps({k:output[k] for k in ['totalCases','codeBytes','executedInstructions','helperCounts']},indent=2))
if __name__=='__main__':main()
