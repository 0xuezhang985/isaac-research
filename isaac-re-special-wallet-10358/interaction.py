from special import *
def run():
 rows=[];h=Harness()
 for t in [0,1,6,9,10,11,12]:
  h.setup(6,77);assert h.contact1()[0]=='returned'
  for i in range(t):assert h.tick1(i)[0]=='returned'
  before=h.state();repeat=h.contact1();again=h.state();hit=h.hit(1,4);after=h.state();collect=h.contact1();end=h.state()
  rows.append(dict(sub=6,t=t,before=before,repeat=repeat,again=again,hit=hit,after=after,collect=collect,end=end))
 for t in [0,1,15,16,23,24]:
  h.setup(7,45678,1000,nested=True);h.pi(PICK+0x544,h.init['native']['pickup']['wait']);h.reappear()
  for i in range(t):assert h.tick1(i)[0]=='returned'
  before=h.state();action=h.contact1();assert action[0]=='returned';rows.append(dict(sub=7,t=t,before=before,action=action,after=h.state()))
 return rows
out=N/sys.argv[1];assert not out.exists();out.write_text(json.dumps(run(),separators=(',',':'))+'\n',encoding='utf8')

