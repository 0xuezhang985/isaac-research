/* Static decompiler output; not original source. Address 0x00897730 */

undefined4 FUN_00897730(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  iVar2 = lua_toboolean(param_1,1);
  (*(code *)*puVar1)(iVar2 != 0);
  return 0;
}

