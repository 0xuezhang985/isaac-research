"""Shared read-only native item-query executor; code, data and writes are allowlisted."""
from pathlib import Path
import hashlib,importlib.util,json,struct,sys
spec=importlib.util.spec_from_file_location('base',Path(__file__).with_name('verify-native-movement.py'));BASE=importlib.util.module_from_spec(spec);spec.loader.exec_module(BASE)

def capture_queries(analysis_root,fixture_rows,code,trinkets=False,timing=False):
    if timing and not trinkets:raise ValueError("Timing requires closed native item queries")
    quantities='collectibleCount' in code
    tears='tearsProducer' in code
    movement_tail='movementTail' in code
    if movement_tail and (not trinkets or tears or timing):raise ValueError('Action tail needs closed queries without other sliced modes')
    if tears and not (quantities and trinkets):raise ValueError('Tears producer requires closed quantity and trinket queries')
    sys.path.insert(0,str(analysis_root/'python_deps'));CODE=code
    import unicorn as U
    from unicorn import x86_const as X
    from capstone import Cs,CS_ARCH_X86,CS_MODE_32
    pe=BASE.PE(analysis_root/'native_target/isaac-ng.exe');uc=U.Uc(U.UC_ARCH_X86,U.UC_MODE_32);pages=set();decoder=Cs(CS_ARCH_X86,CS_MODE_32);branches={}
    def mapped(a,data):
        for page in range(a&~4095,(a+len(data)+4095)&~4095,4096):
            if page not in pages:uc.mem_map(page,4096);pages.add(page)
        uc.mem_write(a,data)
    snippets=[]
    for name,(start,end) in CODE.items():
        data=pe.bytes_at(start,end-start);mapped(start,data);snippets.append(dict(name=name,start=hex(start),endExclusive=hex(end),bytes=len(data),sha256=hashlib.sha256(data).hexdigest()))
        for ins in decoder.disasm(data,start):
            if ins.mnemonic.startswith('j') and ins.mnemonic!='jmp':branches[ins.address]=dict(function=name,taken=int(ins.op_str,16),fallthrough=ins.address+ins.size)
    constants=[]
    tears_constants=([(a,4) for a in [0xbaa118,0xbaa120,0xbaa154,0xbaa198,0xbaa1e8,0xbaa1f8,0xbaa244,0xbaa280,0xbaa2d0,0xbaa348,0xbaa354,0xbaa380,0xbaa454,0xbaa4cc,0xbaa528,0xbaa5f8,0xbaa698,0xbaa7a4,0xbaa85c,0xbaa8d0]]+[(0xb1f5ac,12)]) if tears else []
    for a,size in ([(0xbab240,16)] if movement_tail else [])+[(0xbf93b4,4),(0xb1f4f8,12),(0xb1f528,12),(0xb1f558,12),(0xb1f57c,12),(0xb6bb10,48),(0xb6bcd0,24),(0x7307fc,208),(0x7dba10,32)]+tears_constants+([(0x7710c8,206)] if quantities else [])+([(0xb6bad0,40),(0xb1f564,12)] if trinkets else [])+([(a,4) for a in [0xbaa454,0xbaa380,0xbaa120,0xbaa9b4,0xbaa508,0xbaa08c,0xbaa598,0xbaa760,0xbaa3a4]] if timing else []):
        data=pe.bytes_at(a,size);mapped(a,data);constants.append(dict(address=hex(a),bytes=data.hex()))
    PLAYERS,ROOM,GAME,APP,POOL,STACK,END=0x10000000,0x11000000,0x14000000,0x15000000,0x17000000,0x20000000,0x30000000
    HOOKS={} if trinkets else {0x771550:'hasTrinket',0x7cb6e0:'trinketMultiplier'}
    for a in [END,*HOOKS,*([0x77afad,0x9561e0] if movement_tail else [])]:mapped(a,b'\xcc')
    mapped(0xc71678,struct.pack('<I',GAME));mapped(0xc7169c,struct.pack('<I',APP))
    for page in pages:uc.mem_protect(page,4096,U.UC_PROT_READ|U.UC_PROT_EXEC)
    regions=[(0,4096),(PLAYERS,0x40000),(ROOM,0x20000 if timing else 0x3000),(GAME,0x68000),(APP,0x4d000),(POOL,0x100000),(STACK,0x20000)]
    TLS=0x18000000
    if trinkets:regions += [(TLS,0x1000),(0xc81000,0x1000)]
    for a,n in regions:uc.mem_map(a,n,U.UC_PROT_READ|U.UC_PROT_WRITE)
    SP=STACK+0x18000;state=dict(instructions=0,edges=set(),last=None,helperCounts={})
    def pi(a,v):uc.mem_write(a,struct.pack('<I',v&0xffffffff))
    def ri(a):return struct.unpack('<I',uc.mem_read(a,4))[0]
    def pb(a,v):uc.mem_write(a,bytes([v]))
    def allocate(n):
        a=state['heap'];state['heap']=(a+n+15)&~15
        if state['heap']>POOL+0x100000:raise RuntimeError('Fixture heap exhausted')
        return a
    def tree(container,entries,wide=False):
        entries=sorted(entries,key=lambda e:(e['key'][1],e['key'][0]) if wide else e['id']);head=allocate(0x40);pb(head+0xd,1);nodes=[allocate(0x1000 if wide else 0x40) for e in entries]
        def build(lo,hi,parent):
            if lo>=hi:return head
            mid=(lo+hi)//2;a=nodes[mid];e=entries[mid];pi(a+4,parent);pi(a,build(lo,mid,a));pi(a+8,build(mid+1,hi,a))
            if wide:pi(a+0x10,e['key'][0]);pi(a+0x14,e['key'][1]);pb(a+0x18+0x132,e['flag132']);pb(a+0x18+0x183,e['flag183'])
            else:pi(a+0x10,e['id']);pi(a+0x14,e.get('value',0))
            return a
        pi(head+4,build(0,len(entries),head));pi(head,nodes[0] if nodes else head);pi(head+8,nodes[-1] if nodes else head);pi(container,head);pi(container+4,len(entries))
    def code_hook(emu,a,size,_):
        last=state['last']
        if last in branches:state['edges'].add((last,a))
        state['last']=a
        if a==END or (tears and a==0x764945) or (movement_tail and a==0x77afad):state['done']=True;emu.emu_stop();return
        if movement_tail and a==0x9561e0:
            sp=uc.reg_read(X.UC_X86_REG_ESP);action,controller,owner,flag=(ri(sp+i) for i in [4,8,12,16]);row=state['row'];index=row['query']['index']
            assert uc.reg_read(X.UC_X86_REG_ECX)==APP and controller==row['actionState']['controllerIndex']&0xffffffff and owner==PLAYERS+index*0x10000 and flag==0
            assert action in [0,1,2,3,11];state['trace'].append(['edge',action,index,False]);value=row['edges'][action if action<4 else 4]
            uc.reg_write(X.UC_X86_REG_EAX,int(value));uc.reg_write(X.UC_X86_REG_ESP,sp+20);uc.reg_write(X.UC_X86_REG_EIP,ri(sp));return
        if tears:
            signed=lambda v:v if v<0x80000000 else v-0x100000000
            if a==0x763b43:state['tearsObserved']['activeMaximum']=signed(uc.reg_read(X.UC_X86_REG_EAX))
            elif a==0x763b56:state['tearsObserved']['activeCurrent']=signed(uc.reg_read(X.UC_X86_REG_EAX))
            elif a==0x764841:state['tearsObserved']['tearsBeforeCounterBits']=uc.reg_read(X.UC_X86_REG_XMM1)&0xffffffff
            elif a==0x764864:state['tearsObserved']['adjustedTBits']=uc.reg_read(X.UC_X86_REG_XMM1)&0xffffffff
        if a in HOOKS:
            sp=uc.reg_read(X.UC_X86_REG_ESP);this=uc.reg_read(X.UC_X86_REG_ECX);index=(this-PLAYERS)//0x10000;id=ri(sp+4);name=HOOKS[a]
            if this!=PLAYERS+index*0x10000 or index not in state['playerIds']:raise RuntimeError('Trinket owner ABI')
            config=next((r for r in state['row']['trinketFixture'] if r['index']==index and r['id']==id),None)
            if name=='hasTrinket':
                if ri(sp+8)!=0:raise RuntimeError('Unexpected ignore flag')
                state['trace'].append([name,index,id,False]);result=int(config['present']) if config else 0;pop=12
            else:state['trace'].append([name,index,id]);result=config['multiplier'] if config else 0;pop=8
            uc.reg_write(X.UC_X86_REG_EAX,result&0xffffffff);uc.reg_write(X.UC_X86_REG_ESP,sp+pop);uc.reg_write(X.UC_X86_REG_EIP,ri(sp));return
        if not any(start<=a<end for start,end in CODE.values()):raise RuntimeError(f'Unrecovered native inventory execution {a:#x}')
        for name,(start,end) in CODE.items():
            if a==start:state['helperCounts'][name]=state['helperCounts'].get(name,0)+1
        state['instructions']+=1
    def write_hook(emu,access,a,size,value,_):
        if STACK<=a and a+size<=STACK+0x20000:return
        if a==0 and size==4:return
        if tears and a==PLAYERS+state['row']['query']['index']*0x10000+0x1574 and size==4:return
        if movement_tail:
            p=PLAYERS+state['row']['query']['index']*0x10000
            if a in [p+o for o in [0x1508,0x1510,0x1e90,0x1e94,0x1e9c,0x1ea0,0x1ef0]] and size==4:return
            if a in [p+0x1518,p+0x1e98] and size==1:return
            start,end=state['tailEffectRegion']
            if start<=a and a+size<=end:return
        raise RuntimeError(f'Inventory query mutated external state {a:#x}+{size}')
    uc.hook_add(U.UC_HOOK_CODE,code_hook);uc.hook_add(U.UC_HOOK_MEM_WRITE,write_hook)
    if quantities:
        readable=[*regions,*[(start,end-start) for start,end in CODE.values()],*[(int(c['address'],16),len(bytes.fromhex(c['bytes']))) for c in constants],(0xc71678,4),(0xc7169c,4)]
        def read_hook(emu,access,a,size,value,_):
            if not any(start<=a and a+size<=start+length for start,length in readable):raise RuntimeError(f'Unloaded native count data {a:#x}+{size}')
        uc.hook_add(U.UC_HOOK_MEM_READ,read_hook)
    def run(row):
        q=row['input'];g=q['game'];state.update(done=False,last=None,heap=POOL,row=row,trace=[],tearsObserved={'activeCurrent':None},playerIds={p['index'] for p in q['players']})
        for a,n in regions:uc.mem_write(a,bytes(n))
        pi(0,0xabcdef01)
        for r in ['EAX','EBX','ECX','EDX','ESI','EDI','EBP']:uc.reg_write(getattr(X,'UC_X86_REG_'+r),0)
        for i in range(8):uc.reg_write(getattr(X,f'UC_X86_REG_XMM{i}'),0)
        for r,v in [('ECX',PLAYERS+row['query']['index']*0x10000),('ESP',SP),('EFLAGS',2),('MXCSR',0x1f80),('FPCW',0x37f)]:uc.reg_write(getattr(X,'UC_X86_REG_'+r),v)
        cfg=allocate(q['configLength']*4);pi(APP+0x2a404,cfg);pi(APP+0x2a408,cfg+q['configLength']*4)
        config_ptrs={}
        neg=allocate(q['negativeConfigLength']*4);pi(GAME+0x67758,neg);pi(GAME+0x6775c,neg+q['negativeConfigLength']*4)
        neg_holders=[allocate(4) for _ in range(q['negativeConfigLength'])]
        for i,a in enumerate(neg_holders):pi(neg+i*4,a)
        for rows,negative in [(q['configs'],False),(q['negativeConfigs'],True)]:
            for c in rows:
                a=allocate(0x100)
                if tears:pi(a+0x74,c['maxCharges']);pi(a+0xac,c['chargeType'])
                if movement_tail and not negative:
                    config_ptrs[c['id']]=a;pi(a+0x54,c.get('effectCache',0));pi(a+0x78,c.get('effectCooldown',0))
                pi(a,c['type']);pi(a+4,c['itemId']);pi(a+0xb8,c['tagsLo']);pi(a+0xbc,c['tagsHi']);pi(neg_holders[c['id']] if negative else cfg+c['id']*4,a)
        pi(APP+8,g['mode']);pb(APP+0x14+0x132,g['defaultUnlocks']['flag132']);pb(APP+0x14+0x183,g['defaultUnlocks']['flag183']);pi(APP+0x4b3d8,1 if g['profiles'] else 0);pi(APP+0x4b3dc,0);tree(APP+0x4c440,g['profiles'],True)
        for o,k in [(0,'floor'),(0x1bb88,'startSeed'),(0x264f8,'frame'),(0x26614,'field26614'),(0x26584,'challenge'),(0x26630,'field26630')]:pi(GAME+o,g[k])
        pb(GAME+0x26589,g['flag26589'])
        for i,seed in enumerate(g['floorSeeds']):pi(GAME+0x1bb9c+i*4,seed)
        tree(GAME+0x1bbd8,[dict(id=id) for id in g['seedEffects']]);pi(GAME+0x18300,ROOM);pi(ROOM+4,ROOM+0x1000 if g['hasRoomDescriptor'] else 0);pi(ROOM+0x1058,g['roomSeed'])
        if tears:pi(ROOM+0x105c,g['roomDescriptorSeed5c'])
        if trinkets:
            rooms=g['levelRooms'];pi(0x2c,TLS);pi(TLS,TLS+0x100);pi(TLS+0x10c,0);pi(0xc8108c,0);pi(0xc81090+0x5c,rooms['fallbackSeed5c'])
            pi(GAME+0x2663c,g['field2663c']);pi(GAME+0x18304,rooms['currentIndex']);pi(GAME+0x1830c,rooms['dimension']);pi(GAME+0x182cc,rooms['descriptorCount'])
            uc.mem_write(GAME+0x17adc,b'\xff'*(507*4))
            for r in rooms['mappings']:pi(GAME+0x17adc+(r['dimension']*169+r['index'])*4,r['slot'])
            for r in rooms['descriptors']:
                a=GAME+0x14+r['slot']*0xb8;pi(a+0xc,r['fieldC']);pi(a+0x5c,r['seed5c'])
                if r['definition'] is not None:
                    definition=allocate(0x20);pi(a+0x10,definition);pi(definition+8,r['definition']['field8']);pi(definition+0x10,r['definition']['field10'])
        order=allocate(len(q['playerOrder'])*4);pi(GAME+0x1baa8,order);pi(GAME+0x1baac,order+len(q['playerOrder'])*4)
        for i,index in enumerate(q['playerOrder']):pi(order+i*4,PLAYERS+index*0x10000)
        for p in q['players']:
            a=PLAYERS+p['index']*0x10000
            for o,k in [(0x28,'entityType'),(0x2c,'variant'),(0x13c0,'playerType'),(0x2ef4,'item2ef4'),(0x1fb8,'copiedItem1fb8'),(0x1390,'item1390'),(0x1388,'item1388'),(0x1810,'transformation13')]:pi(a+o,p[k])
            for o,k in [(0x20a9,'flag20a9'),(0x202c,'flag202c'),(0x170,'flag170'),(0x2ef0,'flag2ef0'),(0x2028,'field2028'),(0x1519,'effectsDisabled')]:pb(a+o,p[k])
            for o,k in [(0x3bc,'parentIndex'),(0x1e6c,'otherIndex')]:pi(a+o,0 if p[k] is None else PLAYERS+p[k]*0x10000)
            if p['profileKey'] is not None:
                key=allocate(16);pi(a+0x1e50,key);pi(key+8,p['profileKey'][0]);pi(key+12,p['profileKey'][1])
            counts=allocate(max(q['configLength'],p.get('inventoryLength',0))*4);pi(a+0x16c8,counts)
            if 'inventoryLength' in p:pi(a+0x16cc,counts+p['inventoryLength']*4)
            if 'bodyItems1938' in p:pi(a+0x1938,p['bodyItems1938'])
            if tears:
                fc=p['fireCache'];pi(a+0x1574,fc['flags1574']);pi(a+0x18c4,fc['counter18c4']);pi(a+0x17f8,fc['transform7Count']);pi(a+0x1818,fc['transform15Count'])
                pi(a+0x1da8,fc['redCharge1da8']);pi(a+0x1dac,fc['soulCharge1dac']);uc.mem_write(a+0x1550,struct.pack('<f',fc['edenTears1550']))
                for o,k in [(0x1588,'charge'),(0x158c,'battery'),(0x159c,'varData')]:pi(a+o,fc['active0'][k])
                stat_counts=allocate(17*4);pi(a+0x16d4,stat_counts);pi(a+0x16d8,stat_counts+17*4)
                for i,v in enumerate(fc['baseCounts16d4']):pi(stat_counts+i*4,v)
                for offset,k in [(0x1db0,'candyStats1db0'),(0x1dbc,'soulStats1dbc')]:uc.mem_write(a+offset,struct.pack('<6H',*fc[k]))
            for r in p['counts']:pi(counts+r['id']*4,r['value'])
            tree(a+0x1fcc,p['negativeCounts']);tree(a+0x1f80,p['temporaryCounts'])
            cp=allocate(p['copyBytes']['length']);pi(a+0x1fd4,cp);pi(a+0x1fd8,cp+p['copyBytes']['length'])
            for r in p['copyBytes']['values']:pb(cp+r['id'],r['value'])
            for i,id in enumerate(p['activeItems']):pi(a+0x1580+i*32,id)
            tail_player=movement_tail and p['index']==row['query']['index']
            capacity=row['actionState']['effectCapacity'] if tail_player else len(p['effects'])
            assert capacity>=len(p['effects'])
            effects=allocate(capacity*16);pi(a+0x150c,effects);pi(a+0x1510,effects+len(p['effects'])*16)
            if tail_player:
                state['tailEffectRegion']=(effects,effects+capacity*16);pi(a+0x1514,effects+capacity*16)
                pi(a+0x1508,row['actionState']['effectCache']);pb(a+0x1518,row['actionState']['effectChanged'])
            for i,e in enumerate(p['effects']):
                if tail_player:
                    data=config_ptrs[e['configId']];assert ri(data)==e['type'] and ri(data+4)==e['id'];pi(effects+i*16,data);pi(effects+i*16+8,e['timeout']);pi(effects+i*16+12,e['varData'])
                else:
                    data=allocate(8);pi(effects+i*16,data);pi(data,e['type']);pi(data+4,e['id'])
                if trinkets:pi(effects+i*16+4,e['count'])
            if trinkets:
                t=p['trinkets'];pi(a+0x16c0,t['slots'][0]);pi(a+0x16c4,t['slots'][1]);pi(a+0x2ef8,t['borrowedId']);pi(a+0x18dc,t['counter18dc']);pi(a+0x18e0,t['counter18e0'])
                if t['held'] is not None:
                    held=allocate(8);pi(a+0x17c4,held);pi(held,t['held']['type']);pi(held+4,t['held']['id']);pb(a+0x17cc,t['held']['flags'])
                stored=allocate(t['stored']['length']*4);pi(a+0x1748,stored);pi(a+0x174c,stored+t['stored']['length']*4)
                for r in t['stored']['values']:uc.mem_write(stored+r['id']*4,struct.pack('<hh',r['normal'],r['golden']))
                copies=allocate(t['copies']['length']);pi(a+0x1fe0,copies);pi(a+0x1fe4,copies+t['copies']['length'])
                for r in t['copies']['values']:pb(copies+r['id'],r['value'])
        if timing:
            time=q['timing'];state['roomEffects']={};pi(GAME+0x18300,ROOM+time['activeRoomIndex']*0x10000)
            for r in time['rooms']:
                a=ROOM+r['index']*0x10000;pi(a+4,a+0x1000 if g['hasRoomDescriptor'] else 0);pi(a+0x1058,g['roomSeed']);pi(a+0x722c,r['counter722c']);pi(a+0x1210,r['field1210']);pb(a+0x7310+0x11,r['effectsDisabled'])
                effects=allocate(len(r['effects'])*16);state['roomEffects'][r['index']]=(effects,len(r['effects']));pi(a+0x7314,effects);pi(a+0x7318,effects+len(r['effects'])*16)
                for i,e in enumerate(r['effects']):
                    data=allocate(8);pi(effects+i*16,data);pi(data,e['type']);pi(data+4,e['id']);pi(effects+i*16+4,e['count4']);pi(effects+i*16+8,e['count8'])
            for p in q['players']:
                uc.mem_write(PLAYERS+p['index']*0x10000+0x360,struct.pack('<ff',p['velocity']['x'],p['velocity']['y']))
        query=row['query'];pi(SP,END);pi(SP+4,query['id']);pi(SP+8,int(query['ignore']));mode=query['mode']
        if mode=='roomDescriptor':uc.reg_write(X.UC_X86_REG_ECX,GAME);pi(SP+8,query['dimension'])
        elif mode in ['temporaryTrinketCount','temporaryCollectibleCount']:uc.reg_write(X.UC_X86_REG_ECX,PLAYERS+query['index']*0x10000+0x1508)
        if timing:
            if mode=='roomTimeScale':
                uc.reg_write(X.UC_X86_REG_ECX,ROOM+query['roomIndex']*0x10000);ptr=0 if query['entityIndex'] is None else PLAYERS+query['entityIndex']*0x10000;pi(SP+4,0x12345678);pi(SP+8,ptr)
            elif mode=='findCollectibleOwner':
                uc.reg_write(X.UC_X86_REG_ECX,GAME+0x1baa8);pi(SP+8,GAME+0x1baa8);pi(SP+12,int(query['includeOther']))
            elif mode=='roomCollectibleEffect':uc.reg_write(X.UC_X86_REG_ECX,ROOM+query['roomIndex']*0x10000+0x7310)
        if movement_tail:
            actor=PLAYERS+query['index']*0x10000;action=row['actionState']
            for offset,key in [(0x1618,'controllerIndex'),(0x1e8c,'field1e8c'),(0x1e90,'field1e90'),(0x1e94,'field1e94'),(0x1e9c,'field1e9c'),(0x1ea0,'field1ea0'),(0x1ef0,'field1ef0')]:pi(actor+offset,action[key])
            pb(actor+0x410,action['controlsEnabled']);pb(actor+0x1e98,action['flag1e98']);uc.reg_write(X.UC_X86_REG_EDI,actor);uc.reg_write(X.UC_X86_REG_EBP,SP+0x1000)
        uc.emu_start(CODE['fireCachePrelude'][0] if tears else CODE[mode][0],END+1,timeout=3000000 if tears else 1000000,count=400000 if tears else 100000)
        if movement_tail:
            assert state['done'] and uc.reg_read(X.UC_X86_REG_ESP)==SP and ri(0)==0xabcdef01
            signed=lambda n:n if n<0x80000000 else n-0x100000000
            value={key:signed(ri(actor+offset)) for offset,key in [(0x1e90,'field1e90'),(0x1e94,'field1e94'),(0x1e9c,'field1e9c'),(0x1ea0,'field1ea0'),(0x1ef0,'field1ef0')]}
            value.update(flag1e98=bool(uc.mem_read(actor+0x1e98,1)[0]),effectCache=ri(actor+0x1508),effectChanged=bool(uc.mem_read(actor+0x1518,1)[0]),effects=[])
            reverse={v:k for k,v in config_ptrs.items()}
            for address in range(ri(actor+0x150c),ri(actor+0x1510),16):
                ptr=ri(address);value['effects'].append(dict(configId=reverse[ptr],type=ri(ptr),id=signed(ri(ptr+4)),count=signed(ri(address+4)),timeout=signed(ri(address+8)),varData=ri(address+12)))
            return {**row,'native':value,'trace':list(state['trace'])}
        if tears:
            bp=uc.reg_read(X.UC_X86_REG_EBP);sp=uc.reg_read(X.UC_X86_REG_ESP);p=PLAYERS+query['index']*0x10000
            if not state['done'] or bp!=SP-4 or sp!=SP-0x6dc or ri(sp)!=600 or ri(sp+4)!=0:raise RuntimeError('Invalid tears slice exit or pending Eye Drops ABI')
            if ri(0)!=bp-12 or ri(bp-12)!=0xabcdef01:raise RuntimeError('Invalid live exception frame at mid-function exit')
            value={**state['tearsObserved'],'aggregateBits':[ri(bp-0x3c+i*4) for i in range(6)],'crownMultiplierBits':ri(bp-0x480),'dimBulb':bool(uc.mem_read(bp-0x475,1)[0]),'vibrantBulb':bool(uc.mem_read(bp-0x476,1)[0]),'cacheFlags':ri(p+0x1574),'curveDelayBits':ri(bp-0x474),'baseRateBits':ri(bp-0x47c)}
            return {**row,'native':value,'trace':list(state['trace'])}
        pop=12 if mode in ['has','builtin','hasTrinket','roomDescriptor','collectibleCount'] else 8 if mode in ['trinketMultiplier','temporaryTrinketCount','temporaryCollectibleCount'] else 4
        if mode=='roomTimeScale':pop=12
        elif mode=='findCollectibleOwner':pop=16
        elif mode=='roomCollectibleEffect':pop=8
        if not state['done'] or uc.reg_read(X.UC_X86_REG_ESP)!=SP+pop:raise RuntimeError('Invalid native query exit/ABI')
        if ri(0)!=0xabcdef01:raise RuntimeError('Exception chain not restored')
        value=uc.reg_read(X.UC_X86_REG_EAX)
        if mode in ['has','builtin','crush','hasTrinket']:value=bool(value&0xff)
        elif mode in ['stage','trinketMultiplier','temporaryTrinketCount','collectibleCount','temporaryCollectibleCount'] and value>=0x80000000:value-=0x100000000
        elif mode=='roomDescriptor':
            ptr=value;slot=None if ptr==0xc81090 else (ptr-GAME-0x14)//0xb8
            if slot is not None and (not 0<=slot<527 or ptr!=GAME+0x14+slot*0xb8):raise RuntimeError('Room descriptor pointer is outside native table')
            value=dict(slot=slot,seed5c=ri(ptr+0x5c))
        if mode in ['playerStep','roomTimeScale']:
            bits=uc.reg_read(X.UC_X86_REG_XMM0)&0xffffffff;value=dict(value=struct.unpack('<f',struct.pack('<I',bits))[0],bits=bits)
        elif mode=='findCollectibleOwner':
            ptr=value;value=None if ptr==0 else (ptr-PLAYERS)//0x10000
            if value is not None and (value not in state['playerIds'] or ptr!=PLAYERS+value*0x10000):raise RuntimeError('Invalid collectible owner pointer')
        elif mode=='roomCollectibleEffect':
            ptr=value
            if ptr==0:value=None
            else:
                start,length=state['roomEffects'][query['roomIndex']];index=(ptr-start)//16
                if not 0<=index<length or ptr!=start+index*16:raise RuntimeError('Invalid room effect pointer')
                signed=lambda n:n if n<0x80000000 else n-0x100000000
                value=dict(recordIndex=index,type=ri(ri(ptr)),id=signed(ri(ri(ptr)+4)),count4=signed(ri(ptr+4)),count8=signed(ri(ptr+8)))
        return {**row,'native':value,'trace':list(state['trace'])}
    rows=[]
    for i,row in enumerate(fixture_rows):
        try:rows.append(run(row))
        except Exception as err:raise RuntimeError(f'Fixture {i} {row["label"]} {row["query"]}: {err}') from err
    return dict(schemaVersion=1,peSha256=pe.sha,snippets=snippets,constants=constants,cases=rows,totalCases=len(rows),codeBytes=sum(s['bytes'] for s in snippets),executedInstructions=state['instructions'],helperCounts=state['helperCounts'],conditionalBranches=[dict(address=hex(a),function=b['function'],taken=(a,b['taken']) in state['edges'],fallthrough=(a,b['fallthrough']) in state['edges']) for a,b in branches.items()],harnessSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest())
