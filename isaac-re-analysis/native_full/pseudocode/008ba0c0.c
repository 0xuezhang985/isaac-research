/* Static decompiler output; not original source. Address 0x008ba0c0 */

void FUN_008ba0c0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  lua_pushvalue(param_1,1);
  iVar1 = luaL_ref(param_1,0xfff0b9d8);
  *in_ECX = param_1;
  if (iVar1 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_006a80f0(param_1);
    uVar2 = luaL_ref(param_1,0xfff0b9d8);
  }
  in_ECX[1] = uVar2;
  luaL_unref(param_1,0xfff0b9d8,iVar1);
  return;
}

