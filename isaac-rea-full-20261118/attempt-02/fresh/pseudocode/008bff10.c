/* Static decompiler output; not original source. Address 0x008bff10 */

undefined4 FUN_008bff10(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = lua_type(param_1,1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c829dd,0);
    iVar1 = *(int *)(iVar1 + 4);
  }
  piVar2 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  iVar3 = lua_toboolean(param_1,2);
  *(bool *)(iVar1 + *piVar2) = iVar3 != 0;
  return 0;
}

