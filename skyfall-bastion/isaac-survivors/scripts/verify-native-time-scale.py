"""Native room and player time scale with real inventory queries, no callbacks.

Synthetic state, initialized room static fallback, no frame scheduling or live
input timing. XMM0 return bits are retained; pseudocode omits float operations.
"""
from pathlib import Path
import argparse,copy,hashlib,importlib.util,json,random,struct
ROOT=Path(__file__).resolve().parents[1]
spec=importlib.util.spec_from_file_location('trinkets',Path(__file__).with_name('verify-native-trinkets.py'));TR=importlib.util.module_from_spec(spec);spec.loader.exec_module(TR)
CODE={**TR.CODE,'playerStep':(0x757a10,0x757a3f),'roomTimeScale':(0x7ea3e0,0x7ea5c5),'seedLevelTotal':(0x708250,0x708344),'roomCollectibleEffect':(0x930980,0x9309bf),'findCollectibleOwner':(0x9be080,0x9be13a),'sqrt':(0x435a50,0x435a7c)}
def player(index=0):
    p=TR.player(index);p['velocity']=dict(x=0,y=0);return p
def room(index=0):return dict(index=index,counter722c=0,field1210=0,effectsDisabled=False,effects=[])
def effect(count=0,typ=1,id=677,count4=13):return dict(type=typ,id=id,count4=count4,count8=count)
def base():
    q=TR.base();q['configs']=[TR.INV.item(i) for i in sorted({232,677,*[c['id'] for c in q['configs']]})];q['players']=[player(),player(1)];q['players'][1]['entityType']=10;q['playerOrder']=[0];q['timing']=dict(activeRoomIndex=0,rooms=[room(),room(1)]);return q
