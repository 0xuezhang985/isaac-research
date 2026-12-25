/* Static decompiler output; not original source. Address 0x008982a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008982a0(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_6c [24];
  undefined2 local_54;
  undefined4 local_50;
  undefined2 local_4a;
  undefined1 local_48 [24];
  undefined4 local_30;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0519d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7,local_14);
  iVar3 = lua_toboolean(param_1,2);
  local_4a = CONCAT11(local_4a._1_1_,iVar3 != 0);
  uVar4 = luaL_checklstring(param_1,1,&local_50);
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  FUN_0040ccd0(uVar4,local_50);
  local_8 = 0;
  FUN_0040cf50(local_2c);
  local_8 = 0xffffffff;
  local_30 = CONCAT22(local_30._2_2_,local_4a);
  if (0xf < local_18) {
    uVar5 = local_18 + 1;
    iVar3 = local_2c[0];
    if (0xfff < uVar5) {
      iVar3 = *(int *)(local_2c[0] + -4);
      uVar5 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar5);
  }
  local_8 = 1;
  pcVar1 = (code *)*puVar2;
  FUN_0040cf50(local_48);
  local_54 = (undefined2)local_30;
  local_8 = CONCAT31(local_8._1_3_,2);
  (*pcVar1)(local_6c,local_30);
  FUN_0040d040();
  FUN_0085bfd0();
  FUN_0040d040();
  ExceptionList = local_10;
  return 1;
}

