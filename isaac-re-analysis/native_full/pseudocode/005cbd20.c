/* Static decompiler output; not original source. Address 0x005cbd20 */

void FUN_005cbd20(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005cc2d0(param_2,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + -0x130;
  *param_1 = param_2;
  ExceptionList = local_10;
  return;
}

