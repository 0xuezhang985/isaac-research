/* Static decompiler output; not original source. Address 0x008b7b70 */

undefined4 FUN_008b7b70(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  float *pfVar13;
  float10 fVar14;
  undefined4 uStack_b0;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar9 = lua_type(param_1,1);
  if (iVar9 != 0) {
    FUN_0085c590(&DAT_00c82a13,0);
  }
  puVar10 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar14 = (float10)luaL_checknumber(param_1,6);
  iVar9 = lua_type(param_1,5);
  uVar11 = 0;
  if (iVar9 != 0) {
    iVar9 = FUN_0085c590(&DAT_00c8297a,0);
    uVar11 = *(undefined4 *)(iVar9 + 4);
  }
  iVar9 = lua_type(param_1,4);
  puVar12 = (undefined4 *)0x0;
  if (iVar9 != 0) {
    iVar9 = FUN_0085c590(&DAT_00c8299b,1);
    puVar12 = *(undefined4 **)(iVar9 + 4);
  }
  uVar1 = *puVar12;
  uVar2 = puVar12[1];
  uVar3 = puVar12[2];
  uVar4 = puVar12[3];
  uStack_18 = uStack_b0;
  uStack_20 = uVar11;
  fStack_1c = (float)fVar14;
  fVar14 = (float10)luaL_checknumber(param_1,3);
  fStack_90 = (float)fVar14;
  uStack_78 = uStack_20;
  fStack_74 = fStack_1c;
  uStack_70 = uStack_18;
  fStack_6c = (float)uStack_14;
  fStack_88 = (float)uVar1;
  uStack_84 = uVar2;
  uStack_80 = uVar3;
  uStack_7c = uVar4;
  pfVar13 = (float *)FUN_008baa50();
  fStack_6c = fStack_74;
  uStack_70 = uStack_78;
  uVar8 = uStack_7c;
  uVar7 = uStack_80;
  uVar11 = uStack_84;
  fVar6 = fStack_88;
  fVar5 = fStack_90;
  fStack_60 = *pfVar13;
  fStack_5c = pfVar13[1];
  uStack_48 = CONCAT44(uStack_7c,uStack_80);
  fStack_58 = fStack_90;
  uStack_54 = fStack_8c;
  uStack_50 = fStack_88;
  uStack_4c = uStack_84;
  uStack_40 = uStack_78;
  fStack_3c = fStack_74;
  uStack_38 = uStack_18;
  uStack_34 = uStack_14;
  fStack_88 = fStack_90;
  uStack_84 = fStack_8c;
  uStack_80 = fVar6;
  uStack_7c = uVar11;
  uStack_78 = uVar7;
  fStack_74 = (float)uVar8;
  uStack_68 = uStack_18;
  uStack_64 = uStack_14;
  fStack_90 = fStack_60;
  fStack_8c = fStack_5c;
  (*(code *)*puVar10)(&fStack_90,fVar5,uVar1,uVar2,uVar3,uVar4,uStack_20,fStack_1c);
  return 0;
}

