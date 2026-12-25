/* Static decompiler output; not original source. Address 0x0085e560 */

int FUN_0085e560(uint param_1)

{
  uint uVar1;
  uint3 uVar2;
  uint *in_ECX;
  uint uVar3;
  bool bVar4;
  
  if ((int)param_1 < 0x40) {
    uVar3 = 1 << (param_1 & 0x1f);
    uVar1 = 0;
    if (0x1f < param_1) {
      uVar1 = uVar3;
    }
    uVar3 = uVar3 ^ uVar1;
    if (0x3f < param_1) {
      uVar1 = uVar3;
    }
    param_1 = uVar1 & in_ECX[1];
    bVar4 = (uVar3 & *in_ECX) == 0 && param_1 == 0;
  }
  else {
    param_1 = param_1 - 0x40;
    uVar3 = 1 << (param_1 & 0x1f);
    uVar1 = 0;
    if (0x1f < param_1) {
      uVar1 = uVar3;
    }
    uVar3 = uVar3 ^ uVar1;
    if (0x3f < param_1) {
      uVar1 = uVar3;
    }
    bVar4 = (uVar3 & in_ECX[2]) == 0 && (uVar1 & in_ECX[3]) == 0;
  }
  uVar2 = (uint3)(param_1 >> 8);
  if (!bVar4) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

