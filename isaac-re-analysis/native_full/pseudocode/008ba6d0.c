/* Static decompiler output; not original source. Address 0x008ba6d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008ba6d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  int local_34;
  undefined2 local_2e;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af828d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_34 = in_ECX;
  iVar1 = lua_toboolean(param_1,3,local_14);
  local_2e = CONCAT11(local_2e._1_1_,iVar1 != 0);
  uVar2 = luaL_checklstring(param_1,2,&local_34);
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  FUN_0040ccd0(uVar2,local_34);
  local_8 = 0;
  FUN_0040cf50(local_2c);
  *(undefined2 *)(in_ECX + 0x18) = local_2e;
  if (0xf < local_18) {
    uVar3 = local_18 + 1;
    iVar1 = local_2c[0];
    if (0xfff < uVar3) {
      iVar1 = *(int *)(local_2c[0] + -4);
      uVar3 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar1) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar1,uVar3);
  }
  ExceptionList = local_10;
  return;
}

