/* Static decompiler output; not original source. Address 0x008ac310 */

undefined4 FUN_008ac310(undefined4 param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  float10 fVar8;
  undefined2 uStack_a2;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar3 = lua_type(param_1,1);
  if (iVar3 != 0) {
    FUN_0085c590(&DAT_00c8297a,0);
  }
  puVar4 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar3 = lua_toboolean(param_1,6);
  uStack_a2 = CONCAT11(uStack_a2._1_1_,iVar3 != 0);
  iVar5 = lua_type(param_1,5);
  if (iVar5 == 0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    iVar5 = FUN_0085c590(&DAT_00c8298c,1);
    puVar7 = *(undefined4 **)(iVar5 + 4);
  }
  uStack_28 = *puVar7;
  uStack_24 = puVar7[1];
  uStack_20 = puVar7[2];
  uStack_1c = puVar7[3];
  uStack_18 = puVar7[4];
  uStack_14 = puVar7[5];
  uStack_10 = puVar7[6];
  uStack_c = puVar7[7];
  uVar1 = *(undefined8 *)(puVar7 + 8);
  uVar2 = puVar7[10];
  fVar8 = (float10)luaL_checknumber(param_1,4);
  uVar6 = luaL_checkinteger(param_1,3);
  puVar7 = (undefined4 *)FUN_008badb0();
  uStack_88 = *puVar7;
  uStack_84 = puVar7[1];
  uStack_80 = puVar7[2];
  uStack_7c = puVar7[3];
  uStack_78 = puVar7[4];
  uStack_74 = puVar7[5];
  uStack_70 = puVar7[6];
  uStack_6c = puVar7[7];
  uStack_58 = uStack_28;
  uStack_54 = uStack_24;
  uStack_50 = uStack_20;
  uStack_4c = uStack_1c;
  uStack_68 = *(undefined8 *)(puVar7 + 8);
  uStack_2c = uStack_a2;
  uStack_48 = uStack_18;
  uStack_44 = uStack_14;
  uStack_40 = uStack_10;
  uStack_3c = uStack_c;
  uStack_60 = uVar6;
  fStack_5c = (float)fVar8;
  uStack_38 = uVar1;
  uStack_30 = uVar2;
  (*(code *)*puVar4)(&uStack_88,uVar6,(float)fVar8,uStack_28,uStack_24,uStack_20,uStack_1c,uStack_18
                     ,uStack_14,uStack_10,uStack_c,uVar1,uVar2,iVar3 != 0);
  return 0;
}

