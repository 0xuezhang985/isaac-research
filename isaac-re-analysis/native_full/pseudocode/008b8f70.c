/* Static decompiler output; not original source. Address 0x008b8f70 */

undefined4 FUN_008b8f70(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c82a13,1);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  piVar3 = (int *)(*(code *)*puVar2)();
  lua_pushnumber(param_1,(double)*piVar3);
  return 1;
}

