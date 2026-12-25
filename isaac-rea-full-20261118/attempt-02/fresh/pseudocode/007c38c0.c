/* Static decompiler output; not original source. Address 0x007c38c0 */

int FUN_007c38c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  
  if (param_1 < 0) {
    iVar4 = 0;
    uVar3 = 0;
    do {
      iVar1 = FUN_007c38c0(uVar3,param_2,0);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + iVar1;
    } while (uVar3 < 4);
    return iVar4;
  }
  if (3 < param_1) {
    return 0;
  }
  iVar1 = 0;
  piVar2 = (int *)((param_1 + 0xac) * 0x20 + in_ECX);
  iVar4 = FUN_0072fd10(*piVar2);
  if (iVar4 != 0) {
    iVar1 = FUN_00791320(param_1);
    iVar4 = iVar1 * 2;
    if ((*piVar2 == 0x1b9) && ((char)param_2 == '\0')) {
      iVar4 = iVar1 / 2;
    }
    iVar1 = FUN_007915a0(iVar4,param_1,1,param_3,param_2);
  }
  return iVar1;
}

