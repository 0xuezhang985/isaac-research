/* Static decompiler output; not original source. Address 0x008977a0 */

undefined4 FUN_008977a0(undefined4 param_1)

{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  fVar2 = (float10)luaL_checknumber(param_1,1);
  (*(code *)*puVar1)((float)fVar2);
  return 0;
}

