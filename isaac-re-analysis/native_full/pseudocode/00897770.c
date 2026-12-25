/* Static decompiler output; not original source. Address 0x00897770 */

undefined4 FUN_00897770(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  cVar1 = (*(code *)*puVar2)();
  lua_pushboolean(param_1,cVar1 != '\0');
  return 1;
}

