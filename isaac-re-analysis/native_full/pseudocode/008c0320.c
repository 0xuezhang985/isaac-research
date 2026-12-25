/* Static decompiler output; not original source. Address 0x008c0320 */

undefined4 FUN_008c0320(undefined4 param_1)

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
  iVar3 = lua_type(param_1,2);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar1 + *piVar2) = uRam00000000;
    return 0;
  }
  iVar3 = FUN_0085c590(&DAT_00c82a54,1);
  *(undefined4 *)(iVar1 + *piVar2) = **(undefined4 **)(iVar3 + 4);
  return 0;
}

