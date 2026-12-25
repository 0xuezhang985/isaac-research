from pathlib import Path
import hashlib,collections,json
N=Path(__file__).parent;Q=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/reward-resource-pipeline');h=lambda b:hashlib.sha256(b).hexdigest()
a=(N/'end-to-end-a.json').read_bytes();assert a==(N/'end-to-end-b.json').read_bytes();rows=[];tails=collections.Counter()
for i,f,v,s,se,rs,balance,d in json.loads(a):
 assert d.get('selector')==[[se,v,s]],(i,se,d.get('selector'))
 ent=d['init']['native']['pickup'];assert (ent['type'],ent['variant'],ent['subtype'],ent['initSeed'])==(5,v,rs,se)
 world=d['init']['native']['detail']['world'];assert world['ordinary']==world['updates']==world['sorted']==[True] and world['active']
 c=d['contact'];ticks=d['ticks'];stop=c['stop'];assert stop in ('returned','boundary');anim=c.get('detail',{}).get('playback',{}).get('name');req=None;tick=None
 if ticks and ticks[-1][0]=='spawn-request':
  req=ticks[-1][2];assert req['type']==4 and req['subtype']==0 and req['spawner']==0 and not any(req['velocity'].values());phase='hazard-request';tick=len(ticks)
 elif ticks and ticks[-1][:2]==['returned',False]:phase='collected';tick=len(ticks);assert all(row[:2]==['returned',True] for row in ticks[:-1])
 elif stop=='returned' and not c['removed'] and anim=='Touched':phase='touched-not-collected'
 elif stop=='boundary':phase='contact-boundary'
 else:raise ValueError((v,s,stop,anim,ticks))
 tails[phase]+=1
 rows.append(dict(producerIndex=i,body=f,variant=v,subtype=s,seed=se,resolved=rs,start=balance,changes=d['changed'],phase=phase,contactPC=c.get('pc'),animation=anim,sfx=[x['id'] for x in c.get('sounds',[])],frames=tick,hazard=req and [req['type'],req['variant'],req['subtype'],req['seed']]))
assert len(rows)==60
(Q/'contact.json').write_text(json.dumps({'peSha256':d['peSha256'],'captureSha256':h(a),'counts':dict(tails),'rows':rows},separators=(',',':'))+'\n',encoding='utf8');print(tails)

