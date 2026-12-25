/* Static decompiler output; not original source. Address 0x008b1c80 */

undefined4 * FUN_008b1c80(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *in_ECX;
  undefined4 uVar9;
  float10 fVar10;
  undefined2 uStack_6e;
  undefined4 uStack_64;
  
  iVar5 = lua_toboolean(param_1,7);
  uStack_6e = CONCAT11(uStack_6e._1_1_,iVar5 != 0);
  iVar5 = lua_type(param_1,6);
  if (iVar5 == 0) {
    uVar9 = 0;
  }
  else {
    iVar5 = FUN_0085c590(&DAT_00c8297a,0);
    uVar9 = *(undefined4 *)(iVar5 + 4);
  }
  uStack_64 = CONCAT22(uStack_64._2_2_,uStack_6e);
  puVar6 = (undefined4 *)FUN_008baa50();
  uVar1 = *puVar6;
  uVar2 = puVar6[1];
  uVar7 = luaL_checkinteger(param_1,4);
  fVar10 = (float10)luaL_checknumber(param_1,3);
  puVar6 = (undefined4 *)FUN_008baa50();
  uVar3 = *puVar6;
  uVar4 = puVar6[1];
  uVar8 = luaL_checkinteger(param_1,1);
  in_ECX[1] = uVar3;
  in_ECX[2] = uVar4;
  in_ECX[3] = (float)fVar10;
  in_ECX[4] = uVar7;
  *in_ECX = uVar8;
  in_ECX[5] = uVar1;
  in_ECX[6] = uVar2;
  in_ECX[7] = uVar9;
  in_ECX[8] = uStack_64;
  return in_ECX;
}

