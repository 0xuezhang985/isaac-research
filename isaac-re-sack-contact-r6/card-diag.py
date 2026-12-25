from motion import *
h=s['Harness']();h.row=(300,26);h.seed=123457
try:h.setup_contact({**s['fixture'](),'subtype':26,'roomFrame':100})
except Exception as e:print(h.configs[-6:],str(e),hex(h.u.reg_read(s['X'].UC_X86_REG_EIP)),flush=True)
