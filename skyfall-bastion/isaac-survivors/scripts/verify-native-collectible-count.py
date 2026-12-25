"""Execute GetCollectibleNum and temporary effect counts with original dependencies.

Initialized inventory/effect snapshots only, not item acquisition or stat cache.
"""
from pathlib import Path
import argparse,copy,hashlib,importlib.util,json,random
ROOT=Path(__file__).resolve().parents[1]
spec=importlib.util.spec_from_file_location('trinkets',Path(__file__).with_name('verify-native-trinkets.py'));TR=importlib.util.module_from_spec(spec);spec.loader.exec_module(TR)
CODE={**TR.CODE,'collectibleCount':(0x770ca0,0x7710c8),'temporaryCollectibleCount':(0x930a70,0x930a92),'collectibleEffect':(0x930980,0x9309bf),'countOwner':(0x7ce270,0x7ce29a)}
BODY={270:1,278:2,113:4,360:8,275:16,417:32,112:64,178:128,98:256,363:512,390:1024,679:2048,698:4096}
TEMP=[29,30,31,55,110,114,199,200,217,228,355,508,732]
def player(index=0):
    p=TR.player(index);p.update(inventoryLength=1024,bodyItems1938=0);return p
def base(id=302):
    q=TR.base(id);ids={c['id'] for c in q['configs']}|{0,392,413,412,118,191,619,*BODY,*TEMP,330,153,534}
    q['configs']=[TR.INV.item(i) for i in sorted(ids)];q['players']=[player()];return q
