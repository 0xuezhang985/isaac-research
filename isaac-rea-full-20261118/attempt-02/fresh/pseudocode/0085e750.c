/* Static decompiler output; not original source. Address 0x0085e750 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0085e750(undefined4 param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int in_ECX;
  uint uVar13;
  code *pcVar14;
  undefined4 *local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_48 [4];
  undefined4 local_38;
  uint local_34;
  uint local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b03b3f;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  lua_pushvalue(param_1,2,local_18);
  iVar5 = luaL_ref(param_1,0xfff0b9d8);
  local_8 = 0;
  lua_pushvalue(param_1,3);
  iVar6 = luaL_ref(param_1,0xfff0b9d8);
  local_8._0_1_ = 1;
  if (iVar5 == -1) {
LAB_0085e7ff:
    if (iVar6 != -1) {
      FUN_006a80f0(param_1);
      iVar7 = lua_type(param_1,0xffffffff);
      lua_settop(param_1,0xfffffffe);
      if (iVar7 == 4) goto LAB_0085e82e;
    }
    FUN_006a80f0(param_1);
    uVar9 = lua_gettop(param_1);
    iVar7 = lua_type(param_1,uVar9);
    if (iVar7 == 0) {
      local_5c = 0;
    }
    else {
      iVar7 = FUN_0085c590(&DAT_00c829c8,0);
      local_5c = *(int *)(iVar7 + 4);
    }
    lua_settop(param_1,0xfffffffe);
    FUN_006a80f0(param_1);
    local_54 = lua_gettop(param_1);
    iVar8 = lua_type(param_1,local_54);
    iVar7 = 0;
    if (iVar8 != 0) {
      iVar7 = FUN_0085c590(&DAT_00c829a7,1);
      iVar7 = *(int *)(iVar7 + 4);
    }
    lua_settop(param_1,0xfffffffe);
    lua_pushvalue(param_1,4);
    uVar9 = luaL_ref(param_1,0xfff0b9d8);
    bVar1 = false;
    cVar4 = FUN_0085c300();
    if (cVar4 == '\0') {
      lua_pushvalue(param_1,4);
      local_54 = luaL_ref(param_1,0xfff0b9d8);
      bVar1 = true;
      cVar4 = FUN_00872820();
      local_58 = param_1;
      if (cVar4 == '\x01') goto LAB_0085ebfd;
      bVar2 = false;
    }
    else {
LAB_0085ebfd:
      bVar2 = true;
    }
    pcVar14 = luaL_unref_exref;
    if (bVar1) {
      luaL_unref(local_58,0xfff0b9d8,local_54);
    }
    luaL_unref(param_1,0xfff0b9d8,uVar9);
    if (bVar2) {
      FUN_009a3560();
    }
    if ((local_5c != 0) && (iVar7 != 0)) {
      FUN_009a2d20(local_5c,iVar7);
    }
    goto LAB_0085ec63;
  }
  FUN_006a80f0(param_1);
  iVar7 = lua_type(param_1,0xffffffff);
  lua_settop(param_1,0xfffffffe);
  if (iVar7 != 4) goto LAB_0085e7ff;
LAB_0085e82e:
  lua_pushvalue(param_1,5);
  iVar7 = luaL_ref(param_1,0xfff0b9d8);
  bVar1 = false;
  if (iVar7 == -1) {
LAB_0085e8d4:
    bVar2 = true;
  }
  else {
    FUN_006a80f0(param_1);
    iVar8 = lua_type(param_1,0xffffffff);
    lua_settop(param_1,0xfffffffe);
    if (iVar8 == 0) goto LAB_0085e8d4;
    lua_pushvalue(param_1,5);
    local_58 = param_1;
    local_54 = luaL_ref(param_1,0xfff0b9d8);
    bVar1 = true;
    FUN_006a80f0(param_1);
    uVar9 = lua_gettop(param_1);
    iVar8 = lua_toboolean(param_1,uVar9);
    lua_settop(param_1,0xfffffffe);
    bVar2 = false;
    if (iVar8 != 0) goto LAB_0085e8d4;
  }
  if (bVar1) {
    luaL_unref(local_58,0xfff0b9d8,local_54);
  }
  luaL_unref(param_1,0xfff0b9d8,iVar7);
  bVar3 = false;
  bVar1 = false;
  if (bVar2) {
    FUN_009a3560();
  }
  lua_pushvalue(param_1,4);
  uVar9 = luaL_ref(param_1,0xfff0b9d8);
  local_8._0_1_ = 2;
  FUN_006a80f0(param_1);
  uVar10 = lua_gettop(param_1);
  iVar7 = lua_toboolean(param_1,uVar10);
  lua_settop(param_1,0xfffffffe);
  if (iVar6 == -1) {
LAB_0085e9c1:
    local_60 = (undefined4 *)&DAT_00b1a4ec;
  }
  else {
    FUN_006a80f0(param_1);
    iVar8 = lua_type(param_1,0xffffffff);
    lua_settop(param_1,0xfffffffe);
    if (iVar8 == 0) goto LAB_0085e9c1;
    local_60 = (undefined4 *)FUN_00872860(local_48);
    local_8._0_1_ = 3;
    bVar3 = true;
    if (0xf < (uint)local_60[5]) {
      local_60 = (undefined4 *)*local_60;
    }
  }
  if (iVar5 == -1) {
LAB_0085ea17:
    puVar11 = (undefined4 *)&DAT_00b1a4ec;
  }
  else {
    FUN_006a80f0(param_1);
    iVar8 = lua_type(param_1,0xffffffff);
    lua_settop(param_1,0xfffffffe);
    if (iVar8 == 0) goto LAB_0085ea17;
    puVar11 = (undefined4 *)FUN_00872860(local_30);
    local_8._0_1_ = 4;
    local_8._1_3_ = 0;
    bVar1 = true;
    if (0xf < (uint)puVar11[5]) {
      puVar11 = (undefined4 *)*puVar11;
    }
  }
  uVar12 = 0;
  do {
    if (*(char *)(in_ECX + 0x3ed8) == '\0') {
      FUN_00840b00(puVar11,local_60,1,iVar7 != 0);
      break;
    }
    uVar12 = uVar12 + 1;
    in_ECX = in_ECX + 500;
  } while (uVar12 < 6);
  if (bVar1) {
    if (0xf < local_1c) {
      uVar13 = local_1c + 1;
      uVar12 = local_30[0];
      if (0xfff < uVar13) {
        uVar12 = *(uint *)(local_30[0] - 4);
        uVar13 = local_1c + 0x24;
        if (0x1f < (local_30[0] - uVar12) - 4) goto LAB_0085eac1;
      }
      FUN_00aef15c(uVar12,uVar13);
    }
    local_20 = 0;
    local_1c = 0xf;
    local_30[0] = local_30[0] & 0xffffff00;
  }
  if (bVar3) {
    if (0xf < local_34) {
      uVar13 = local_34 + 1;
      uVar12 = local_48[0];
      if (0xfff < uVar13) {
        uVar12 = *(uint *)(local_48[0] - 4);
        uVar13 = local_34 + 0x24;
        if (0x1f < (local_48[0] - uVar12) - 4) {
LAB_0085eac1:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar12,uVar13);
    }
    local_38 = 0;
    local_34 = 0xf;
    local_48[0] = local_48[0] & 0xffffff00;
  }
  pcVar14 = luaL_unref_exref;
  luaL_unref(param_1,0xfff0b9d8,uVar9);
LAB_0085ec63:
  (*pcVar14)(param_1,0xfff0b9d8,iVar6);
  (*pcVar14)(param_1,0xfff0b9d8,iVar5);
  ExceptionList = local_10;
  return 0;
}

