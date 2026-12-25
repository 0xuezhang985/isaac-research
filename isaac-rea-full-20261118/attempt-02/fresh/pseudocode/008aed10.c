/* Static decompiler output; not original source. Address 0x008aed10 */

undefined4 FUN_008aed10(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
  float *pfVar10;
  float10 fVar11;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  
  iVar6 = lua_type(param_1,1);
  if (iVar6 != 0) {
    FUN_0085c590(&DAT_00c829c8,0);
  }
  puVar7 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar11 = (float10)luaL_checknumber(param_1,8);
  fStack_90 = (float)fVar11;
  iVar6 = lua_type(param_1,7);
  fStack_60 = 0.0;
  if (iVar6 != 0) {
    iVar6 = FUN_0085c590(&DAT_00c8297a,0);
    fStack_60 = *(float *)(iVar6 + 4);
  }
  fStack_5c = fStack_90;
  iVar6 = lua_toboolean(param_1,6);
  fStack_88 = fStack_5c;
  uStack_84 = fStack_8c;
  fStack_90 = (float)CONCAT31(fStack_90._1_3_,iVar6 != 0);
  fStack_8c = fStack_60;
  iVar6 = lua_toboolean(param_1,5);
  fStack_60 = (float)CONCAT31(fStack_60._1_3_,iVar6 != 0);
  fStack_5c = fStack_90;
  fStack_58 = fStack_8c;
  fStack_54 = fStack_88;
  uStack_50 = uStack_84;
  puVar8 = (undefined4 *)FUN_008baa50();
  uVar3 = uStack_84;
  uStack_30 = *puVar8;
  uStack_2c = puVar8[1];
  uStack_28 = fStack_60;
  fStack_24 = fStack_5c;
  uStack_20 = fStack_58;
  fStack_1c = fStack_54;
  fVar9 = (float)luaL_checkinteger(param_1,3);
  uStack_74 = uVar3;
  fStack_8c = (float)uStack_30;
  fStack_88 = (float)uStack_2c;
  uStack_84 = uStack_28;
  fStack_80 = fStack_24;
  uStack_7c = fStack_58;
  fStack_78 = fStack_54;
  fStack_90 = fVar9;
  pfVar10 = (float *)FUN_008baa50();
  uStack_6c = uStack_74;
  fStack_70 = fStack_78;
  uVar5 = uStack_7c;
  fVar4 = fStack_80;
  uVar3 = uStack_84;
  fVar2 = fStack_88;
  fVar1 = fStack_8c;
  fStack_48 = fStack_80;
  uStack_44 = uStack_7c;
  fStack_40 = fStack_78;
  uStack_3c = uStack_74;
  fStack_60 = *pfVar10;
  fStack_5c = pfVar10[1];
  fStack_58 = fStack_90;
  fStack_54 = fStack_8c;
  uStack_50 = fStack_88;
  uStack_4c = uStack_84;
  _fStack_8c = CONCAT44(fStack_90,fStack_5c);
  uStack_84 = fVar1;
  fStack_80 = fVar2;
  uStack_7c = uVar3;
  fStack_78 = fVar4;
  uStack_74 = uVar5;
  fStack_90 = fStack_60;
  iVar6 = (*(code *)*puVar7)(&fStack_90,fVar9,&uStack_84,uStack_28,fVar4,uVar5,fStack_70);
  if (iVar6 == 0) {
    lua_pushnil(param_1);
    return 1;
  }
  puVar7 = (undefined4 *)lua_newuserdata(param_1,8);
  *puVar7 = luabridge::UserdataPtr::vftable;
  puVar7[1] = iVar6;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c829dd);
  lua_setmetatable(param_1,0xfffffffe);
  return 1;
}

