/* Static decompiler output; not original source. Address 0x008bec60 */

undefined4 FUN_008bec60(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  
  iVar6 = lua_type(param_1,1);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_0085c590(&DAT_00c829c8,0);
    iVar6 = *(int *)(iVar6 + 4);
  }
  piVar7 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  iVar8 = lua_type(param_1,2);
  if (iVar8 == 0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    iVar8 = FUN_0085c590(&DAT_00c829b3,1);
    puVar9 = *(undefined4 **)(iVar8 + 4);
  }
  uVar3 = puVar9[1];
  uVar4 = puVar9[2];
  uVar5 = puVar9[3];
  uVar2 = puVar9[4];
  iVar8 = *piVar7;
  puVar1 = (undefined4 *)(iVar8 + iVar6);
  *puVar1 = *puVar9;
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  *(undefined4 *)(iVar8 + 0x10 + iVar6) = uVar2;
  return 0;
}

