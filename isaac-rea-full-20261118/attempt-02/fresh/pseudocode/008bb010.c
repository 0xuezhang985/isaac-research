/* Static decompiler output; not original source. Address 0x008bb010 */

void FUN_008bb010(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_type(param_1,5);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0085c590(&DAT_00c82998,1);
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 != 0) goto LAB_008bb05b;
  }
  luaL_error(param_1,"nil passed to reference");
LAB_008bb05b:
  FUN_004c5850(iVar1);
  return;
}

