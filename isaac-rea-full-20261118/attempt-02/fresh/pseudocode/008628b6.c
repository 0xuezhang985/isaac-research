/* Static decompiler output; not original source. Address 0x008628b6 */

undefined4 FUN_008628b6(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 unaff_EDI;
  
  lua_pushvalue();
  *(undefined4 *)(unaff_EBP + -0x1c) = unaff_EDI;
  iVar1 = luaL_ref();
  *(int *)(unaff_EBP + -0x18) = iVar1;
  lua_settop();
  if (iVar1 != -1) {
    FUN_006a80f0(unaff_EDI);
    iVar1 = lua_type();
    lua_settop();
    if (iVar1 != 0) {
      FUN_006a80f0(unaff_EDI);
      lua_gettop();
      iVar1 = lua_toboolean();
      lua_settop();
      luaL_unref();
      if (iVar1 != 0) {
        ExceptionList = *(void **)(unaff_EBP + -0xc);
        return 1;
      }
      ExceptionList = *(void **)(unaff_EBP + -0xc);
      return 0xffffffff;
    }
  }
  luaL_unref();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 0;
}

