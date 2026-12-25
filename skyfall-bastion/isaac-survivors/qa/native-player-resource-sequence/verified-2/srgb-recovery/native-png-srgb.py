"""Restore original sRGB chunk handler; independent field audit on actual call."""
from pathlib import Path
import hashlib,json,struct
CONSTANTS=[(0xbaac7c,4),(0xbaa5a0,8),(0xbaa204,4),(0xbacb50,8),(0xbaa3b0,8),(0xbaa218,4),(0xbaa320,4),(0xbaa220,4),(0xbaa1f8,4),(0xbaa304,4),(0xbaa154,4),(0xbaa0dc,4)]

def install(h,out):
 out=Path(out);out.mkdir(parents=True,exist_ok=True)
 (out/'native-png-srgb.py').write_bytes(Path(__file__).read_bytes());h.restore([0xab0fc0]);constants=[]
 for address,n in CONSTANTS:
  raw=h.pe.bytes_at(address,n);h.put(address,raw);constants.append(dict(address=hex(address),bytes=n,sha256=hashlib.sha256(raw).hexdigest()))
 (out/'constants.json').write_text(json.dumps(constants,indent=2)+'\n',encoding='utf8');return constants

def run(h,M,runner,out):
 out=Path(out);out.mkdir(parents=True,exist_ok=False);X=M.X;assert h.u.reg_read(X.UC_X86_REG_EIP)==0xab0fc0
 sp=h.u.reg_read(X.UC_X86_REG_ESP);ret=h.ri(sp);info=h.u.reg_read(X.UC_X86_REG_EDX);assert h.ri(sp+4)==1 and h.ri(info+8)==0
 raw=h.pngBytes;pos=8;intents=[]
 while pos<len(raw):
  n=int.from_bytes(raw[pos:pos+4],'big')
  if raw[pos+4:pos+8]==b'sRGB':assert n==1;intents.append(raw[pos+8])
  pos+=n+12
 assert len(intents)==1 and intents[0]<=3
 before=bytes(h.u.mem_read(info,0xac));(out/'info-before.bin').write_bytes(before)
 constants=install(h,out);runner.resume([ret],'original-srgb-handler')
 after=bytes(h.u.mem_read(info,0xac));(out/'info-after.bin').write_bytes(after)
 expected=bytearray(before);struct.pack_into('<I',expected,8,0x805);struct.pack_into('<I',expected,0x28,0x3ee66666);expected[0x2c]=intents[0]
 values=[0x3ea01a37,0x3ea872b0,0x3f23d70a,0x3ea8f5c3,0x3e99999a,0x3f19999a,0x3e19999a,0x3d75c28f]
 for i,value in enumerate(values):struct.pack_into('<I',expected,0x80+i*4,value)
 assert after==expected
 result=dict(passed=True,entry='0xab0fc0',returned=hex(ret),info=hex(info),chunkIntent=intents[0],pngSha256=hashlib.sha256(raw).hexdigest(),flags=h.ri(info+8),gammaBits=hex(h.ri(info+0x28)),chromaticityBits=[hex(h.ri(info+0x80+i*4)) for i in range(8)],all172InfoBytesMatched=True,constants=constants,scope='Actual first sRGB chunk with no earlier gAMA/cHRM; other warning/error branches not executed')
 (out/'result.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8');return result
