/* Static decompiler output; not original source. Address 0x008b9ee0 */

undefined4 * FUN_008b9ee0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *in_ECX;
  undefined4 uVar10;
  undefined4 uStack_64;
  
  iVar5 = lua_type(param_1,6);
  if (iVar5 == 0) {
    uVar10 = 0;
  }
  else {
    iVar5 = FUN_0085c590(&DAT_00c8297a,0);
    uVar10 = *(undefined4 *)(iVar5 + 4);
  }
  puVar6 = (undefined4 *)FUN_008baa50();
  uVar1 = *puVar6;
  uVar2 = puVar6[1];
  puVar6 = (undefined4 *)FUN_008baa50();
  uVar3 = *puVar6;
  uVar4 = puVar6[1];
  uVar7 = luaL_checkinteger(param_1,3);
  uVar8 = luaL_checkinteger(param_1,2);
  uVar9 = luaL_checkinteger(param_1,1);
  in_ECX[1] = uVar8;
  in_ECX[2] = uVar7;
  in_ECX[3] = uVar3;
  in_ECX[4] = uVar4;
  *in_ECX = uVar9;
  in_ECX[5] = uVar1;
  in_ECX[6] = uVar2;
  in_ECX[7] = uVar10;
  in_ECX[8] = uStack_64;
  return in_ECX;
}

