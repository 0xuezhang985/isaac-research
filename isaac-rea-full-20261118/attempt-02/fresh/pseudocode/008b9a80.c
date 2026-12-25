/* Static decompiler output; not original source. Address 0x008b9a80 */

undefined4 FUN_008b9a80(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c82a19,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar4 = (float10)luaL_checknumber(param_1,4);
  fVar5 = (float10)luaL_checknumber(param_1,3);
  uVar3 = luaL_checkinteger(param_1,2);
  (*(code *)*puVar2)(uVar3,(float)fVar5,(float)fVar4);
  return 0;
}

