/* Static decompiler output; not original source. Address 0x00a5e3d0 */

undefined4 FUN_00a5e3d0(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  int iStack_18;
  undefined1 local_14 [4];
  undefined1 auStack_10 [12];
  
  if ((((*(int *)(param_1 + 0x2d0) == 0) || (iVar1 = FUN_00a80ef0(), iVar1 == 0)) ||
      (iVar1 = (*DAT_00c75abc)(), iVar1 < 0)) || (iStack_18 == 0)) {
    return 0;
  }
  iVar1 = FUN_00a80ef0(extraout_ECX);
  if (iVar1 == 0) {
    iVar1 = (*DAT_00c75ac8)(auStack_10,local_14);
    if (iVar1 < 0) {
      return 0;
    }
    if (&stack0x00000000 != &DAT_00000014) {
      return 0;
    }
  }
  return 1;
}

