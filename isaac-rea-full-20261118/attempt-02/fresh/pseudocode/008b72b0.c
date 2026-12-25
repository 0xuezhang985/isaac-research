/* Static decompiler output; not original source. Address 0x008b72b0 */

undefined4 FUN_008b72b0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 uStack_b4;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar9 = lua_type(param_1,1);
  if (iVar9 != 0) {
    FUN_0085c590(&DAT_00c82a13,0);
  }
  puVar10 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar11 = luaL_checkinteger(param_1,8);
  uVar12 = luaL_checkinteger(param_1,7);
  iVar9 = lua_type(param_1,6);
  uVar13 = 0;
  if (iVar9 != 0) {
    iVar9 = FUN_0085c590(&DAT_00c8297a,1);
    uVar13 = *(undefined4 *)(iVar9 + 4);
  }
  puVar14 = (undefined4 *)FUN_008baa50();
  uVar1 = *puVar14;
  uVar2 = puVar14[1];
  puVar14 = (undefined4 *)FUN_008baa50();
  uVar3 = *puVar14;
  uVar4 = puVar14[1];
  uStack_54 = uStack_b4;
  uStack_68 = uVar1;
  uStack_64 = uVar2;
  uStack_60 = uVar13;
  uStack_5c = uVar12;
  uStack_58 = uVar11;
  uVar15 = luaL_checkinteger(param_1,3);
  uVar6 = uStack_58;
  uVar2 = uStack_5c;
  uVar12 = uStack_60;
  uVar11 = uStack_64;
  uVar13 = uStack_68;
  uStack_40 = luaL_checkinteger(param_1,2);
  uVar8 = uStack_54;
  uVar7 = uStack_58;
  uVar5 = uStack_5c;
  uVar1 = uStack_60;
  uStack_30 = uVar13;
  uStack_2c = uVar11;
  uStack_28 = uVar12;
  uStack_24 = uVar2;
  uStack_20 = uVar6;
  uStack_1c = uStack_54;
  uStack_60 = uVar13;
  uStack_5c = uVar11;
  _uStack_58 = CONCAT44(uVar2,uVar12);
  uStack_50 = CONCAT44(uVar8,uVar6);
  uStack_68 = uVar3;
  uStack_64 = uVar4;
  uStack_3c = uVar15;
  uStack_38 = uVar3;
  uStack_34 = uVar4;
  iVar9 = (*(code *)*puVar10)(uStack_40,uVar15,&uStack_68,&uStack_60,uVar1,uVar5,uVar7);
  if (iVar9 == 0) {
    lua_pushnil(param_1);
    return 1;
  }
  puVar10 = (undefined4 *)lua_newuserdata(param_1,8);
  *puVar10 = luabridge::UserdataPtr::vftable;
  puVar10[1] = iVar9;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c8297a);
  lua_setmetatable(param_1,0xfffffffe);
  return 1;
}

