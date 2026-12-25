from selector import *
for a,b in [(0x75fb85,0x75fbdc),(0x76034e,0x760400)]:window(a,b)
for a,n in [(0x762d4c,0x74),(0x762dc4,252)]:load(a,pe.bytes_at(a,n))
end=0x762806;load(end,b'\xc3');steps.add(end);uc.hook_add(U.UC_HOOK_CODE,lambda u,a,s,c:u.emu_stop(),begin=end,end=end)
# The expected bone/cache side-effect closures for max/red were established separately (RC2).
def sample(hero,h,cat,bonus,n):
 prepare(hero,{},cat,55);sp,bp=frame();wi(bp-0x1dc,81);wi(bp-0x1c4,n);wi(bp-0x1c0,bonus)
 offs=(0x1340,0x1344,0x134c,0x1350,0x1d88,0x1d8c,0x1348)
 for o,v in zip(offs,h):wi(P+o,v)
 assert run(0x75fb85)==end
 return [hero,h,cat,bonus,n,[rd(P+o) for o in offs],struct.unpack('<h',uc.mem_read(P+0x137e,2))[0]]
if __name__=='__main__':
 rows=[sample(k,h,c,b,n) for k in [0,1,2,3,6] for h in [[0,0,0,0,0,0,0],[6,0,2,1,0,0,1],[6,5,2,0,0,0,0],[6,8,0,0,1,1,1],[22,20,0,0,1,1,0],[0,1,20,341,1,1,1],[0,0,24,2730,0,0,0]] for c in [0,4,9] for b in [0,1] for n in [0,1,7]]
 with Path(sys.argv[1]).open('x') as f:json.dump(rows,f,separators=(',',':'))
