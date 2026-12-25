/* Static decompiler output; not original source. Address 0x00899440 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00899440(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined1 local_50 [32];
  undefined1 local_30 [28];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b051e5;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7,local_14);
  FUN_008b9ff0(param_1);
  local_8 = 0;
  pcVar1 = (code *)*puVar2;
  FUN_0040cf50(local_30);
  local_8 = CONCAT31(local_8._1_3_,1);
  (*pcVar1)(local_50);
  FUN_0040d040();
  FUN_0085bff0();
  FUN_0040d040();
  ExceptionList = local_10;
  return 1;
}

