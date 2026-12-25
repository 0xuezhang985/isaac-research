/* Static decompiler output; not original source. Address 0x00a7bb00 */

uint FUN_00a7bb00(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x58) + 0x14))(param_1,1,0x10000);
  if (uVar1 < 0x10000) {
    (**(code **)(**(int **)(in_ECX + 0x58) + 0xc))(*(undefined4 *)(in_ECX + 0xa4),0);
  }
  return uVar1;
}

