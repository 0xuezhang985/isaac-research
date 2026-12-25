from room import *
import room,runpy
scope=runpy.run_path('F:/xuhuohua/isaac-re-mystery-resources-10361/explicit.py')['scope'];f=scope['machine']()
out={'zero':[[sub,it,f(10,sub,0,0,0,it,0,0,0)] for sub in (1,2,3,4,5,6) for it in [[],[203]]],'calls':[]}
for a in (0x7c4afc,0x7b23f2):
 room.stream=1;u.reg_write(X.UC_X86_REG_ESP,SP);u.emu_start(a,a+5,count=10);assert u.reg_read(X.UC_X86_REG_EIP)==a+5 and room.stream==1015568748
 out['calls'].append([hex(a),hex(0x6eef60),1,room.stream])
with (Path(__file__).parent/('prefix-'+sys.argv[1]+'.json')).open('x') as fh:json.dump(out,fh,separators=(',',':'))
