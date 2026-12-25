/* Static decompiler output; not original source. Address 0x008ac4d0 */

undefined4 FUN_008ac4d0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 uStack_85;
  undefined1 auStack_83 [14];
  undefined1 uStack_75;
  undefined1 uStack_74;
  undefined4 uStack_50;
  undefined4 uStack_4c;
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
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c8297a,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_toboolean(param_1,5);
  uStack_85 = CONCAT11(uStack_85._1_1_,iVar1 != 0);
  iVar3 = lua_toboolean(param_1,4);
  auStack_83._1_2_ = uStack_85;
  auStack_83[0] = iVar3 != 0;
  uVar4 = luaL_checkinteger(param_1,3);
  puVar5 = (undefined4 *)FUN_008badb0();
  uStack_40 = *puVar5;
  uStack_3c = puVar5[1];
  uStack_38 = puVar5[2];
  uStack_34 = puVar5[3];
  uStack_30 = puVar5[4];
  uStack_2c = puVar5[5];
  uStack_28 = puVar5[6];
  uStack_24 = puVar5[7];
  uStack_14 = CONCAT13(uStack_75,CONCAT12(uStack_85._1_1_,auStack_83._0_2_));
  uStack_50 = (undefined4)*(undefined8 *)(puVar5 + 8);
  uStack_4c = (undefined4)((ulonglong)*(undefined8 *)(puVar5 + 8) >> 0x20);
  uStack_20 = uStack_50;
  uStack_1c = uStack_4c;
  uStack_18 = uVar4;
  (*(code *)*puVar2)(&uStack_40,uVar4,uStack_14,
                     CONCAT13(uStack_74,CONCAT12(uStack_75,CONCAT11(uStack_85._1_1_,iVar1 != 0))));
  return 0;
}

