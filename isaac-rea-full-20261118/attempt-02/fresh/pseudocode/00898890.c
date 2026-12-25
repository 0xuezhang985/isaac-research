/* Static decompiler output; not original source. Address 0x00898890 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00898890(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  undefined1 local_dc [24];
  float local_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float local_b4;
  float fStack_b0;
  undefined4 local_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  float local_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 *local_64;
  undefined1 local_60 [24];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  undefined4 local_30;
  int local_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  uint uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b05280;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_64 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7,local_14);
  fVar5 = (float10)luaL_checknumber(param_1,7);
  fStack_6c = (float)fVar5;
  fVar5 = (float10)luaL_checknumber(param_1,6);
  fStack_20 = (float)fVar5;
  fStack_1c = fStack_6c;
  fVar5 = (float10)luaL_checknumber(param_1,5);
  fStack_70 = fStack_20;
  fStack_6c = fStack_1c;
  local_74 = (float)fVar5;
  fVar5 = (float10)luaL_checknumber(param_1,4);
  local_28 = (float)fVar5;
  fStack_24 = local_74;
  fStack_20 = fStack_70;
  fStack_1c = fStack_6c;
  uStack_18 = uStack_68;
  fVar5 = (float10)luaL_checknumber(param_1,3);
  local_a8 = (float)fVar5;
  fStack_a4 = local_28;
  fStack_a0 = fStack_24;
  fStack_9c = fStack_20;
  fStack_98 = fStack_1c;
  uStack_94 = uStack_68;
  fVar5 = (float10)luaL_checknumber(param_1,2);
  fStack_8c = local_a8;
  fStack_88 = fStack_a4;
  fStack_84 = fStack_a0;
  fStack_80 = fStack_9c;
  local_90 = (float)fVar5;
  fStack_7c = fStack_98;
  uStack_78 = uStack_94;
  uVar2 = luaL_checklstring(param_1,1,&uStack_68);
  fStack_1c = 0.0;
  uStack_18 = 0xf;
  local_2c = 0;
  FUN_0040ccd0(uVar2,uStack_68);
  local_8 = 0;
  FUN_0040cf50(&local_2c);
  local_30 = uStack_78;
  local_48 = local_90;
  fStack_44 = fStack_8c;
  fStack_40 = fStack_88;
  fStack_3c = fStack_84;
  local_38 = fStack_80;
  fStack_34 = fStack_7c;
  local_8 = 0xffffffff;
  if (0xf < uStack_18) {
    uVar4 = uStack_18 + 1;
    iVar3 = local_2c;
    if (0xfff < uVar4) {
      iVar3 = *(int *)(local_2c + -4);
      uVar4 = uStack_18 + 0x24;
      if (0x1f < (local_2c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar4);
  }
  local_8 = 1;
  pcVar1 = (code *)*local_64;
  FUN_0040cf50(local_60);
  local_c4 = local_48;
  fStack_c0 = fStack_44;
  fStack_bc = fStack_40;
  fStack_b8 = fStack_3c;
  local_ac = local_30;
  local_b4 = local_38;
  fStack_b0 = fStack_34;
  local_8 = CONCAT31(local_8._1_3_,2);
  (*pcVar1)(local_dc,local_48,fStack_44,fStack_40,fStack_3c,local_38,fStack_34);
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return 0;
}

