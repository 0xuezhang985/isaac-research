from special import *
rows=[]
h=Harness()
for money,luck in [(0,-2),(98,0),(99,4)]:
 h.setup(5,157,money=money,luck=luck);pre=h.ri(h.player+0x156c);result=h.contact1();assert result[0]=='returned';rows.append([money,luck,pre,h.si(h.player+0x1538),h.ri(h.player+0x156c),h.ri(h.player+0x1574),result])
out=N/sys.argv[1];assert not out.exists();out.write_text(json.dumps(rows)+'\n',encoding='utf8');print(rows)
