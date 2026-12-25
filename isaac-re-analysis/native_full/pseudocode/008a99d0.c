/* Static decompiler output; not original source. Address 0x008a99d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008a99d0(undefined4 param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [28];
  undefined4 local_34;
  undefined1 local_30 [4];
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05435;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar3 = lua_type(param_1,1,local_14);
  if (iVar3 != 0) {
    FUN_0085c590(&DAT_00c8298f,0);
  }
  puVar4 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar5 = luaL_checklstring(param_1,3,&local_58);
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  FUN_0040ccd0(uVar5,local_58);
  local_8 = 0;
  FUN_0040cf50(local_2c);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar6 = local_18 + 1;
    iVar3 = local_2c[0];
    if (0xfff < uVar6) {
      iVar3 = *(int *)(local_2c[0] + -4);
      uVar6 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar6);
  }
  local_8 = 1;
  local_34 = luaL_checkinteger(param_1,2);
  FUN_0040cf50(local_50);
  FUN_0040d040();
  local_8 = 2;
  pcVar1 = (code *)*puVar4;
  local_54 = local_34;
  FUN_0040cf50(local_30);
  local_8 = CONCAT31(local_8._1_3_,3);
  cVar2 = (*pcVar1)(local_54,local_50);
  FUN_0040d040();
  lua_pushboolean(param_1,cVar2 != '\0');
  FUN_0040d040();
  ExceptionList = local_10;
  return 1;
}

