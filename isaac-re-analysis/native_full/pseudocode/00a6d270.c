/* Static decompiler output; not original source. Address 0x00a6d270 */

undefined4 FUN_00a6d270(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x10);
  *(int *)(param_2 + 0x10) = iVar1 + 1;
  if ((*(byte *)(param_1 + 0x18) & 0x10) != 0) {
    *(int *)(param_2 + 0x10) = iVar1 + 2;
  }
  return 1;
}

