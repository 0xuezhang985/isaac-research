"""Weapon flags via the closed original collectible/trinket query graph; no callbacks."""
from pathlib import Path
import argparse,hashlib,importlib.util,json,random
ROOT=Path(__file__).resolve().parents[1]
spec=importlib.util.spec_from_file_location('trinkets',Path(__file__).with_name('verify-native-trinkets.py'));TR=importlib.util.module_from_spec(spec);spec.loader.exec_module(TR)
IDS=[69,316,118,229,329,222,397,597,330,561,678]
CODE={**TR.CODE,'weaponFlags':(0x779a20,0x779b30)}
def base():
    q=TR.base();q['configs']=[TR.INV.item(i) for i in sorted(set(IDS)|{c['id'] for c in q['configs']})];return q
def fixtures():
    rows=[]
    def add(q,label):rows.append(dict(input=q,query=dict(mode='weaponFlags',index=0,id=0,ignore=False),label=label))
    for id in IDS:
        for source in ['counts','temporaryCounts','borrowed','disabled','absent-config']:
            q=base();p=q['players'][0]
            if source=='temporaryCounts':p['temporaryCounts']=[dict(id=id,value=1)]
            elif source=='borrowed':p.update(flag2ef0=True,item2ef4=id)
            else:p['counts']=[dict(id=id,value=1)]
            if source=='disabled':p['flag202c']=True
            elif source=='absent-config':q['configs']=[c for c in q['configs'] if c['id']!=id]
            add(q,'real ownership source '+source+' '+str(id))
    for typ in range(41):
        q=base();q['players'][0]['playerType']=typ;add(q,'player type flag '+str(typ))
    for counts in [[],[118],[330],[561],[330,561],[118,330],[118,561],[118,69,330,222],IDS]:
        q=base();q['players'][0]['counts']=[dict(id=id,value=1) for id in counts];add(q,'explicit weapon combination')
    rng=random.Random(2026101618)
    for _ in range(192):
        q=base();p=q['players'][0];p['counts']=[dict(id=id,value=rng.randrange(-1,3)) for id in IDS];p['playerType']=rng.choice([0,2,7,28,35]);p['flag202c']=rng.choice([False,False,True]);add(q,'seeded ownership matrix')
    return rows
def main():
    ap=argparse.ArgumentParser(description=__doc__);ap.add_argument('--analysis-root',type=Path,default=Path(r'F:\xuhuohua\isaac-re-analysis'));ap.add_argument('--output',type=Path,default=ROOT/'qa/native-weapon-flags-evidence.json');args=ap.parse_args()
    from native_query_harness import capture_queries
    result=capture_queries(args.analysis_root,fixtures(),CODE,trinkets=True)
    result.update(scope='Weapon flags producer with closed native item queries; not complete item effects, weapon parameter calculation or lifecycle.',generatorSha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),dependencySha256={f:hashlib.sha256((ROOT/'scripts'/f).read_bytes()).hexdigest() for f in ['verify-native-inventory.py','verify-native-trinkets.py']})
    args.output.write_text(json.dumps(result,separators=(',',':'))+'\n',encoding='utf-8');print(json.dumps({k:result[k] for k in ['totalCases','codeBytes','executedInstructions','helperCounts']}))
if __name__=='__main__':main()
