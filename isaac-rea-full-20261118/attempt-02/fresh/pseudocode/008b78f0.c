/* Static decompiler output; not original source. Address 0x008b78f0 */

undefined4 FUN_008b78f0(undefined4 param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  float10 fVar19;
  float10 fVar20;
  undefined8 uVar21;
  undefined2 uStack_144;
  undefined2 uStack_126;
  undefined4 uStack_124;
  undefined4 uStack_100;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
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
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_38;
  float fStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  iVar15 = lua_type(param_1,1);
  if (iVar15 != 0) {
    FUN_0085c590(&DAT_00c82a13,0);
  }
  puVar16 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar15 = lua_toboolean(param_1,10);
  _uStack_144 = CONCAT31(stack0xfffffebd,iVar15 != 0);
  uVar21 = luaL_checkinteger(param_1,9);
  iVar15 = lua_toboolean(param_1,8);
  uStack_100 = CONCAT31(uStack_100._1_3_,iVar15 != 0);
  fVar19 = (float10)luaL_checknumber(param_1,7);
  iVar15 = lua_type(param_1,6);
  uVar17 = 0;
  if (iVar15 != 0) {
    iVar15 = FUN_0085c590(&DAT_00c8297a,0);
    uVar17 = *(undefined4 *)(iVar15 + 4);
  }
  puVar18 = (undefined4 *)FUN_008ba900();
  uVar3 = *puVar18;
  uVar4 = puVar18[1];
  uVar5 = puVar18[2];
  uVar6 = puVar18[3];
  uVar7 = puVar18[4];
  uVar8 = puVar18[5];
  uVar9 = puVar18[6];
  uVar10 = puVar18[7];
  uVar1 = *(undefined8 *)(puVar18 + 8);
  uVar2 = puVar18[10];
  iVar15 = lua_type(param_1,4);
  puVar18 = (undefined4 *)0x0;
  if (iVar15 != 0) {
    iVar15 = FUN_0085c590(&DAT_00c8299b,1);
    puVar18 = *(undefined4 **)(iVar15 + 4);
  }
  uVar11 = *puVar18;
  uVar12 = puVar18[1];
  uVar13 = puVar18[2];
  uVar14 = puVar18[3];
  fVar20 = (float10)luaL_checknumber(param_1,3);
  puVar18 = (undefined4 *)FUN_008baa50();
  uStack_88 = *puVar18;
  uStack_84 = puVar18[1];
  uStack_28 = uStack_100;
  uStack_18 = CONCAT44(uStack_124,CONCAT22(uStack_126,uStack_144));
  fStack_80 = (float)fVar20;
  uStack_78 = uVar11;
  uStack_74 = uVar12;
  uStack_70 = uVar13;
  uStack_6c = uVar14;
  uStack_68 = uVar3;
  uStack_64 = uVar4;
  uStack_60 = uVar5;
  uStack_5c = uVar6;
  uStack_58 = uVar7;
  uStack_54 = uVar8;
  uStack_50 = uVar9;
  uStack_4c = uVar10;
  uStack_48 = uVar1;
  uStack_40 = uVar2;
  uStack_38 = uVar17;
  fStack_30 = (float)fVar19;
  uStack_20 = uVar21;
  (*(code *)*puVar16)(&uStack_88,(float)fVar20,uVar11,uVar12,uVar13,uVar14,&uStack_68,uVar17,
                      (float)fVar19,uStack_100,uVar21,CONCAT22(uStack_126,uStack_144));
  return 0;
}

