/* Static decompiler output; not original source. Address 0x00865bbc */

undefined4 FUN_00865bbc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_EDI;
  
  lua_pushvalue();
  *(undefined4 *)(unaff_EBP + -0x18) = unaff_EDI;
  uVar1 = luaL_ref();
  *(undefined4 *)(unaff_EBP + -0x14) = uVar1;
  lua_settop();
  if (*(int *)(unaff_EBP + -0x14) != -1) {
    FUN_006a80f0(unaff_EDI);
    iVar2 = lua_type();
    lua_settop();
    if (iVar2 != 0) {
      FUN_006a80f0(unaff_EDI);
      lua_gettop();
      unaff_EBX = luaL_checkinteger();
      lua_settop();
    }
  }
  luaL_unref();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return unaff_EBX;
}

