/* Static decompiler output; not original source. Address 0x0085e680 */

undefined4 FUN_0085e680(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b03acd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  lua_pushvalue(param_1,2,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar2 = luaL_ref(param_1,0xfff0b9d8);
  local_8 = 0;
  if (iVar2 != -1) {
    FUN_006a80f0(param_1);
    iVar3 = lua_type(param_1,0xffffffff);
    lua_settop(param_1,0xfffffffe);
    if (iVar3 != 0) {
      uVar4 = FUN_00872910();
      goto LAB_0085e70a;
    }
  }
  uVar4 = 0;
LAB_0085e70a:
  uVar1 = FUN_006ac560(uVar4);
  lua_pushboolean(param_1,uVar1);
  luaL_unref(param_1,0xfff0b9d8,iVar2);
  ExceptionList = local_10;
  return 1;
}

