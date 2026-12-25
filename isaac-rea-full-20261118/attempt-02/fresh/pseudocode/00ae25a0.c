/* Static decompiler output; not original source. Address 0x00ae25a0 */

uint FUN_00ae25a0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = *(uint *)(param_1 + 8);
  if (iVar2 < 1) {
    uVar1 = FUN_00ae2660(param_1,1);
    iVar2 = *(int *)(param_1 + 0xc);
  }
  *(uint *)(param_1 + 8) = uVar1 * 2;
  *(int *)(param_1 + 0xc) = iVar2 + -1;
  return uVar1 >> 0x1f;
}

