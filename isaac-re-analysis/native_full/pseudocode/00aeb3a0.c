/* Static decompiler output; not original source. Address 0x00aeb3a0 */

void FUN_00aeb3a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = param_1 - 1U & 0xffc00000;
  FUN_00aec2b0(param_1,param_3);
  if (*(int *)(uVar1 + 0x50) == 0) {
    FUN_00aebc90(uVar1,param_2,param_3);
    return;
  }
  if (*(int *)(uVar1 + 0x50) == *(int *)(uVar1 + 0x48)) {
    FUN_00aeb6c0(uVar1,param_3);
  }
  return;
}

