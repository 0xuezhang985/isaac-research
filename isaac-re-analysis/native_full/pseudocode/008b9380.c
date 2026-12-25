/* Static decompiler output; not original source. Address 0x008b9380 */

undefined4 FUN_008b9380(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float10 fVar10;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar6 = lua_type(param_1,1);
  if (iVar6 != 0) {
    FUN_0085c590(&DAT_00c82a13,0);
  }
  puVar7 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  puVar8 = (undefined4 *)FUN_008bb070();
  uVar1 = *puVar8;
  uVar5 = puVar8[4];
  uVar2 = puVar8[1];
  uVar3 = puVar8[2];
  uVar4 = puVar8[3];
  uVar9 = luaL_checkinteger(param_1,3);
  fVar10 = (float10)luaL_checknumber(param_1,2);
  uStack_20 = uVar1;
  uStack_1c = uVar2;
  uStack_18 = uVar3;
  uStack_14 = uVar4;
  uStack_10 = uVar5;
  (*(code *)*puVar7)((float)fVar10,uVar9,&uStack_20);
  return 0;
}

