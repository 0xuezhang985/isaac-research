/* Static decompiler output; not original source. Address 0x007da7a0 */

undefined4 FUN_007da7a0(uint param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 < 4) {
    iVar1 = *(int *)((param_1 + 0xac) * 0x20 + in_ECX);
    if ((((iVar1 != 0) &&
         (iVar1 < *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2)) &&
        (iVar1 != 0xeb)) && ((iVar1 != 0x2b && (iVar1 != 0x3d)))) {
      iVar2 = FUN_0072fd10(iVar1);
      if ((iVar2 != 0) && ((iVar1 != 0x248 && (iVar1 != 0x3b)))) {
        return 0;
      }
    }
  }
  return 1;
}

