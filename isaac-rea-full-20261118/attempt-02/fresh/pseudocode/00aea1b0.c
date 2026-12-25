/* Static decompiler output; not original source. Address 0x00aea1b0 */

undefined4 FUN_00aea1b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x80);
  if (iVar2 < 1) {
    FUN_00aea2a0(param_1);
    *(undefined4 *)(param_1 + 0x80) = 0x10;
    iVar2 = 0x10;
  }
  uVar1 = *(undefined4 *)(param_1 + (0x20 - iVar2) * 4);
  *(undefined4 *)(param_1 + (0x20 - iVar2) * 4) = 0;
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
  return uVar1;
}

