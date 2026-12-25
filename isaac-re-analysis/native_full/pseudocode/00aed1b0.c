/* Static decompiler output; not original source. Address 0x00aed1b0 */

void FUN_00aed1b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xfd;
  iVar1 = **(int **)(param_1 + 0x24);
  FUN_00aedda0(param_2,param_1);
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_00aeb3a0(param_1,param_3,iVar1 + 0x14);
  return;
}

