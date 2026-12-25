"""Read-only catalogue of every CheckFamiliar call in this PE's player cache."""
from pathlib import Path
import sys,sqlite3,json
sys.dont_write_bytecode=True
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'isaac-re-box-friends-10352'))
from cache import ins,loc,db
def sites():
 return [int(v,16) for v, in db.execute("select site from calls where owner='00763570' and target='00763370' order by site")]
def segment(address,prev):
 i=loc[address];j=loc[prev]+1 if prev else loc[0x76af62]-8
 return ins[j:i+1]
if __name__=='__main__':
 prev=None
 for site in sites():
  s=segment(site,prev);prev=site
  calls=[(k,x.op_str) for k,x in enumerate(s) if x.mnemonic=='call']
  opts=[(' '.join(i.op_str for i in s[max(0,k-4):k] if i.mnemonic=='push'),t[2:]) for k,t in calls]
  print(hex(site),[t[1] for t in opts],opts[-1][0],next((x[0] for x in opts if x[1]=='770ca0'),'-'))
