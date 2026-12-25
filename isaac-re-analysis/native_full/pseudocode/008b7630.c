/* Static decompiler output; not original source. Address 0x008b7630 */

undefined4 FUN_008b7630(undefined4 param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  undefined8 uVar13;
  undefined2 uStack_11a;
  undefined2 uStack_106;
  undefined4 uStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  float fStack_70;
  float fStack_6c;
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
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar6 = lua_type(param_1,1);
  if (iVar6 != 0) {
    FUN_0085c590(&DAT_00c82a13,0);
  }
  puVar7 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar6 = lua_toboolean(param_1,9);
  uStack_11a = CONCAT11(uStack_11a._1_1_,iVar6 != 0);
  uVar13 = luaL_checkinteger(param_1,8);
  iVar6 = lua_type(param_1,7);
  puVar8 = (undefined4 *)0x0;
  if (iVar6 != 0) {
    iVar6 = FUN_0085c590(&DAT_00c8299b,1);
    puVar8 = *(undefined4 **)(iVar6 + 4);
  }
  uStack_20 = *puVar8;
  uStack_1c = puVar8[1];
  uStack_18 = puVar8[2];
  uStack_14 = puVar8[3];
  iVar6 = lua_type(param_1,6);
  uVar9 = 0;
  if (iVar6 != 0) {
    iVar6 = FUN_0085c590(&DAT_00c8297a,0);
    uVar9 = *(undefined4 *)(iVar6 + 4);
  }
  uVar5 = uStack_14;
  uVar4 = uStack_18;
  uVar3 = uStack_1c;
  uVar2 = uStack_20;
  iVar6 = lua_toboolean(param_1,5);
  uStack_c0 = CONCAT31(uStack_c0._1_3_,iVar6 != 0);
  fVar11 = (float10)luaL_checknumber(param_1,4);
  fVar12 = (float10)luaL_checknumber(param_1,3);
  uStack_64 = uStack_fc;
  fStack_60 = (float)uStack_c0;
  uStack_5c = uStack_bc;
  fStack_70 = (float)fVar12;
  uStack_54 = uStack_fc;
  uStack_50 = uVar2;
  uStack_4c = uVar3;
  uStack_48 = uVar4;
  uStack_44 = uVar5;
  fStack_68 = (float)fVar11;
  uStack_58 = (float)uVar9;
  uStack_38._0_4_ = CONCAT22(uStack_106,uStack_11a);
  uStack_38._4_4_ = uStack_104;
  uStack_40 = uVar13;
  pfVar10 = (float *)FUN_008baa50();
  uStack_2c = uStack_38._4_4_;
  uStack_30 = (undefined4)uStack_38;
  uVar13 = uStack_40;
  uVar3 = uStack_44;
  uVar2 = uStack_48;
  uStack_44 = uStack_4c;
  uStack_48 = uStack_50;
  uStack_4c = uStack_54;
  uStack_50 = uStack_58;
  uStack_54 = uStack_5c;
  uStack_58 = fStack_60;
  uStack_5c = uStack_64;
  fStack_60 = fStack_68;
  fVar1 = fStack_70;
  fStack_68 = fStack_70;
  uStack_64 = fStack_6c;
  uStack_38 = uStack_40;
  fStack_70 = *pfVar10;
  fStack_6c = pfVar10[1];
  uStack_40 = CONCAT44(uVar3,uVar2);
  (*(code *)*puVar7)(&fStack_70,fVar1,(float)fVar11,uStack_58,uVar9,uStack_48,uStack_44,uVar2,uVar3,
                     uVar13,uStack_30);
  return 0;
}

