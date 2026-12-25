/* Static decompiler output; not original source. Address 0x008663b6 */

undefined1 FUN_008663b6(void)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 unaff_EDI;
  
  lua_pushvalue();
  *(undefined4 *)(unaff_EBP + -0x30) = unaff_EDI;
  iVar2 = luaL_ref();
  *(int *)(unaff_EBP + -0x2c) = iVar2;
  lua_settop();
  if (iVar2 != -1) {
    FUN_006a80f0(unaff_EDI);
    iVar2 = lua_type();
    lua_settop();
    if (iVar2 != 0) {
      FUN_006a80f0(unaff_EDI);
      lua_gettop();
      iVar2 = lua_toboolean();
      *(bool *)(unaff_EBP + -0x19) = iVar2 != 0;
      lua_settop();
      luaL_unref();
      uVar1 = *(undefined1 *)(unaff_EBP + -0x19);
      goto LAB_0086645e;
    }
  }
  luaL_unref();
  uVar1 = 0;
LAB_0086645e:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar1;
}

