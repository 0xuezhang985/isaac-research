/* Static decompiler output; not original source. Address 0x008bc0d0 */

undefined4 FUN_008bc0d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c82998,0);
    iVar2 = *(int *)(iVar2 + 4);
  }
  piVar3 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  uVar4 = luaL_checkinteger(param_1,2);
  iVar1 = *piVar3;
  *(int *)(iVar2 + iVar1) = (int)uVar4;
  *(int *)(iVar2 + 4 + iVar1) = (int)((ulonglong)uVar4 >> 0x20);
  return 0;
}

