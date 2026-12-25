from inspect_pe import *
def blocks(entry,stops=(),limit=500):
 todo=[entry];v={};ends=set()
 while todo and len(v)<limit:
  a=todo.pop()
  if a in v:continue
  if a in stops:ends.add(a);continue
  i=dis(a,15)[0];v[a]=i
  if i.mnemonic.startswith('j'):
   if not i.op_str.startswith('0x'):continue
   b=int(i.op_str,16);todo.append(b)
   if i.mnemonic=='jmp':continue
  if i.mnemonic in ('ret','int3'):continue
  todo.append(a+i.size)
 return [v[k] for k in sorted(v)],ends
if __name__=='__main__':
 for var in (10,52):
  a=word(0x606f8c+4*(var-1));print('VAR',var,hex(a))
  for i in dis(a,360):
   print(hex(i.address),i.mnemonic,i.op_str)
   if i.mnemonic=='jmp':break
