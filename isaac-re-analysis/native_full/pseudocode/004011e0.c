/* Static decompiler output; not original source. Address 0x004011e0 */

void FUN_004011e0(void)

{
  undefined4 in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af16ef;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_0041f8d0(in_ECX);
  _atexit((_func_4879 *)&LAB_00b15300);
  ExceptionList = local_10;
  return;
}

