/* Static decompiler output; not original source. Address 0x00898490 */

undefined4 FUN_00898490(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)lua_touserdata(param_1,0xfff0b9d7);
  (*(code *)*puVar1)(&local_c);
  FUN_006a80f0(param_1);
  luaL_unref(local_c,0xfff0b9d8,local_8);
  return 1;
}

