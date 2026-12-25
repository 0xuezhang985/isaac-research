/* Static decompiler output; not original source. Address 0x00865a04 */

undefined4 FUN_00865a04(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 unaff_EDI;
  
  lua_pushvalue();
  *(undefined4 *)(unaff_EBP + -0x28) = unaff_EDI;
  iVar1 = luaL_ref();
  *(int *)(unaff_EBP + -0x24) = iVar1;
  lua_settop();
  if (iVar1 != -1) {
    FUN_006a80f0(unaff_EDI);
    iVar1 = lua_type();
    lua_settop();
    if (iVar1 != 0) {
      FUN_006a80f0(unaff_EDI);
      lua_gettop();
      uVar2 = luaL_checkinteger();
      lua_settop();
      goto LAB_00865a83;
    }
  }
  uVar2 = 0;
LAB_00865a83:
  luaL_unref();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}

