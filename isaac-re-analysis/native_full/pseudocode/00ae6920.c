/* Static decompiler output; not original source. Address 0x00ae6920 */

void FUN_00ae6920(undefined4 param_1,undefined1 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b15150;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00ae6630(param_1,param_2);
  ExceptionList = local_10;
  return;
}

