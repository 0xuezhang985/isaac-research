/* Static decompiler output; not original source. Address 0x00aeb2b0 */

void FUN_00aeb2b0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_1 - 1U & 0xffc00000;
  *(int *)(uVar1 + 0x48) = *(int *)(uVar1 + 0x48) + 1;
  FUN_00aedf30(*(int *)(param_2 + 0x1c0) + 0xe0,1);
  if (*(int *)(uVar1 + 0x50) == *(int *)(uVar1 + 0x48)) {
    FUN_00aeb6c0(uVar1,param_2);
  }
  return;
}

