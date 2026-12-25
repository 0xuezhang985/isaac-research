/* Static decompiler output; not original source. Address 0x008ac240 */

undefined4 FUN_008ac240(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined2 uStack_7e;
  undefined4 uStack_74;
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
  iVar1 = lua_toboolean(param_1,4);
  uStack_7e = CONCAT11(uStack_7e._1_1_,iVar1 != 0);
  uVar3 = luaL_checkinteger(param_1,3);
  uStack_74 = CONCAT22(uStack_74._2_2_,uStack_7e);
  puVar4 = (undefined4 *)FUN_008badb0();
  uStack_40 = *puVar4;
  uStack_3c = puVar4[1];
  uStack_38 = puVar4[2];
  uStack_34 = puVar4[3];
  uStack_30 = puVar4[4];
  uStack_2c = puVar4[5];
  uStack_28 = puVar4[6];
  uStack_24 = puVar4[7];
  uStack_50 = (undefined4)*(undefined8 *)(puVar4 + 8);
  uStack_4c = (undefined4)((ulonglong)*(undefined8 *)(puVar4 + 8) >> 0x20);
  uStack_20 = uStack_50;
  uStack_1c = uStack_4c;
  uStack_14 = uStack_74;
  uStack_18 = uVar3;
  (*(code *)*puVar2)(&uStack_40,uVar3,uStack_74);
  return 0;
}

