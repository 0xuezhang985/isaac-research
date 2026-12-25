/* Static decompiler output; not original source. Address 0x008c0b00 */

undefined4 FUN_008c0b00(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00affb50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = lua_type(param_1,1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c829e6,0);
  }
  lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_type(param_1,2);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_0085c590(&DAT_00c8298f,1);
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  FUN_00407690(uVar2);
  FUN_00407ae0();
  local_8 = 0;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return 0;
}

