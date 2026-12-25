/* Static decompiler output; not original source. Address 0x0092ef90 */

void FUN_0092ef90(int param_1)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0ac3d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0040cf50(param_1);
  local_8 = 0;
  FUN_00a2aa60(param_1 + 0x18);
  *(undefined1 *)(in_ECX + 0x30) = *(undefined1 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  ExceptionList = local_10;
  return;
}

