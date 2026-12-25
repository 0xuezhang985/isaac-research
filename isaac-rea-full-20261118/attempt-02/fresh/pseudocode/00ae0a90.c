/* Static decompiler output; not original source. Address 0x00ae0a90 */

void FUN_00ae0a90(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x20) * param_4 + (param_3 >> 1);
  *(int *)(param_1 + 0x10) = *(int *)(param_2 + 0x28) + iVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_2 + 0x48) + iVar1;
  iVar1 = iVar1 + *(int *)(param_2 + 0x20);
  *(int *)(param_1 + 0x18) = *(int *)(param_2 + 0x28) + iVar1;
  *(int *)(param_1 + 0x28) = *(int *)(param_2 + 0x48) + iVar1;
  return;
}

