"""Execute native inventory queries, with only trinket queries fixture-controlled.

Profile and item lookup trees, seed gates, recursion, RNG, active slots and
body/owner filtering execute original PE code. Existing-profile lookup only;
no save/profile insertion, game bootstrap or filesystem access is emulated.
"""
from pathlib import Path
import argparse,hashlib,importlib.util,json,random,struct,sys
ROOT=Path(__file__).resolve().parents[1]
spec=importlib.util.spec_from_file_location('base',Path(__file__).with_name('verify-native-movement.py'));BASE=importlib.util.module_from_spec(spec);spec.loader.exec_module(BASE)
CODE={'has':(0x7706e0,0x770c95),'dynamic':(0x7c7960,0x7c7a1b),'config':(0x72fd10,0x72fd62),'builtin':(0x771200,0x77140d),'level':(0x7db860,0x7db8cb),'stage':(0x7db8d0,0x7dba0f),
      'negative_count':(0x9e04b0,0x9e04f6),'copy_byte':(0x9e0650,0x9e0677),'temporary_eligible':(0x7307b0,0x7307f9),'active_slot':(0x7911c0,0x7911e4),'tags':(0x5b1500,0x5b1525),'first_player':(0x417870,0x4178c9),
      'temporary':(0x9305f0,0x930637),'other_effect':(0x930680,0x9306b8),'rng':(0x7e9020,0x7e9078),'special_59':(0x7da770,0x7da796),'start_seed':(0x436140,0x43615e),
      'find_count':(0x557b00,0x557b43),'lower_bound':(0x4288a0,0x4288eb),'lower_bound64':(0x731ee0,0x731f37),'profile_get':(0x914150,0x914170),'profile_find':(0x90c300,0x90c355),'profile_entry':(0x9154f0,0x9156d2),'player_key':(0xa23920,0xa23949),'cookie':(0xaef12b,0xaef139),
      'crush':(0x7c3380,0x7c3410),'transformation':(0x7aa7c0,0x7aa7f3)}
def player(index=0):
    return dict(index=index,entityType=1,variant=0,playerType=0,parentIndex=None,otherIndex=None,flag20a9=False,flag202c=False,flag170=False,flag2ef0=False,item2ef4=0,field2028=0,copiedItem1fb8=0,item1390=0,item1388=0,transformation13=0,counts=[],negativeCounts=[],temporaryCounts=[],copyBytes=dict(length=256,values=[]),effectsDisabled=False,effects=[],activeItems=[0,0,0,0],profileKey=None)
def item(id):return dict(id=id,type=1,itemId=id,tagsLo=0,tagsHi=0)
def base(id=302):
    ids=sorted(set([191,392,619]+([id] if 0<=id<1024 else [])))
    return dict(configLength=1024,negativeConfigLength=4,configs=[item(n) for n in ids],negativeConfigs=[dict(id=i,type=1,itemId=~i,tagsLo=0,tagsHi=0) for i in range(4)],players=[player()],playerOrder=[0],game=dict(frame=0,field26614=20,mode=0,challenge=0,field26630=0,flag26589=False,startSeed=123456789,floor=1,floorSeeds=[i*76543+1 for i in range(14)],roomSeed=12345,hasRoomDescriptor=True,seedEffects=[],defaultUnlocks=dict(flag132=False,flag183=False),profiles=[]))
