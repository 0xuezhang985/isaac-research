/* Static decompiler output; not original source. Address 0x008b1810 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008b1810(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_88 [24];
  undefined1 local_70 [24];
  undefined4 local_58;
  undefined4 local_54;
  undefined1 *local_50;
  undefined1 local_4c [24];
  undefined1 local_34 [24];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05570;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar2 = lua_type(param_1,1,local_14);
  if (iVar2 != 0) {
    FUN_0085c590(&DAT_00c829d7,0);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  FUN_008ba360(param_1);
  local_8 = 0;
  local_50 = local_88;
  pcVar1 = (code *)*puVar3;
  FUN_0040cf50(local_4c);
  local_8._0_1_ = 1;
  FUN_0040cf50(local_34);
  local_58 = local_1c;
  local_54 = local_18;
  local_8 = CONCAT31(local_8._1_3_,2);
  (*pcVar1)(local_88,local_70,local_1c);
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return 0;
}

