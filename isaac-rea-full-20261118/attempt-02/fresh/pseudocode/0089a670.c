/* Static decompiler output; not original source. Address 0x0089a670 */

undefined4 FUN_0089a670(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c829e0,0);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar3 = (float10)luaL_checknumber(param_1,2);
  (*(code *)*puVar2)((float)fVar3);
  return 0;
}

