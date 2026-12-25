/* Static decompiler output; not original source. Address 0x00997510 */

int FUN_00997510(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = in_ECX[1] - *in_ECX;
  iVar2 = iVar3 * 0x66666667;
  uVar1 = iVar3 / 0x14;
  if (param_1 < uVar1) {
    iVar2 = *in_ECX + param_1 * 0x14;
    in_ECX[1] = iVar2;
    return iVar2;
  }
  if (uVar1 < param_1) {
    if ((uint)((in_ECX[2] - *in_ECX) / 0x14) < param_1) {
      iVar2 = FUN_00998300(param_1,&param_1);
      return iVar2;
    }
    iVar2 = FUN_009981d0(in_ECX[1],param_1 - uVar1,param_1);
    in_ECX[1] = iVar2;
  }
  return iVar2;
}

