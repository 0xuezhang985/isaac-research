"""Supply an actual current-host OpenGL capability at the original API boundary."""
import importlib.util, json, struct
from pathlib import Path

def install(h,M,O):
    path=Path(__file__).with_name('query-hidden-opengl.py')
    spec=importlib.util.spec_from_file_location('hidden_gl',path)
    query=importlib.util.module_from_spec(spec); spec.loader.exec_module(query)
    capability=query.query()
    out=O/'host-opengl.json'; assert not out.exists()
    out.write_text(json.dumps(capability,indent=2)+'\n',encoding='utf8')
    h.pngGlCapability=capability
    stub=0x34000010; slot=0xc0f954; output=0xc7f620
    h.put(stub,b'\xcc'); h.put(slot,struct.pack('<I',stub))
    previous=M.Harness.hook
    def hook(self,u,a,size,_):
        if self.pngActive and a==stub:
            sp=u.reg_read(M.X.UC_X86_REG_ESP)
            enum,dest=self.ri(sp+4),self.ri(sp+8)
            assert enum==0xd33 and dest==output and self.ri(dest)==0
            value=self.pngGlCapability['value']
            assert value>0
            # This is the bounded API's one declared output, not a ready/texture fixture.
            u.mem_write(dest,struct.pack('<i',value))
            self.pngTrace.append(dict(api='glGetIntegerv',enum=hex(enum),destination=hex(dest),value=value,
                returnAddress=hex(self.ri(sp)),adapter='queried this host with an owned hidden WGL context',
                originalRunCapabilityKnown=False))
            self.ret(0,8); self.previous=None; return
        return previous(self,u,a,size,_)
    M.Harness.hook=hook
