/* Static decompiler output; not original source. Address 0x00a62f10 */

void * FUN_00a62f10(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  void *pvVar2;
  uint _Size;
  
  _Size = param_2 * param_3;
  if ((param_1 == 0) || (_Size == 0)) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = malloc(_Size);
    if (pvVar2 == (void *)0x0) {
      FUN_00a64610();
      pcVar1 = (code *)swi(3);
      pvVar2 = (void *)(*pcVar1)();
      return pvVar2;
    }
  }
  if (_Size < 0x8001) {
    memset(pvVar2,0,_Size);
    return pvVar2;
  }
  memset(pvVar2,0,0x8000);
  memset((void *)((int)pvVar2 + 0x8000),0,_Size - 0x8000);
  return pvVar2;
}

