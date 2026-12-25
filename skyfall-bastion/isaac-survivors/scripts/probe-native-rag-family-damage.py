"""Extend original damage/Update-prefix execution to 246/409, preserving old evidence.
No full NPC.Die, source-owner scoring, world callbacks or scheduler claim.
"""
from pathlib import Path
import argparse,copy,hashlib,importlib.util,json,sys,types
ROOT=Path(__file__).resolve().parents[1]
def capture(out):
 sys.dont_write_bytecode=True
 spec=importlib.util.spec_from_file_location('family_damage',ROOT/'scripts/verify-native-damage-queue.py')
 m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
 # All imported harness fault reports must stay in this NEW unit directory.
 seen=set()
 def redirect(module):
  if id(module) in seen:return
  seen.add(id(module))
  if hasattr(module,'O'):module.O=out
  for value in list(vars(module).values()):
   if isinstance(value,types.ModuleType) and str(getattr(value,'__file__','')).startswith(str(ROOT/'scripts')):redirect(value)
 redirect(m);h=m.Harness();cases=[]
 for typ,variant,boss in [(246,0,False),(246,1,False),(409,0,True),(409,1,False),(409,2,False)]:
  for parent in [False,True]:
   for blocked in [False,True]:
    for collision in [0,2,4]:
     for amount in [3.5,50.,60.]:
      p=m.fixture();e=p['setup']['entities'][0];e.update(type=typ,variant=variant,boss=boss)
      if parent:
       e['parent']=len(p['setup']['entities']);p['setup']['entities'].append(m.P.entity(409));p['dynamics'].append(m.T.dynamics())
      p['damage'].update(blocked=blocked,collisionClass=collision,requests=[m.request(amount,0)]);p['ticks']=2
      try:cases.append(h.run(p))
      except Exception:
       (out/'failed-family-input.json').write_text(json.dumps(p,indent=2)+'\n',encoding='utf-8');raise
 return {'peSha256':h.pe.sha,'cases':cases,'caseCount':len(cases),'instructions':h.instructions,'damageEntries':h.damageEntries,
  'deathStops':h.deathStops,'snippets':h.snippets,'environmentCalls':h.environmentCalls,
  'limits':['Prepared entities with null source-owner pointer; no complete world or original scheduler.','Full TakeDamage and Entity.Update prefix; lethal execution stops BEFORE NPC.Die.','Parent references are real prepared pointers; no guardian, champion, Lua, source-owner score or other special handlers.']}
if __name__=='__main__':
 p=argparse.ArgumentParser();p.add_argument('--out',type=Path,required=True);args=p.parse_args()
 if args.out.exists():raise FileExistsError('Preserve prior evidence')
 result=capture(args.out.parent);result['generatorSha256']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest()
 args.out.write_text(json.dumps(result,indent=2)+'\n',encoding='utf-8');print(json.dumps({k:result[k] for k in ['caseCount','instructions','damageEntries','deathStops']}))
