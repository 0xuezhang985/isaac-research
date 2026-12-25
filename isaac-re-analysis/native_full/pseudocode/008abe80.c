/* Static decompiler output; not original source. Address 0x008abe80 */

undefined4 FUN_008abe80(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float10 fVar7;
  
  iVar3 = lua_type(param_1,1);
  if (iVar3 != 0) {
    FUN_0085c590(&DAT_00c8297a,0);
  }
  puVar4 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  uVar5 = luaL_checkinteger(param_1,4);
  iVar3 = lua_type(param_1,3);
  if (iVar3 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    iVar3 = FUN_0085c590(&DAT_00c82980,1);
    puVar6 = *(undefined4 **)(iVar3 + 4);
  }
  uVar1 = *puVar6;
  uVar2 = puVar6[1];
  fVar7 = (float10)luaL_checknumber(param_1,2);
  (*(code *)*puVar4)((float)fVar7,uVar1,uVar2,uVar5);
  return 0;
}

