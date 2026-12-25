/* Static decompiler output; not original source. Address 0x008abc80 */

undefined4 FUN_008abc80(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 auStack_69 [3];
  undefined2 uStack_66;
  undefined1 uStack_51;
  undefined1 uStack_50;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_14;
  undefined4 uStack_c;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 != 0) {
    FUN_0085c590(&DAT_00c8297a,0);
  }
  puVar3 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_toboolean(param_1,6);
  uStack_66 = CONCAT11(uStack_66._1_1_,iVar2 != 0);
  iVar4 = lua_toboolean(param_1,5);
  auStack_69._1_2_ = uStack_66;
  auStack_69[0] = iVar4 != 0;
  uVar5 = luaL_checkinteger(param_1,4);
  uVar6 = luaL_checkinteger(param_1,3);
  uVar1 = CONCAT13(uStack_51,CONCAT12(uStack_66._1_1_,auStack_69._0_2_));
  puVar7 = (undefined4 *)FUN_008ba900();
  uStack_40 = *puVar7;
  uStack_3c = puVar7[1];
  uStack_38 = puVar7[2];
  uStack_34 = puVar7[3];
  uStack_30 = puVar7[4];
  uStack_2c = puVar7[5];
  uStack_28 = puVar7[6];
  uStack_24 = puVar7[7];
  uStack_20 = *(undefined8 *)(puVar7 + 8);
  uStack_18 = puVar7[10];
  uStack_14 = CONCAT44(uVar5,uVar6);
  uStack_c = uVar1;
  (*(code *)*puVar3)(&uStack_40,uVar6,uVar5,uVar1,
                     CONCAT13(uStack_50,CONCAT12(uStack_51,CONCAT11(uStack_66._1_1_,iVar2 != 0))));
  return 0;
}

