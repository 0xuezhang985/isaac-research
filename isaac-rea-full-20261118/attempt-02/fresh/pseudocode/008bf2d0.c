/* Static decompiler output; not original source. Address 0x008bf2d0 */

undefined4 FUN_008bf2d0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 != 0) {
    FUN_0085c590(&DAT_00c829d1,1);
  }
  lua_touserdata(param_1,0xfff0b9d7);
  FUN_0085c050();
  return 1;
}

