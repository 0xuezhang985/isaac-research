/* Static decompiler output; not original source. Address 0x008b3d60 */

undefined4 FUN_008b3d60(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uStack_a0;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar5 = lua_type(param_1,1);
  if (iVar5 != 0) {
    FUN_0085c590(&DAT_00c82a07,1);
  }
  puVar6 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar5 = lua_type(param_1,8);
  if (iVar5 == 0) {
    uStack_a0 = 0;
  }
  else {
    iVar5 = FUN_0085c590(&DAT_00c82980,0);
    uStack_a0 = *(undefined4 *)(iVar5 + 4);
  }
  iVar5 = lua_toboolean(param_1,7);
  uStack_90 = CONCAT31(uStack_90._1_3_,iVar5 != 0);
  iVar5 = lua_toboolean(param_1,6);
  uStack_5c = uStack_90;
  uStack_58 = uStack_a0;
  uStack_54 = uStack_94;
  uStack_60 = CONCAT31(uStack_60._1_3_,iVar5 != 0);
  uVar7 = luaL_checkinteger(param_1,5);
  uVar3 = uStack_58;
  uVar2 = uStack_5c;
  uVar1 = uStack_60;
  uStack_30 = luaL_checkinteger(param_1,4);
  uStack_28 = uVar1;
  uStack_24 = uVar2;
  uStack_20 = uVar3;
  uStack_1c = uStack_54;
  uStack_2c = uVar7;
  puVar8 = (undefined4 *)FUN_008baa50();
  uStack_60 = *puVar8;
  uStack_5c = puVar8[1];
  uStack_58 = uStack_30;
  uStack_54 = uStack_2c;
  uStack_50._0_4_ = uStack_28;
  uStack_50._4_4_ = uStack_24;
  uStack_48 = uStack_20;
  uStack_44 = uStack_1c;
  puVar8 = (undefined4 *)FUN_008baa50();
  uStack_3c = uStack_44;
  uStack_40 = uStack_48;
  uVar7 = uStack_50._4_4_;
  uVar3 = (undefined4)uStack_50;
  uVar2 = uStack_54;
  uVar1 = uStack_58;
  uStack_54 = uStack_5c;
  _uStack_5c = CONCAT44(uStack_60,puVar8[1]);
  _uStack_48 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  uStack_60 = *puVar8;
  uStack_50 = CONCAT44(uVar2,uVar1);
  cVar4 = (*(code *)*puVar6)(&uStack_60,&uStack_58,uStack_30,uStack_2c,uVar3,uVar7,uStack_40);
  lua_pushboolean(param_1,cVar4 != '\0');
  return 1;
}

