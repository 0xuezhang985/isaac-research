from pathlib import Path
p=Path(__file__).parent/'special.py';s=p.read_text().replace('import importlib.util,sys,json,struct','import xml.etree.ElementTree as ET\nimport importlib.util,sys,json,struct')
s=s.replace("self.pi(PICK+0x59c,count);self.watch=True","""self.pi(PICK+0x59c,count)
  if sub==5:
   anim=ET.parse(I.A/'resource_work/all_assets_by_pack/afterbirthp/resources/gfx/001.000_player.anm2').find("./Animations/Animation[@Name='Happy']");assert int(anim.get('FrameNum'))==24
   spr=self.player+0x48;record=self.allocate(0x13c);self.u.mem_write(record,bytes(0x13c));self.sso(record,'Happy');self.pi(record+0x30,24);self.pb(record+0x34,anim.get('Loop')=='true')
   # Warm lookup of the original Happy definition. Rendering its layers is independently done by the game.
   self.pi(spr+0x74,record);self.pi(spr+0x78,1);self.pi(spr+0x30,spr);self.pi(spr+0x50,spr)
  self.watch=True""")
p.write_text(s)

