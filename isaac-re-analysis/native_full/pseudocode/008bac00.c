/* Static decompiler output; not original source. Address 0x008bac00 */

int FUN_008bac00(void)

{
  int iVar1;
  
  iVar1 = lua_type();
  if (iVar1 == 0) {
    luaL_error();
    return 0;
  }
  iVar1 = FUN_0085c590(&DAT_00c8299b,1);
  iVar1 = *(int *)(iVar1 + 4);
  if (iVar1 == 0) {
    luaL_error();
  }
  return iVar1;
}

