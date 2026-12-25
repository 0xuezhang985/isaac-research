/* Static decompiler output; not original source. Address 0x008b1e20 */

undefined4 FUN_008b1e20(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c829dd,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar1 = lua_toboolean(param_1,5);
  fVar4 = (float10)luaL_checknumber(param_1,4);
  fVar5 = (float10)luaL_checknumber(param_1,3);
  uVar3 = luaL_checkinteger(param_1,2);
  (*(code *)*puVar2)(uVar3,(float)fVar5,(float)fVar4,iVar1 != 0);
  return 0;
}

