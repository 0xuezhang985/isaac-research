/* Static decompiler output; not original source. Address 0x00897620 */

void FUN_00897620(int param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b04fbd;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = std::exception::vftable;
  *(undefined8 *)(in_ECX + 1) = 0;
  __std_exception_copy(param_1 + 4,in_ECX + 1,uVar1);
  local_8 = 0;
  *in_ECX = luabridge::LuaException::vftable;
  in_ECX[3] = *(undefined4 *)(param_1 + 0xc);
  FUN_0040cf50(param_1 + 0x10);
  ExceptionList = local_10;
  return;
}

