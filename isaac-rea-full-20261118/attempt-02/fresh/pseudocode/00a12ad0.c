/* Static decompiler output; not original source. Address 0x00a12ad0 */

void FUN_00a12ad0(void)

{
  uint uVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af81c0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x40) != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0,uVar1);
    *(undefined4 *)(in_ECX + 0x40) = 0;
  }
  local_8 = 0xffffffff;
  if (*(int *)(in_ECX + 0x44) != 0) {
    local_8 = 1;
    FUN_00a648b0(0,0,uVar1);
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  if (*(int **)(in_ECX + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x2c) + 0x34))(1);
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  *(uint *)(in_ECX + 8) = *(uint *)(in_ECX + 8) & 0xfffffffe;
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0xc);
  ExceptionList = local_10;
  return;
}

