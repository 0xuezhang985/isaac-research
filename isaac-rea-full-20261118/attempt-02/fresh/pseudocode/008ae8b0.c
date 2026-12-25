/* Static decompiler output; not original source. Address 0x008ae8b0 */

undefined4 FUN_008ae8b0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float10 fVar9;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  
  iVar5 = lua_type(param_1,1);
  if (iVar5 != 0) {
    FUN_0085c590(&DAT_00c829c8,0);
  }
  puVar6 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar9 = (float10)luaL_checknumber(param_1,6);
  iVar5 = lua_type(param_1,5);
  uStack_50 = 0;
  if (iVar5 != 0) {
    iVar5 = FUN_0085c590(&DAT_00c8297a,0);
    uStack_50 = *(undefined4 *)(iVar5 + 4);
  }
  fStack_4c = (float)fVar9;
  uVar7 = luaL_checkinteger(param_1,4);
  fVar3 = fStack_4c;
  uVar1 = uStack_50;
  iVar5 = lua_type(param_1,3);
  puVar8 = (undefined4 *)0x0;
  if (iVar5 != 0) {
    iVar5 = FUN_0085c590(&DAT_00c82980,1);
    puVar8 = *(undefined4 **)(iVar5 + 4);
  }
  uStack_50 = *puVar8;
  fStack_4c = (float)puVar8[1];
  uStack_44 = uVar1;
  fStack_40 = fVar3;
  uStack_48 = uVar7;
  puVar8 = (undefined4 *)FUN_008baa50();
  uStack_3c = uStack_44;
  fStack_40 = (float)uStack_48;
  fVar4 = fStack_4c;
  uVar2 = uStack_50;
  uStack_30 = *puVar8;
  uStack_2c = puVar8[1];
  fStack_18 = fVar3;
  uStack_28 = uStack_50;
  uStack_24 = fStack_4c;
  uStack_20 = uStack_48;
  uStack_1c = uStack_44;
  uStack_48 = uStack_50;
  uStack_44 = fStack_4c;
  fStack_38 = fVar3;
  uStack_50 = uStack_30;
  fStack_4c = (float)uStack_2c;
  iVar5 = (*(code *)*puVar6)(&uStack_50,uVar2,fVar4,uVar7,uVar1,fVar3);
  if (iVar5 == 0) {
    lua_pushnil(param_1);
    return 1;
  }
  puVar6 = (undefined4 *)lua_newuserdata(param_1,8);
  *puVar6 = luabridge::UserdataPtr::vftable;
  puVar6[1] = iVar5;
  lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c829c5);
  lua_setmetatable(param_1,0xfffffffe);
  return 1;
}

