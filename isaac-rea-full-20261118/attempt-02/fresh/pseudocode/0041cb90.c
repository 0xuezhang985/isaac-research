/* Static decompiler output; not original source. Address 0x0041cb90 */

void FUN_0041cb90(uint *param_1,int param_2,uint *param_3,int param_4)

{
  char cVar1;
  int _Val;
  char *in_ECX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_1 != param_3) || (param_2 != param_4)) {
    uVar2 = -1 << ((byte)param_2 & 0x1f);
    cVar1 = *in_ECX;
    if (param_1 == param_3) {
      uVar3 = 0xffffffff >> (0x20U - (char)param_4 & 0x1f);
      uVar4 = 0;
      if (cVar1 != '\0') {
        uVar4 = uVar3;
      }
      *param_1 = uVar4 & uVar2 | (~uVar3 | ~uVar2) & *param_1;
      return;
    }
    uVar4 = 0;
    if (cVar1 != '\0') {
      uVar4 = uVar2;
    }
    *param_1 = uVar4 | *param_1 & ~uVar2;
    _Val = 0;
    if (*in_ECX != '\0') {
      _Val = 0xff;
    }
    memset(param_1 + 1,_Val,(int)param_3 - (int)(param_1 + 1));
    if (param_4 != 0) {
      uVar4 = 0xffffffff >> (0x20U - (char)param_4 & 0x1f);
      uVar2 = 0;
      if (cVar1 != '\0') {
        uVar2 = uVar4;
      }
      *param_3 = uVar2 | ~uVar4 & *param_3;
    }
  }
  return;
}

