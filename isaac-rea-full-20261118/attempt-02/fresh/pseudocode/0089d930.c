/* Static decompiler output; not original source. Address 0x0089d930 */

undefined4 FUN_0089d930(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_type(param_1,1);
  if (iVar2 != 0) {
    FUN_0085c590(&DAT_00c8297a,1);
  }
  fVar3 = (float10)(*(code *)*puVar1)();
  lua_pushnumber(param_1,(double)(float)fVar3);
  return 1;
}

