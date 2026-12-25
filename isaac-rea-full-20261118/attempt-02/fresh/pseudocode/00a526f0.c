/* Static decompiler output; not original source. Address 0x00a526f0 */

void FUN_00a526f0(void)

{
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0a10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*in_ECX + 0x2c))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  in_ECX[1] = 2;
  if (in_ECX[2] != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0);
    in_ECX[2] = 0;
  }
  ExceptionList = local_10;
  return;
}

