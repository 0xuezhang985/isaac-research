/* Static decompiler output; not original source. Address 0x00897c00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00897c00(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 ****ppppuVar4;
  undefined4 local_40;
  int local_3c;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05035;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)lua_touserdata();
  FUN_008ba0c0();
  local_8 = 0;
  pcVar1 = (code *)*puVar2;
  if (local_3c == -1) {
    iVar3 = -1;
  }
  else {
    FUN_006a80f0();
    iVar3 = luaL_ref();
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar3 != -1) {
    FUN_006a80f0(local_40);
    luaL_ref(local_40,0xfff0b9d8);
  }
  (*pcVar1)(local_2c);
  luaL_unref(local_40,0xfff0b9d8,iVar3);
  ppppuVar4 = local_2c;
  if (0xf < local_18) {
    ppppuVar4 = (undefined4 ****)local_2c[0];
  }
  lua_pushlstring(param_1,ppppuVar4,local_1c);
  if (0xf < local_18) {
    if ((0xfff < local_18 + 1) && (0x1f < (uint)((int)local_2c[0] + (-4 - (int)local_2c[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    FUN_00aef15c();
  }
  luaL_unref(local_40);
  ExceptionList = local_10;
  return 1;
}

