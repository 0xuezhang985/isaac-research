"""Prepared live-source identity, original NPC admission/queue and bounded Update prefix.
No full collision eligibility, original outer scheduler, custom handlers or death body.
"""
from pathlib import Path
import copy, hashlib, json, runpy

E = Path(__file__).resolve().parent
N = runpy.run_path(str(E / 'probe-player-source.py'))
P, D = N['P'], N['D']

def second_player(q):
    row = P.entity(1); row['inventoryIndex'] = 1
    q['setup']['entities'].append(row)
    q['setup']['inventory']['players'].append(P.TR.player(1))
    q['setup']['inventory']['playerOrder'] = [0, 1]
    q['dynamics'].append(D.T.dynamics())
    q['dynamics'][2]['motion'].update(x=1, y=0, vx=0, vy=0)
    q['dynamics'][3]['motion'].update(x=100, y=0, vx=0, vy=0)

def with_items(q, ids, unicorn=False):
    inv = q['setup']['inventory']
    existing = {c['id'] for c in inv['configs']}
    for i in sorted(set(ids) | ({77} if unicorn else set())):
        if i not in existing: inv['configs'].append(P.TR.INV.item(i))
    inv['players'][0]['counts'] = [dict(id=i, value=1) for i in ids]
    if unicorn: inv['players'][0]['effects'] = [dict(type=3, id=77, count=1)]
    return q

def capture():
    h = N['Harness'](); cases = []; chains = []; timelines = []
    def add(q, label):
        try:
            after = h.prepare(q); h.exit = None
            requests = []
            for req in q['damage']['requests']:
                out = h.damage(req); out['source'] = h.source_snapshot(); requests.append(out)
            steps = []
            for _ in range(q['ticks']):
                out = h.tick(); out['source'] = h.source_snapshot(); steps.append(out)
                if h.exit == 'death-boundary': break
            assert not h.allocations
            cases.append(dict(label=label, input=copy.deepcopy(q), native=dict(afterAdd=after, requests=requests, steps=steps)))
        except Exception as error:
            path = E / f'capture-failure-{len(list(E.glob("capture-failure-*.json")))+1}.json'
            path.write_text(json.dumps(dict(label=label, error=str(error), input=q, eip=hex(h.u.reg_read(N['X'].UC_X86_REG_EIP)), source=h.source_snapshot()), indent=2)+'\n', encoding='utf-8')
            raise
    for mode in [0, 1, 2, 3]:
        for amount in [-5, 0, .1, .5, 1.99, 20, 40]:
            q = N['fixture'](); q['sourceContext'] = dict(mode=mode, eventKeys=[77, 393]); q['damage']['requests'][0]['amount'] = amount
            add(q, 'source owner and score conversion')
    for counter in [-1, 0, 1, 14, 15]:
        q = N['fixture'](); q['damage']['counter214'] = counter; q['damage']['requests'] *= 2; add(q, 'per-target cooldown rejects same-frame repeat')
    for health in [-1, 0, 20, 40, 80]:
        q = N['fixture'](); q['damage']['health'] = health; q['damage']['requests'][0]['amount'] = 40; add(q, 'pending consumption and source-retaining lethal boundary')
    for maximum in [-1, 0, 80]:
        q = N['fixture'](); q['damage']['maxHealth'] = maximum; add(q, 'max-health gate does not erase timer or identity')
    for flags, high, incoming in [(1,0,64),(0x20000000,0,64),(0x20000000,0,0x2040),(0,0x400000,64)]:
        q=N['fixture']();q['setup']['entities'][0].update(flagsLo=flags,flagsHi=high);q['damage']['requests'][0]['flagsLo']=incoming;add(q,'friendly immunity, bypass, event suppression and damage doubling')
    for disabled, empty in [(False,True),(True,False),(True,True)]:
        q=N['fixture']();q['sourceContext']=dict(statsDisabled=disabled,emptyStats=empty);add(q,'real statistics record production and disabling')
    for blocked in [False,True]:
        q=N['fixture']();q['damage']['blocked']=blocked;add(q,'source bookkeeping precedes later blocked consumption')
    for source, boss in [(2,False),(3,False),(2,True),(3,True)]:
        q=N['fixture']();second_player(q);q['sourceContext']=dict(eventKeys=[77,393]);q['setup']['entities'][0]['boss']=boss;q['damage']['requests'][0]['sourceWords'][9]=P.ACTORS+source*P.STRIDE;add(q,'direct source outranks nearest player')
    for parent, owner in [(2,None),(None,2),(2,3),(3,2),(1,2),(1,1),(None,None)]:
        q=N['fixture']();second_player(q);q['sourceContext']=dict(eventKeys=[77,393],linkOverrides=[dict(index=1,parent=parent,sourceOwner=owner)])
        q['damage']['requests'][0]['sourceWords']=[1000,141,1,0,0,0,0,0,0,P.ACTORS+P.STRIDE]
        add(q,'parent-first score attribution and separate hit-event owner selection')
    for pointer in [0,P.ACTORS+3*P.STRIDE]:
        q=N['fixture']();second_player(q);q['sourceContext']=dict(eventKeys=[77]);q['damage']['requests'][0]['sourceWords'][9]=pointer;add(q,'null-source counterfactual versus actual distant source')
    for health in [40,80]:
        for ids, unicorn in [([],True),([13],False),([30],False),([393],False),([276],False),([503],False),([13,30,393,276,503],False),([13,276,503],True)]:
            q=with_items(N['fixture'](),ids,unicorn);q['damage']['health']=q['damage']['maxHealth']=health;q['sourceContext']=dict(eventKeys=[77,393]);h.prepare(q)
            try:
                before=h.snapshot_damage();contact=h.contact(2);step=h.tick();assert not h.allocations
                chains.append(dict(input=copy.deepcopy(q),items=ids,unicorn=unicorn,native=dict(before=before,contact=contact,step=step,source=h.source_snapshot())))
            except Exception as error:
                path=E/f'chain-failure-{len(list(E.glob("chain-failure-*.json")))+1}.json';path.write_text(json.dumps(dict(input=q,error=str(error),eip=hex(h.u.reg_read(N['X'].UC_X86_REG_EIP)),source=h.source_snapshot()),indent=2)+'\n',encoding='utf-8');raise
    for targets in [1,2]:
        q=with_items(N['fixture'](),[],True);q['damage']['health']=q['damage']['maxHealth']=2000;q['sourceContext']=dict(eventKeys=[77]);q['ticks']=0
        for d in q['dynamics']:d['motion'].update(vx=0,vy=0)
        if targets==2:q['setup']['entities'].append(P.entity(10));q['dynamics'].append(D.T.dynamics());q['dynamics'][-1]['motion'].update(x=40,vx=0,vy=0)
        h.prepare(q)
        if targets==2:h.extra_target(3,q['damage'])
        frames=[]
        for frame in range(35):
            for target in ([0,3] if targets==2 else [0]):
                h.target=target
                update=None if frame==0 else h.tick()
                contact=h.contact(2) if target==0 or frame>=2 else None
                frames.append(dict(frame=frame,target=target,update=update,contact=contact))
        assert not h.allocations
        timelines.append(dict(targets=targets,input=q,native=frames))
    return dict(cases=cases,chains=chains,timelines=timelines),h

