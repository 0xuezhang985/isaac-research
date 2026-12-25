from pathlib import Path
import json,sys,hashlib
sys.dont_write_bytecode=True
p=Path('F:/xuhuohua/skyfall-bastion/isaac-survivors/scripts/probe-native-falling-producers.py');s=p.read_text(encoding='utf8')
start=s.index(" cases=[{'name':f'base-");end=s.index(' instructions=0;out=[]',start);s=s[:start]+" cases=[{'name':f'item-{id}','items':{id:count},'character':c} for c in [0,1,2,3,6] for id in [65,371] for count in [1]]\n"+s[end:]
scope={'__file__':str(p),'__name__':'selected_producers'};exec(compile(s,str(p),'exec'),scope);doc=scope['capture']();doc['selectionGenerator']=hashlib.sha256(Path(__file__).read_bytes()).hexdigest();doc['baseGenerator']=hashlib.sha256(p.read_bytes()).hexdigest()
out=Path(sys.argv[1]);out.open('x',encoding='utf8').write(json.dumps(doc,separators=(',',':'))+'\n');print(doc['caseCount'],doc['instructions'])