def fixtures():
    rows=[]
    def add(q=None,id=302,ignore=False,mode='has',label='raw',index=0,trinkets=None):rows.append(dict(input=q or base(id),query=dict(mode=mode,index=index,id=id,ignore=ignore),trinketFixture=trinkets or [],label=label))
    for id in range(734):
        q=base(id);q['players'][0]['counts']=[dict(id=id,value=(id%3)-1)];add(q,id)
    for id in [-65,-5,-4,-3,-2,-1,1024,2147483647]:
        for value in [-1,0,1,2]:
            q=base(id)
            if -64<=id<0:q['players'][0]['negativeCounts']=[dict(id=id,value=value)]
            add(q,id,label='negative-or-absent-config')
    for typ in range(41):
        for id in [46,117,122,157,214,313,360,412,584,302]:
            q=base(id);q['players'][0]['playerType']=typ;q['game']['defaultUnlocks']=dict(flag132=True,flag183=True);add(q,id,label='character-native-grants')
    for state in [False,True]:
        for count in [0,1,2]:
            for ignore in [False,True]:
                q=base();q['players'][0].update(item2ef4=302,flag2ef0=state,counts=[dict(id=302,value=count)]);add(q,ignore=ignore,label='borrowed-item-state')
    for ghost,disabled in [(False,False),(True,False),(False,True),(True,True)]:
        for frame in [-1,0,1,2,20]:
            for tags in [0,0x8000,0x40000000,0x40008000]:
                for id in [302,534]:
                    q=base(id);q['game']['field26614']=frame;q['players'][0].update(flag20a9=ghost,flag202c=disabled,counts=[dict(id=id,value=1)]);next(c for c in q['configs'] if c['id']==id)['tagsLo']=tags;add(q,id,label='body-tag-filter')
    for parentType in [1,2]:
        for useParent in [False,True]:
            for own in [0,1,2]:
                q=base();q['players']=[player(i) for i in range(3)];q['playerOrder']=[0,1,2];q['players'][1].update(variant=1,parentIndex=2 if useParent else None);q['players'][2]['entityType']=parentType;q['players'][own]['counts']=[dict(id=302,value=1)];add(q,label='owner-inheritance',index=1)
    for tags in [0,0x40000000]:
        for share in [False,True]:
            for other in [None,1]:
                q=base();q['players']=[player(),player(1)];q['playerOrder']=[0,1];q['players'][0].update(flag170=share,otherIndex=other);q['players'][1]['counts']=[dict(id=302,value=1)];next(c for c in q['configs'] if c['id']==302)['tagsLo']=tags;add(q,label='linked-body-sharing')
    for id,mask in [(305,16),(257,8),(231,32),(182,64)]:
        for field in [0,mask,255]:
            for ignore in [False,True]:q=base(id);q['players'][0]['field2028']=field;add(q,id,ignore,label='flag-grants')
    for source in ['temporaryCounts','copyBytes','copiedItem1fb8','activeItems','item1390','item1388']:
        for enabled in [False,True]:
            for ignore in [False,True]:
                q=base();p=q['players'][0]
                if source=='temporaryCounts':p[source]=[dict(id=301,value=3),dict(id=302,value=1 if enabled else 0),dict(id=303,value=2)]
                elif source=='copyBytes':p[source]['length']=512;p[source]['values']=[dict(id=302,value=255 if enabled else 0)]
                elif source=='copiedItem1fb8':p[source]=302 if enabled else 0
                elif source=='activeItems':p[source]=[0,0,302 if enabled else 0,0]
                elif source=='item1390':p[source]=302;p['counts']=[dict(id=191,value=int(enabled))]
                else:p[source]=302;p['effects']=[dict(type=1,id=488)] if enabled else []
                add(q,ignore=ignore,label='source-'+source)
    for id in [29,30,31,55,110,114,199,200,217,228,355,508,732,118,302]:
        for typ in range(5):
            for disabled in [False,True]:
                q=base(id);q['players'][0].update(effects=[dict(type=typ,id=id)],effectsDisabled=disabled);add(q,id,label='temporary-eligibility')
    for typ in [8,10,11,18]:
        for id in [214,313,584]:
            for challenge in [0,1,37,38]:
                for matched in [False,True]:
                    q=base(id);q['game'].update(challenge=challenge,profiles=[dict(key=[123,0xffffffff],flag132=True,flag183=True),dict(key=[0,1],flag132=False,flag183=False)]);q['players'][0].update(playerType=typ,profileKey=[123 if matched else 124,0xffffffff]);add(q,id,label='profile-and-challenge')
    for mode in [0,2]:
        for amount,flag in [(0,False),(1,False),(0x80000000,False),(0,True)]:
            for typ in [8,10,11]:
                id=313 if typ==10 else 214;q=base(id);q['players'][0]['playerType']=typ;q['game'].update(mode=mode,field26630=amount,flag26589=flag);add(q,id,label='unlock-override')
    for playerType in [0,10,31]:
        for typ in [0,1]:
            q=base(313);q['players'][0].update(playerType=playerType,effects=[dict(type=typ,id=112)]);q['game']['defaultUnlocks']['flag132']=True;add(q,313,label='other-effect-112')
    for id in [327,328,9]:
        for frame in [-5,-4,-3,-2,-1,0,1,2,3,4]:
            for multiplier in [0,1,2]:
                q=base(id);q['game'].update(frame=frame,field26614=1,roomSeed=frame+100);add(q,id,label='explicit-trinket-boundary',trinkets=[dict(index=0,id=93 if id==9 else 21,present=multiplier>0,multiplier=multiplier)])
    for typ in [0,3,12]:
        for owned in [False,True]:
            q=base(59);q['players'][0].update(playerType=typ,counts=[dict(id=619,value=int(owned))]);add(q,59,label='recursive-59')
    for n in list(range(12))+[143,254,255]:
        for seed in [1,123456789,0xfffffff8]:
            for id in [153,330,305,3,570,257,596,224]:
                q=base(id);q['game'].update(startSeed=seed,seedEffects=[0,78,79,80,99]);q['players'][0]['copyBytes']['values']=[dict(id=143,value=n)];add(q,id,label='seed79-derived-grants')
    for floor in [0,1,2,12,13,14,0xffffffff]:
        for seed in [1,2,3,123456789,0xffffffff]:
            q=base();q['game'].update(floor=floor,floorSeeds=[(seed+i*99991)&0xffffffff or 1 for i in range(14)]);q['players'][0]['counts']=[dict(id=392,value=1)];add(q,mode='dynamic',label='floor-item-provider')
    for source in ['count302','count314','count392','effect83','effect302','effect625','transformation','none']:
        q=base();q['configs'].append(item(314));p=q['players'][0]
        if source.startswith('count'):p['counts']=[dict(id=int(source[5:]),value=1)]
        elif source.startswith('effect'):p['effects']=[dict(type=1,id=int(source[6:]))]
        elif source=='transformation':p['transformation13']=3
        add(q,mode='crush',label='collision-real-inventory-'+source)
    for typ in range(5):
        for config_id in [29,30,31,55,110,114,199,200,217,228,355,508,732,28,32,354,356,507,509,731,733]:
            q=base(302);c=next(c for c in q['configs'] if c['id']==302);c.update(type=typ,itemId=config_id);q['players'][0]['effects']=[dict(type=1,id=302)];add(q,label='config-effect-eligibility')
    for id in [-4,-1,302]:
        q=base(id)
        if id<0:q['negativeConfigs']=[c for c in q['negativeConfigs'] if c['id']!=~id];q['players'][0]['negativeCounts']=[dict(id=id,value=4)]
        else:q['configs']=[c for c in q['configs'] if c['id']!=id];q['players'][0]['counts']=[dict(id=id,value=4)]
        add(q,id,label='missing-config-hole')
    for id in [-4,-3,-2,-1]:
        q=base(id);q['players'][0]['negativeCounts']=[dict(id=-4,value=1),dict(id=-2,value=-1),dict(id=-1,value=2)];add(q,id,label='negative-tree-search')
    for typ in [0,8,10,11]:
        for key in [None,[0,0],[0,1],[0xffffffff,0xffffffff]]:
            for id in [214,313]:
                q=base(id);q['players'][0].update(playerType=typ,profileKey=key);q['game']['profiles']=[dict(key=[0,0],flag132=True,flag183=True),dict(key=[0xffffffff,0xffffffff],flag132=False,flag183=False)];add(q,id,label='profile-zero-key')
    for n in range(256):
        q=base();q['game'].update(seedEffects=[79],startSeed=(0xfffffff0+n)&0xffffffff or 1);q['players'][0]['copyBytes']['values']=[dict(id=143,value=n)];add(q,mode='stage',label='seed-stage-byte-domain')
    for length in [0,1,143,144,145,256]:
        for effects in [[],[78],[79],[80],[78,79,80]]:
            q=base();q['game']['seedEffects']=effects;q['players'][0]['copyBytes']=dict(length=length,values=[dict(id=143,value=255)] if length>143 else []);add(q,mode='level',label='seed-level-vector-size')
    for ignore in [False,True]:
        for index in range(4):
            q=base();q['players'][0]['activeItems'][index]=302;add(q,ignore=ignore,label='four-active-slots')
    for n in range(1,73):
        q=base();q['players'][0]['counts']=[dict(id=392,value=1)];q['game']['floorSeeds'][1]=n;add(q,mode='dynamic',label='floor-provider-table')
    rng=random.Random(2026101607)
    while len(rows)<4096:
        id=rng.choice([1,9,59,118,153,191,214,257,302,313,314,327,328,330,392,534,584,619,732]);q=base(id);p=q['players'][0];p.update(playerType=rng.randrange(41),field2028=rng.randrange(256),flag20a9=rng.choice([True,False]),flag202c=rng.choice([True,False]),counts=[dict(id=id,value=rng.randrange(-1,3))],effectsDisabled=rng.choice([True,False]));q['game'].update(frame=rng.randrange(-10,50),field26614=rng.randrange(4),challenge=rng.randrange(45),seedEffects=rng.choice([[],[79]]));p['copyBytes']['values']=[dict(id=143,value=rng.randrange(256))];next(c for c in q['configs'] if c['id']==id)['tagsLo']=rng.choice([0,0x8000]);add(q,id,rng.choice([False,True]),label='seeded-mixed')
    return rows

def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,default=ROOT/'qa/native-inventory-evidence.json');args=ap.parse_args()
    from native_query_harness import capture_queries
    output=capture_queries(args.analysis_root,fixtures(),CODE)
    output.update(
        scope='Read-only inventory/owner/character grants, seed-derived providers and real collision crush predicate; NOT item acquisition/effect lifecycles. Existing-profile path only, no save insertion.',syntheticBoundaries=['Player/config/profile/map/room/seed snapshots are synthetic, full game initialization is not executed','Only HasTrinket and GetTrinketMultiplier callbacks return explicit fixture values; all other reached helper code is original PE','Game is non-null, player manager nonempty, owner/body dependency graphs acyclic, existing-profile lookup only; logging/trap/error paths are not executed'],generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
    args.output.write_text(json.dumps(output,indent=2)+'\n',encoding='utf-8');print(json.dumps({k:output[k] for k in ['totalCases','codeBytes','executedInstructions','helperCounts']}))
if __name__=='__main__':main()