out=E/'native-player-contact-final.json';assert not out.exists()
a,h=capture();b,h2=capture();assert a==b
report=dict(schema=1,targetSHA256=h.pe.sha,doubleRunEqual=True,scope=__doc__,cases=a['cases'],chains=a['chains'],timelines=a['timelines'],executedInstructionsPerRun=h.instructions,preparationInstructionsPerRun=h.preparationInstructions,helperCalls=h.calls,heapServiceBoundary='Allocation/free at native allocator wrapper entries plus memset; original wrapper heap-accounting internals not executed. memcpy and QPC/QPF inherited and explicit.',gameplayAdapters=[],snippets=h.snippets,newHelpers=N['EXTRA'],scriptSHA256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),harnessSHA256=hashlib.sha256((E/'probe-player-source.py').read_bytes()).hexdigest(),limits=['Prepared ordinary NPC receiver and explicitly scheduled Update prefix; full NPC.Die stops at original entry with source preserved','Contact producer starts after collision eligibility and ends after return when its extra response flag is false; that flag is prepared zero','Player event trees are explicit fixtures of positive collectible keys; original dispatcher executes but negative custom handler programs are not recovered','CoopStats uses prepared local player IDs and offline app state, no network profile reconstruction','Original outer clock, complete collision, all special NPC overrides and real runtime integration not established'])
out.write_text(json.dumps(report,indent=2)+'\n',encoding='utf-8')
print(json.dumps(dict(cases=len(a['cases']),chains=len(a['chains']),timelines=len(a['timelines']),instructions=h.instructions,doubleRunEqual=True)))
