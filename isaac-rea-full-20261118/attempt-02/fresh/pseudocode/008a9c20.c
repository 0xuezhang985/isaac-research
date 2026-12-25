/* Static decompiler output; not original source. Address 0x008a9c20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008a9c20(undefined4 param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_50 [24];
  undefined2 local_38;
  undefined1 local_30 [24];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05305;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar3 = lua_type(param_1,1,local_14);
  if (iVar3 != 0) {
    FUN_0085c590(&DAT_00c8298f,0);
  }
  puVar4 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  FUN_008ba6d0(param_1);
  local_8 = 0;
  pcVar1 = (code *)*puVar4;
  FUN_0040cf50(local_30);
  local_38 = (undefined2)local_18;
  local_8 = CONCAT31(local_8._1_3_,1);
  cVar2 = (*pcVar1)(local_50,local_18);
  FUN_0040d040();
  lua_pushboolean(param_1,cVar2 != '\0');
  FUN_0040d040();
  ExceptionList = local_10;
  return 1;
}

