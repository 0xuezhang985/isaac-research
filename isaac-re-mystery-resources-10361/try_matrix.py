from pathlib import Path
import sys
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).parent.parent/'isaac-re-pickup-consumers-10357'))
from full_selector import machine
f=machine()
for v,subs in [(10,range(7)),(30,range(4))]:
 for s in subs:
  for items in [(),(203,)]:
   try:print(v,s,items,f(v,s,4711,1,0,items,0))
   except Exception as e:print(v,s,items,str(e)[:150],str(e.__cause__)[:230])
