/* Static decompiler output; not original source. Address 0x00aab3e0 */

void FUN_00aab3e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b15090;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = theoraplayer::_Exception::vftable;
  in_ECX[1] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0xf;
  *(undefined1 *)(in_ECX + 1) = 0;
  local_8 = 0;
  FUN_00aab470(param_1,param_2,param_3);
  ExceptionList = local_10;
  return;
}

