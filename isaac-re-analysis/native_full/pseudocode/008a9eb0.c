/* Static decompiler output; not original source. Address 0x008a9eb0 */

undefined4 FUN_008a9eb0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c8298f,1);
  }
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  puVar3 = (undefined4 *)(*(code *)*puVar2)();
  puVar2 = puVar3 + 4;
  if (0xf < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  lua_pushlstring(param_1,puVar3,*puVar2);
  return 1;
}