def fixtures():
    rows=[]
    def add(q,id=302,label='count',index=0,ignore=False,mode='collectibleCount'):
        rows.append(dict(input=copy.deepcopy(q),query=dict(mode=mode,index=index,id=id,ignore=ignore),label=label))
    for id in [-2147483648,-1,0,1,733,1023,1024,2147483647]:
        for length in [0,1,734,1024]:
            q=base(id);q['players'][0]['inventoryLength']=length
            if 0<=id<1024:q['players'][0]['counts']=[dict(id=id,value=3)]
            add(q,id,'signed id and inventory bounds')
    for typ in [None,0,1,2,3,4]:
        for n in [-2147483648,-1,0,1,2,2147483647]:
            for ignore in [False,True]:
                q=base();p=q['players'][0];p['counts']=[dict(id=302,value=n)];p['activeItems']=[302,302,0,0]
                if typ is None:q['configs']=[c for c in q['configs'] if c['id']!=302]
                else:next(c for c in q['configs'] if c['id']==302)['type']=typ
                add(q,label='config type active slots and int32 overflow',ignore=ignore)
    for typ in [1,3]:
        for borrowed in [0,302,303]:
            for state in [False,True]:
                for n in [-2147483648,-1,0,1,2,2147483647]:
                    q=base();p=q['players'][0];p.update(item2ef4=borrowed,flag2ef0=state,counts=[dict(id=302,value=n)])
                    next(c for c in q['configs'] if c['id']==302)['type']=typ;add(q,label='borrow add subtract and signed clamp')
    for ghost,disabled in [(False,False),(True,False),(False,True),(True,True)]:
        for tags in [0,0x8000,0x40000000,0x40008000]:
            for age in [0,20]:
                for id in [302,534]:
                    for ignore in [False,True]:
                        q=base(id);p=q['players'][0];p.update(flag20a9=ghost,flag202c=disabled,counts=[dict(id=id,value=3)],temporaryCounts=[dict(id=id,value=5)],activeItems=[id,0,0,0]);q['game']['field26614']=age
                        next(c for c in q['configs'] if c['id']==id)['tagsLo']=tags;add(q,id,'body masks before ignore and late source suppression',ignore=ignore)
    for parentType in [1,2]:
        for useParent in [False,True]:
            for childLength,parentLength in [(0,1024),(1024,0),(302,1024),(303,1024),(1024,303)]:
                q=base();q['players']=[player(i) for i in range(3)];q['playerOrder']=[0,1,2];q['players'][0]['counts']=[dict(id=302,value=7)]
                q['players'][1].update(variant=1,parentIndex=2 if useParent else None,inventoryLength=childLength)
                q['players'][2].update(entityType=parentType,inventoryLength=parentLength,counts=[dict(id=302,value=11)])
                add(q,label='bounds checked before each owner redirection',index=1)
    for source in [412,413]:
        for id,mask in BODY.items():
            for bits in [0,mask,8191^mask,8191]:
                q=base(id);p=q['players'][0];p.update(bodyItems1938=bits,counts=[dict(id=source,value=1)]);add(q,id,'body part count grants')
    for id in [392,412,413,1,99,277,279,418,697,699]:
        q=base(id);q['players'][0].update(bodyItems1938=8191,counts=[dict(id=412,value=1),dict(id=392,value=1)]);add(q,id,'body switch defaults and excluded provider ids')
    for id,typ in [(46,2),(117,5),(122,5),(157,6),(214,8),(214,11),(313,10),(360,13),(412,13),(584,18)]:
        for unlocked in [False,True]:
            q=base(id);q['players'][0]['playerType']=typ;q['game']['defaultUnlocks']=dict(flag132=unlocked,flag183=unlocked);add(q,id,'character builtin count')
    for id,mask in [(305,16),(257,8),(231,32),(108,64),(182,64)]:
        for flag in [0,mask,255]:
            q=base(id);q['players'][0]['field2028']=flag;add(q,id,'special count field differs from HasCollectible')
    for typ in [0,3,12]:
        for owned in [False,True]:
            q=base(59);q['players'][0].update(playerType=typ,counts=[dict(id=619,value=1)] if owned else []);add(q,59,'birthright character grant')
    for floor in range(15):
        for seed in [1,123456789]:
            q=base();q['game'].update(floor=floor,startSeed=seed,seedEffects=[79]);q['players'][0]['counts']=[dict(id=392,value=1)]
            for id in [330,153,299,300,301,302,303,304,305,306,307,308,309,318]:add(q,id,'seed stage and deterministic floor item')
    for copies in range(10):
        q=base();q['game']['seedEffects']=[79];q['players'][0]['copyBytes']['values']=[dict(id=143,value=copies)]
        for id in [330,153]:add(q,id,'seed79 copied-item stage grants')
    for effects in [[],[dict(type=1,id=119,count=7)],[dict(type=2,id=118,count=7)],[dict(type=1,id=119,count=7),dict(type=1,id=118,count=2)]]:
        q=base();q['players'][0]['effects']=effects
        add(q,118,'empty missing and later matching effect');add(q,118,'direct effect lookup miss',mode='temporaryCollectibleCount')
    q=base();q['players'][0].update(counts=[dict(id=191,value=1)],activeItems=[303,303,303,303],temporaryCounts=[dict(id=301,value=9),dict(id=303,value=9)],copiedItem1fb8=303,item1390=303,item1388=303,effects=[dict(type=1,id=488,count=1)]);add(q,label='nonzero providers for a different item')
    q=base();q['players'][0]['flag170']=True;q['configs']=[c for c in q['configs'] if c['id']!=302];add(q,label='shared body with absent config')
    q=base();q['players'][0]['flag170']=True;next(c for c in q['configs'] if c['id']==302)['tagsLo']=0x40000000;add(q,label='shared tag with absent other player')
    for id in [118,*TEMP,302]:
        for typ in [0,1,2,3,4]:
            for disabled in [False,True]:
                q=base(id);p=q['players'][0];p.update(effectsDisabled=disabled,effects=[dict(type=typ,id=id,count=-3),dict(type=1,id=id,count=7)])
                add(q,id,'first eligible effect record and disabled collection');add(q,id,'direct temporary count',mode='temporaryCollectibleCount')
    for tags in [0,0x40000000]:
        for disabled in [False,True]:
            q=base();q['players']=[player(),player(1)];q['playerOrder']=[0,1];q['players'][0].update(flag170=True,otherIndex=1,flag202c=disabled,counts=[dict(id=302,value=2)]);q['players'][1]['counts']=[dict(id=302,value=7)]
            next(c for c in q['configs'] if c['id']==302)['tagsLo']=tags;add(q,label='linked body count additive and before late-source mask')
    for id in [0,55,118,191,302]:
        for disabled in [False,True]:
            q=base(id);p=q['players'][0];p.update(counts=[dict(id=id,value=2),*([dict(id=191,value=1)] if id!=191 else [])],temporaryCounts=[dict(id=id,value=-5)],copiedItem1fb8=id,item1390=id,item1388=id,activeItems=[id,id,id,id],copyBytes=dict(length=1024,values=[dict(id=id,value=255)]),effects=[dict(type=1,id=id,count=3),dict(type=1,id=488,count=1)],flag202c=disabled);add(q,id,'all additive sources including zero sentinel')
    for id in [55,118,302]:
        for itemId in [-1,29,302,2147483647]:
            for typ in [1,2]:
                q=base(id);next(c for c in q['configs'] if c['id']==id).update(itemId=itemId,type=typ);q['players'][0]['effects']=[dict(type=1,id=id,count=3)];add(q,id,'config itemId alias controls temporary eligibility')
    for id in [55,118]:
        for n in [-2147483648,2147483647]:
            q=base(id);q['players'][0].update(counts=[dict(id=id,value=1)],effects=[dict(type=1,id=id,count=n)]);add(q,id,'signed temporary effect extremes')
    for length in [302,303,1024]:
        q=base();q['players']=[player(i) for i in range(3)];q['playerOrder']=[0,1,2];q['players'][0].update(variant=1,parentIndex=1);q['players'][1].update(variant=1,parentIndex=2,inventoryLength=length);q['players'][2]['counts']=[dict(id=302,value=5)];add(q,label='multiple owner hops with intermediate bounds')
    for n in [-2147483648,-1,0,2147483647]:
        q=base();q['players']=[player(i) for i in range(3)];q['playerOrder']=[0,1,2];next(c for c in q['configs'] if c['id']==302)['tagsLo']=0x40000000
        q['players'][0].update(flag170=True,otherIndex=1,counts=[dict(id=302,value=2)]);q['players'][1].update(flag170=True,otherIndex=2,counts=[dict(id=302,value=3)],temporaryCounts=[dict(id=302,value=n)]);q['players'][2]['counts']=[dict(id=302,value=7)];add(q,label='recursive shared bodies with signed late source')
    for length in [302,303]:
        q=base();q['players'][0]['copyBytes']=dict(length=length,values=[dict(id=302,value=255)] if length>302 else []);add(q,label='copy byte exact upper bound')
    rng=random.Random(2026101621)
    for _ in range(160):
        id=rng.choice([55,108,118,153,270,302,330,534]);q=base(id);p=q['players'][0]
        p.update(counts=[dict(id=id,value=rng.choice([-2147483648,-2,0,1,2,2147483647])),dict(id=412,value=1)],bodyItems1938=rng.randrange(8192),field2028=rng.randrange(256),flag202c=rng.choice([False,False,True]),flag20a9=rng.choice([False,False,True]),temporaryCounts=[dict(id=id,value=rng.randrange(-4,5))],effects=[dict(type=1,id=id,count=rng.randrange(-3,5))],activeItems=[rng.choice([0,id]) for _ in range(4)])
        next(c for c in q['configs'] if c['id']==id)['tagsLo']=rng.choice([0,0x8000]);add(q,id,'seeded combinations',ignore=rng.choice([False,True]))
    return rows
def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,default=ROOT/'qa/native-collectible-count-evidence.json');args=ap.parse_args()
    from native_query_harness import capture_queries
    result=capture_queries(args.analysis_root,fixtures(),CODE,trinkets=True)
    result.update(scope='Read-only original quantity queries with explicit inventory lengths and initialized effects; no acquisition, stat producer or game integration.',dataReadGuard='Exact static code/constants/globals and explicitly initialized snapshot regions; no query replacement callbacks.',generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={f:hashlib.sha256((ROOT/'scripts'/f).read_bytes()).hexdigest() for f in ['verify-native-inventory.py','verify-native-trinkets.py']})
    args.output.write_text(json.dumps(result,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:result[k] for k in ['totalCases','codeBytes','executedInstructions','helperCounts']}))
if __name__=='__main__':main()
