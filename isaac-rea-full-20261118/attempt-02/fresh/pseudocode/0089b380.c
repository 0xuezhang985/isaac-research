/* Static decompiler output; not original source. Address 0x0089b380 */

undefined4 FUN_0089b380(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar7 = (float10)luaL_checknumber(param_1,5);
  iVar4 = lua_toboolean(param_1,4);
  uStack_70 = CONCAT31(uStack_70._1_3_,iVar4 != 0);
  fStack_6c = (float)fVar7;
  iVar4 = lua_type(param_1,3);
  puVar5 = (undefined4 *)0x0;
  if (iVar4 != 0) {
    iVar4 = FUN_0085c590(&DAT_00c82980,1);
    puVar5 = *(undefined4 **)(iVar4 + 4);
  }
  uStack_50 = *puVar5;
  uStack_4c = puVar5[1];
  uStack_48 = CONCAT44(fStack_6c,uStack_70);
  iVar4 = lua_type(param_1,2);
  if (iVar4 == 0) {
    uVar6 = 0;
  }
  else {
    iVar4 = FUN_0085c590(&DAT_00c8297a,0);
    uVar6 = *(undefined4 *)(iVar4 + 4);
  }
  fStack_6c = (float)uStack_50;
  uStack_68 = uStack_4c;
  uStack_64 = (undefined4)uStack_48;
  uStack_60 = uStack_48._4_4_;
  uStack_5c = uStack_74;
  uStack_70 = uVar6;
  puVar5 = (undefined4 *)FUN_008baa50();
  uStack_54 = uStack_5c;
  uStack_58 = uStack_60;
  uVar2 = uStack_64;
  uVar1 = uStack_68;
  uStack_30 = *puVar5;
  uStack_2c = puVar5[1];
  uStack_28 = uStack_70;
  uStack_24 = fStack_6c;
  uStack_20 = uStack_68;
  uStack_1c = uStack_64;
  uStack_18 = CONCAT44(uStack_5c,uStack_60);
  uStack_68 = uStack_70;
  uStack_64 = fStack_6c;
  uStack_60 = uVar1;
  uStack_5c = uVar2;
  uStack_70 = uStack_30;
  fStack_6c = (float)uStack_2c;
  iVar4 = (*(code *)*puVar3)(&uStack_70,uVar6,uStack_50,uStack_4c,(undefined4)uStack_48,
                             uStack_48._4_4_);
  if (iVar4 != 0) {
    puVar5 = (undefined4 *)lua_newuserdata(param_1,8);
    *puVar5 = luabridge::UserdataPtr::vftable;
    puVar5[1] = iVar4;
    lua_rawgetp(param_1,0xfff0b9d8,&DAT_00c829d7);
    lua_setmetatable(param_1,0xfffffffe);
    return 1;
  }
  lua_pushnil(param_1);
  return 1;
}

