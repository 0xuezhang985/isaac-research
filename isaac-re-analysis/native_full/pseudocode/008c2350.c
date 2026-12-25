/* Static decompiler output; not original source. Address 0x008c2350 */

undefined4 FUN_008c2350(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c82a01,1);
    iVar1 = *(int *)(iVar1 + 4);
  }
  piVar2 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  lua_pushinteger(param_1,*(undefined1 *)(*piVar2 + iVar1),0);
  return 1;
}

