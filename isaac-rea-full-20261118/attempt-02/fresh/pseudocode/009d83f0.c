/* Static decompiler output; not original source. Address 0x009d83f0 */

int FUN_009d83f0(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = in_ECX[1] - *in_ECX;
  iVar2 = iVar3 * 0x4ec4ec4f;
  uVar1 = iVar3 / 0x34;
  if (param_1 < uVar1) {
    iVar2 = param_1 * 0x34 + *in_ECX;
    in_ECX[1] = iVar2;
    return iVar2;
  }
  if (uVar1 < param_1) {
    if ((uint)((in_ECX[2] - *in_ECX) / 0x34) < param_1) {
      iVar2 = FUN_009d8a20(param_1,&param_1);
      return iVar2;
    }
    iVar2 = FUN_009d8820(in_ECX[1],param_1 - uVar1,param_1);
    in_ECX[1] = iVar2;
  }
  return iVar2;
}

