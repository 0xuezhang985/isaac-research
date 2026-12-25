/* Static decompiler output; not original source. Address 0x00ae6dc0 */

void FUN_00ae6dc0(int param_1,uint param_2)

{
  int iVar1;
  
  if (0x200 < param_2) {
    FUN_00aed000(param_1,param_2,0,0);
    return;
  }
  iVar1 = *(int *)(param_1 + 4 + (param_2 + 3 & 0xfffffffc));
  if (*(undefined4 **)(iVar1 + 0x10) == (undefined4 *)0x0) {
    FUN_00aed000(param_1,param_2,0,0);
    return;
  }
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *(undefined4 *)(iVar1 + 0x10) = **(undefined4 **)(iVar1 + 0x10);
  return;
}

