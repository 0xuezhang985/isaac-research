/* Static decompiler output; not original source. Address 0x008bc1d0 */

undefined4 FUN_008bc1d0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar2 = lua_type(param_1,1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0085c590(&DAT_00c82998,0);
    iVar2 = *(int *)(iVar2 + 4);
  }
  piVar3 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  iVar4 = lua_type(param_1,2);
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    iVar4 = FUN_0085c590(&DAT_00c82980,1);
    puVar5 = *(undefined4 **)(iVar4 + 4);
  }
  uVar1 = puVar5[1];
  iVar4 = *piVar3;
  *(undefined4 *)(iVar4 + iVar2) = *puVar5;
  *(undefined4 *)(iVar4 + 4 + iVar2) = uVar1;
  return 0;
}

