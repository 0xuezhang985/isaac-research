/* Static decompiler output; not original source. Address 0x008986d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008986d0(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_ac [24];
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 *local_6c;
  undefined1 local_68 [24];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05230;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_6c = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7,local_14);
  puVar2 = (undefined4 *)FUN_008ba1e0(param_1);
  uVar3 = luaL_checklstring(param_1,1,&local_70);
  local_1c = 0;
  local_18 = 0xf;
  local_2c[0] = 0;
  FUN_0040ccd0(uVar3,local_70);
  local_8 = 0;
  FUN_0040cf50(local_2c);
  local_50 = *puVar2;
  uStack_4c = puVar2[1];
  uStack_48 = puVar2[2];
  uStack_44 = puVar2[3];
  local_30 = puVar2[8];
  local_40 = puVar2[4];
  uStack_3c = puVar2[5];
  uStack_38 = puVar2[6];
  uStack_34 = puVar2[7];
  local_8 = 0xffffffff;
  if (0xf < local_18) {
    uVar5 = local_18 + 1;
    iVar4 = local_2c[0];
    if (0xfff < uVar5) {
      iVar4 = *(int *)(local_2c[0] + -4);
      uVar5 = local_18 + 0x24;
      if (0x1f < (local_2c[0] - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar5);
  }
  local_8 = 1;
  pcVar1 = (code *)*local_6c;
  FUN_0040cf50(local_68);
  local_74 = local_30;
  local_94 = local_50;
  uStack_90 = uStack_4c;
  uStack_8c = uStack_48;
  uStack_88 = uStack_44;
  local_84 = local_40;
  uStack_80 = uStack_3c;
  uStack_7c = uStack_38;
  uStack_78 = uStack_34;
  local_8 = CONCAT31(local_8._1_3_,2);
  (*pcVar1)(local_ac,local_50,uStack_4c,uStack_48,uStack_44,local_40,uStack_3c,uStack_38,uStack_34);
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return 0;
}

