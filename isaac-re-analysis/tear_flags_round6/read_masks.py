import struct, json
pe=open(r'F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe','rb').read()
e_lfanew=struct.unpack_from('<I',pe,0x3c)[0]
nsec=struct.unpack_from('<H',pe,e_lfanew+6)[0]
opt=e_lfanew+24
imagesize=struct.unpack_from('<I',pe,opt+56)[0]
sections=[]
for i in range(nsec):
    off=e_lfanew+24+struct.unpack_from('<H',pe,e_lfanew+20)[0]+i*40
    name=pe[off:off+8].rstrip(b'\0').decode('ascii','replace')
    vsize,vaddr,rawsize,rawptr=struct.unpack_from('<IIII',pe,off+8)
    sections.append((name,vaddr,vsize,rawptr,rawsize))
def va2off(va):
    for name,base,vsize,raw,rawsize in sections:
        if base<=va<base+max(vsize,rawsize):return raw+(va-base)
    return None
masks=['00c34c60','00c34c50','00c34b30','00c34a00','00c34920','00c34580','00c345a0','00c345e0','00c34860','00c34870','00c348a0','00c348e0','00c348d0','00c34810','00c34b70','00c34ba0','00c34b40','00c34bc0','00c34bb0','00c34b10','00c34b80']
out={}
for m in masks:
    va=int(m,16);off=va2off(va)
    val=struct.unpack_from('<I',pe,off)[0] if off is not None and off+4<=len(pe) else None
    bits=[b for b in range(32) if val and val>>b&1]
    out[m]={'va':'0x'+m,'value':None if val is None else hex(val),'bits':bits}
print(json.dumps(out,indent=1))
