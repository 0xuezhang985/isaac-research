/* Static decompiler output; not original source. Address 0x00897b00 */

undefined4 FUN_00897b00(undefined4 param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_24;
  int local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b04ff5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar3 = (undefined4 *)lua_touserdata();
  FUN_008ba0c0();
  local_8 = 0;
  pcVar1 = (code *)*puVar3;
  if (local_20 == -1) {
    iVar4 = -1;
  }
  else {
    FUN_006a80f0();
    iVar4 = luaL_ref();
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar4 != -1) {
    FUN_006a80f0(local_24);
    luaL_ref(local_24,0xfff0b9d8);
  }
  cVar2 = (*pcVar1)();
  luaL_unref(local_24,0xfff0b9d8,iVar4);
  lua_pushboolean(param_1,cVar2 != '\0');
  luaL_unref(local_24,0xfff0b9d8,local_20);
  ExceptionList = local_10;
  return 1;
}

