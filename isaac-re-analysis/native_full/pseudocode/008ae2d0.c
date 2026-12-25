/* Static decompiler output; not original source. Address 0x008ae2d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008ae2d0(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined1 local_26c [276];
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 *local_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 *local_13c;
  undefined4 local_138;
  undefined1 local_134 [276];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0547b;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = lua_type(param_1,1,local_14);
  if (iVar2 == 0) {
    local_138 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c829c8,0);
    local_138 = *(undefined4 *)(iVar2 + 4);
  }
  local_13c = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_type(param_1,4);
  if (iVar2 == 0) {
    uStack_148 = 0;
  }
  else {
    uStack_148 = luaL_checklstring(param_1,4,0);
  }
  iVar2 = lua_toboolean(param_1,3);
  local_14c = CONCAT31(local_14c._1_3_,iVar2 != 0);
  iVar2 = lua_type(param_1,2);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c8298f,1);
    iVar2 = *(int *)(iVar2 + 4);
    if (iVar2 != 0) goto LAB_008ae3c0;
  }
  luaL_error(param_1,"nil passed to reference");
LAB_008ae3c0:
  FUN_00407690(iVar2);
  local_20 = local_14c;
  uStack_1c = uStack_148;
  local_18 = local_13c;
  local_8 = 0;
  pcVar1 = (code *)*local_13c;
  FUN_00407690(local_134);
  local_158 = local_20;
  uStack_154 = uStack_1c;
  local_150 = local_18;
  local_8._0_1_ = 1;
  (*pcVar1)(local_26c,local_20,uStack_1c);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 3;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return 0;
}

