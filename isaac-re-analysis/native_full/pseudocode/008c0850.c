/* Static decompiler output; not original source. Address 0x008c0850 */

undefined4 FUN_008c0850(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int local_8;
  
  iVar8 = lua_type(param_1,1);
  if (iVar8 == 0) {
    local_8 = 0;
  }
  else {
    iVar8 = FUN_0085c590(&DAT_00c82a1e,0);
    local_8 = *(int *)(iVar8 + 4);
  }
  piVar9 = (int *)lua_touserdata(param_1,0xfff0b9d7);
  iVar8 = lua_type(param_1,2);
  if (iVar8 == 0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    iVar8 = FUN_0085c590(&DAT_00c829e3,1);
    puVar11 = *(undefined4 **)(iVar8 + 4);
  }
  uVar1 = puVar11[1];
  uVar2 = puVar11[2];
  uVar3 = puVar11[3];
  uVar4 = puVar11[4];
  uVar5 = puVar11[5];
  uVar6 = puVar11[6];
  uVar7 = puVar11[7];
  puVar10 = (undefined4 *)(*piVar9 + local_8);
  *puVar10 = *puVar11;
  puVar10[1] = uVar1;
  puVar10[2] = uVar2;
  puVar10[3] = uVar3;
  puVar10[4] = uVar4;
  puVar10[5] = uVar5;
  puVar10[6] = uVar6;
  puVar10[7] = uVar7;
  return 0;
}

