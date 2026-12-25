/* Static decompiler output; not original source. Address 0x007dc840 */

int FUN_007dc840(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = in_ECX[1] - *in_ECX;
  iVar2 = iVar3 * -0x6db6db6d;
  uVar1 = iVar3 / 0x1c;
  if (param_1 < uVar1) {
    iVar2 = *in_ECX + param_1 * 0x1c;
    in_ECX[1] = iVar2;
    return iVar2;
  }
  if (uVar1 < param_1) {
    if ((uint)((in_ECX[2] - *in_ECX) / 0x1c) < param_1) {
      iVar2 = FUN_007deaf0(param_1,&param_1);
      return iVar2;
    }
    iVar2 = FUN_007de2f0(in_ECX[1],param_1 - uVar1,param_1);
    in_ECX[1] = iVar2;
  }
  return iVar2;
}

