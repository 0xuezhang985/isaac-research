
undefined4 FUN_008ab920(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  float10 fVar13;
  undefined8 uVar14;
  undefined4 uStack_e4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar9 = lua_type(param_1,1);
  if (iVar9 != 0) {
    FUN_0085c590(&DAT_00c8297a,0);
  }
  puVar10 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar11 = luaL_checkinteger(param_1,5);
  puVar12 = (undefined4 *)FUN_008badb0();
  uStack_60 = *puVar12;
  uStack_5c = puVar12[1];
  uStack_58 = puVar12[2];
  uStack_54 = puVar12[3];
  uStack_50 = puVar12[4];
  uStack_4c = puVar12[5];
  uStack_48 = puVar12[6];
  uStack_44 = puVar12[7];
  uStack_20 = *(undefined8 *)(puVar12 + 8);
  uStack_14 = uStack_e4;
  uStack_18 = uVar11;
  uVar14 = luaL_checkinteger(param_1,3);
  uVar7 = uStack_5c;
  uVar6 = uStack_60;
  uStack_d0 = uStack_58;
  uStack_cc = uStack_54;
  uStack_c8 = uStack_50;
  uStack_c4 = uStack_4c;
  uStack_c0 = uStack_48;
  uStack_bc = uStack_44;
  uStack_b8 = (undefined4)uStack_20;
  uStack_b4 = uStack_20._4_4_;
  uStack_b0 = uStack_18;
  uStack_ac = uStack_14;
  fVar13 = (float10)luaL_checknumber(param_1,2);
  uStack_ac = uStack_b4;
  uStack_b0 = uStack_b8;
  uVar5 = uStack_bc;
  uVar4 = uStack_c0;
  uVar3 = uStack_c4;
  uVar2 = uStack_c8;
  uVar1 = uStack_cc;
  uVar11 = uStack_d0;
  uStack_90 = uVar6;
  uStack_8c = uVar7;
  fStack_a0 = (float)fVar13;
  uStack_88 = uStack_d0;
  uStack_84 = uStack_cc;
  uStack_80 = uStack_c8;
  uStack_7c = uStack_c4;
  uStack_78 = CONCAT44(uStack_bc,uStack_c0);
  uStack_70 = uStack_b8;
  uStack_6c = uStack_b4;
  uStack_68 = uStack_18;
  uStack_64 = uStack_14;
  uStack_d0 = uVar6;
  uStack_cc = uVar7;
  uStack_c8 = uVar11;
  uStack_c4 = uVar1;
  uStack_c0 = uVar2;
  uStack_bc = uVar3;
  uStack_b8 = uVar4;
  uStack_b4 = uVar5;
  uStack_a8 = uStack_18;
  uStack_a4 = uStack_14;
  uStack_98 = uVar14;
  cVar8 = (*(code *)*puVar10)(fStack_a0,uVar14,&uStack_d0,uStack_18);
  lua_pushboolean(param_1,cVar8 != '\0');
  return 1;
}

