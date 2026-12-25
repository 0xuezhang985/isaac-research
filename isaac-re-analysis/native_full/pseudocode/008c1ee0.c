/* Static decompiler output; not original source. Address 0x008c1ee0 */

undefined4 FUN_008c1ee0(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c829fe,0);
    iVar2 = *(int *)(iVar2 + 4);
  }
  piVar3 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  uVar1 = luaL_checkinteger(param_1,2);
  *(undefined2 *)(iVar2 + *piVar3) = uVar1;
  return 0;
}