def fixtures():
    rows=[]
    def add(q,mode='roomTimeScale',index=0,entityIndex=None,roomIndex=0,id=232,includeOther=True,label='baseline'):
        rows.append(dict(input=copy.deepcopy(q),query=dict(mode=mode,index=index,id=id,ignore=False,entityIndex=entityIndex,roomIndex=roomIndex,includeOther=includeOther),label=label))
    def scales(q,label):
        for entity in [None,0,1]:add(q,entityIndex=entity,label=label)
        add(q,'playerStep',label=label)
    for challenge in [0,22,23]:
        for field in [0,1,2]:
            for counter in [-2147483648,-1,0,1,2147483647]:
                q=base();q['game']['challenge']=challenge;q['timing']['rooms'][0].update(field1210=field,counter722c=counter);scales(q,'challenge-room-wrapper-multipliers')
    for source in ['none','counts','temporaryCounts','activeItems','borrowed','copyBytes','disabled','missing-config']:
        q=base();p=q['players'][0]
        if source in ['counts','disabled','missing-config']:p['counts']=[dict(id=232,value=1)]
        elif source=='temporaryCounts':p['temporaryCounts']=[dict(id=232,value=1)]
        elif source=='activeItems':p['activeItems'][2]=232
        elif source=='borrowed':p.update(item2ef4=232,flag2ef0=True)
        elif source=='copyBytes':p['copyBytes']['values']=[dict(id=232,value=1)]
        if source=='disabled':p['flag202c']=True
        if source=='missing-config':q['configs']=[c for c in q['configs'] if c['id']!=232]
        add(q,'findCollectibleOwner',label='item232-real-inventory-'+source);scales(q,'item232-real-inventory-'+source)
    for include in [False,True]:
        for tags in [0,0x80000000,0x40000000,0xc0000000]:
            for owned in [None,0,1,2]:
                for variant in [0,1]:
                    q=base();q['players']=[player(i) for i in range(3)];q['playerOrder']=[0,1];q['players'][0]['otherIndex']=2;q['players'][1].update(variant=variant,parentIndex=0 if variant else None)
                    next(c for c in q['configs'] if c['id']==232)['tagsLo']=tags
                    if owned is not None:q['players'][owned]['counts']=[dict(id=232,value=1)]
                    add(q,'findCollectibleOwner',includeOther=include,label='first-owner-and-linked-body')
    for id in [-65,-4,-1,0,232,1024,2147483647]:
        q=base();q['players'][0]['negativeCounts']=[dict(id=-4,value=1),dict(id=-1,value=2)];add(q,'findCollectibleOwner',id=id,label='owner-config-domain')
    for enabled in [False,True]:
        for levels in [[0],[1],[2],[3],[143],[255],[0,1],[1,1],[2,3],[0,0,0,0],[255,255,255,255]]:
            q=base();q['players']=[player(i) for i in range(len(levels))];q['playerOrder']=list(range(len(levels)));q['game']['seedEffects']=[79] if enabled else []
            for p,n in zip(q['players'],levels):p['copyBytes']['values']=[dict(id=143,value=n)]
            add(q,'seedLevelTotal',label='seed79-manager-total');add(q,entityIndex=None,label='seed79-room-scale');add(q,'playerStep',label='seed79-player-step')
    for variant in [0,1,2]:
        for parent in [None,1]:
            for length in [0,143,144,256]:
                q=base();q['players']=[player(),player(1)];q['playerOrder']=[0,1];q['game']['seedEffects']=[79];q['players'][0].update(variant=variant,parentIndex=parent,copyBytes=dict(length=length,values=[dict(id=143,value=7)] if length>143 else []));q['players'][1]['copyBytes']['values']=[dict(id=143,value=3)];add(q,'seedLevelTotal',label='seed79-filter-and-vector-boundary')
    velocities=[(0,0),(-0.0,0),(.01,.02),(3,4),(4.2,0),(7.35,0),(64,-64),(1e20,1e20),(2**-126,-2**-149)]
    for x in [.084,4.2,7.35]:
        bits=struct.unpack('<I',struct.pack('<f',x))[0]
        for delta in [-1,0,1]:velocities.append((struct.unpack('<f',struct.pack('<I',bits+delta))[0],0))
    for velocity in velocities:
        for own in [False,True]:
            q=base();q['game']['seedEffects']=[77];q['players'][0]['velocity']=dict(zip(['x','y'],velocity));q['players'][0]['counts']=[dict(id=232,value=int(own))];scales(q,'seed77-speed-overrides-item232')
    for count in [-2147483648,-1,0,1,44,45,89,90,91,2147483647]:
        for typ in range(5):
            for own in [False,True]:
                for disabled in [False,True]:
                    q=base();q['players'][0]['counts']=[dict(id=677,value=int(own))];q['timing']['rooms'][0].update(effects=[effect(count,typ)],effectsDisabled=disabled);scales(q,'room-effect-timer-player-vs-nonplayer')
    for effects in [[],[effect(12,2)],[effect(12,0)],[effect(12,1,676)],[effect(12,2),effect(34,3)],[effect(-20,4),effect(90,1)],[effect(12,1,676),effect(34,4),effect(56,3)]]:
        for disabled in [False,True]:
            q=base();q['timing']['rooms'][0].update(effects=effects,effectsDisabled=disabled)
            for id in [676,677,678]:add(q,'roomCollectibleEffect',id=id,label='room-effect-first-record')
    for active in [0,1]:
        for passed in [0,1]:
            for globalfield in [0,2]:
                q=base();q['timing']['activeRoomIndex']=active;q['timing']['rooms'][active].update(field1210=globalfield,counter722c=1);q['timing']['rooms'][1-active].update(field1210=2 if globalfield==0 else 0,effects=[effect(45)]);q['players'][0]['counts']=[dict(id=677,value=1)]
                add(q,roomIndex=passed,entityIndex=0,label='passed-room-vs-global-room');add(q,roomIndex=passed,entityIndex=None,label='passed-room-vs-global-room');add(q,'playerStep',label='active-room-wrapper')
    rng=random.Random(2026101609)
    for _ in range(256):
        q=base();q['game'].update(seedEffects=rng.choice([[],[77],[79],[77,79]]),challenge=rng.choice([0,22]));q['players'][0].update(velocity=dict(x=rng.uniform(-10,10),y=rng.uniform(-10,10)),counts=[dict(id=i,value=rng.randrange(2)) for i in [232,677]]);q['players'][0]['copyBytes']['values']=[dict(id=143,value=rng.randrange(256))];q['timing']['rooms'][0].update(effects=[effect(rng.randrange(-30,121))],field1210=rng.randrange(3),counter722c=rng.randrange(-1,2));add(q,entityIndex=rng.choice([None,0,1]),label='seeded-time-combinations');add(q,'playerStep',label='seeded-time-combinations')
    return rows

def main():
    parser=argparse.ArgumentParser();parser.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));parser.add_argument('--output',type=Path,default=ROOT/'qa/native-time-scale-evidence.json');args=parser.parse_args()
    from native_query_harness import capture_queries
    output=capture_queries(args.analysis_root,fixtures(),CODE,trinkets=True,timing=True)
    output.update(scope='Native read-only room and player time scale, real inventory queries, XMM0 bits; zero query replacements; no complete frame scheduling',syntheticBoundaries=['Complete supplied player, inventory and room-effect snapshots; effect lifecycle and real input timing are not simulated.','Nonempty player manager, at most four entity snapshots and two room snapshots; negative/NaN sqrt/error/logging branches excluded.','Initialized room fallback TLS/static state as in the trinket evidence; no game bootstrap, filesystem, Steam or live original-game measurements.'],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={f:hashlib.sha256((ROOT/'scripts'/f).read_bytes()).hexdigest() for f in ['verify-native-inventory.py','verify-native-trinkets.py']})
    args.output.parent.mkdir(parents=True,exist_ok=True);args.output.write_text(json.dumps(output,separators=(',',':')),encoding='utf-8');print(json.dumps({k:output[k] for k in ['totalCases','codeBytes','executedInstructions','helperCounts']},indent=2))
if __name__=='__main__':main()
