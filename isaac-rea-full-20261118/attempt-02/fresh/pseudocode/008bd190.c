/* Static decompiler output; not original source. Address 0x008bd190 */

undefined4 FUN_008bd190(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c829a7,1);
    iVar1 = *(int *)(iVar1 + 4);
  }
  piVar2 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  FUN_0085c030(*(undefined4 *)(*piVar2 + iVar1),*(undefined4 *)(*piVar2 + 4 + iVar1));
  return 1;
}

