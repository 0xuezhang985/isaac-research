/* Static decompiler output; not original source. Address 0x00897a10 */

undefined4 FUN_00897a10(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_24;
  int local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b04ff5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_008ba0c0(param_1);
  local_8 = 0;
  pcVar1 = (code *)*puVar2;
  if (local_20 == -1) {
    iVar3 = -1;
  }
  else {
    FUN_006a80f0(local_24);
    iVar3 = luaL_ref(local_24,0xfff0b9d8);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  uVar5 = local_24;
  if (iVar3 == -1) {
    uVar4 = 0xffffffff;
  }
  else {
    FUN_006a80f0(local_24);
    uVar4 = luaL_ref(local_24,0xfff0b9d8);
  }
  (*pcVar1)(uVar5,uVar4);
  luaL_unref(local_24,0xfff0b9d8,iVar3);
  luaL_unref(local_24,0xfff0b9d8,local_20);
  ExceptionList = local_10;
  return 0;
}

