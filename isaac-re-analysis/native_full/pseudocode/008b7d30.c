/* Static decompiler output; not original source. Address 0x008b7d30 */

undefined4 FUN_008b7d30(undefined4 param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float10 fVar7;
  float10 fVar8;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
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
    FUN_0085c590(&DAT_00c82a13,0);
  }
  puVar4 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  puVar5 = (undefined4 *)FUN_008ba900();
  uStack_28 = *puVar5;
  uStack_24 = puVar5[1];
  uStack_20 = puVar5[2];
  uStack_1c = puVar5[3];
  uStack_18 = puVar5[4];
  uStack_14 = puVar5[5];
  uStack_10 = puVar5[6];
  uStack_c = puVar5[7];
  uVar1 = *(undefined8 *)(puVar5 + 8);
  uVar2 = puVar5[10];
  uVar6 = luaL_checkinteger(param_1,6);
  fVar7 = (float10)luaL_checknumber(param_1,5);
  iVar3 = lua_type(param_1,4);
  if (iVar3 == 0) {
    uStack_64 = 0;
  }
  else {
    iVar3 = FUN_0085c590(&DAT_00c8297a,0);
    uStack_64 = *(undefined4 *)(iVar3 + 4);
  }
  fVar8 = (float10)luaL_checknumber(param_1,3);
  puVar5 = (undefined4 *)FUN_008baa50();
  uStack_70 = *puVar5;
  uStack_6c = puVar5[1];
  uStack_58 = uStack_28;
  uStack_54 = uStack_24;
  uStack_50 = uStack_20;
  uStack_4c = uStack_1c;
  uStack_48 = uStack_18;
  uStack_44 = uStack_14;
  uStack_40 = uStack_10;
  uStack_3c = uStack_c;
  fStack_68 = (float)fVar8;
  fStack_60 = (float)fVar7;
  uStack_5c = uVar6;
  uStack_38 = uVar1;
  uStack_30 = uVar2;
  (*(code *)*puVar4)(&uStack_70,(float)fVar8,uStack_64,(float)fVar7,uVar6,&uStack_58);
  return 0;
}

