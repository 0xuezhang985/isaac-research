/* Static decompiler output; not original source. Address 0x008399a0 */

void FUN_008399a0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  int *piVar9;
  int *in_ECX;
  int iVar10;
  undefined4 *puVar11;
  int *local_38;
  int *local_34;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar7 = ExceptionList;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b02635;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  puVar1 = (undefined4 *)*in_ECX;
  puVar2 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)*puVar1;
  puVar3 = (undefined4 *)*puVar2;
  while( true ) {
    if (puVar11 == puVar1) {
      iVar10 = 0;
      if (puVar3 != puVar2) {
        local_14 = 1;
        local_34 = (int *)FUN_00a0f4c0(0x28);
        iVar10 = puVar3[3];
        iVar4 = puVar3[4];
        iVar5 = puVar3[5];
        local_34[2] = puVar3[2];
        local_34[3] = iVar10;
        local_34[4] = iVar4;
        local_34[5] = iVar5;
        iVar10 = 1;
        iVar4 = puVar3[7];
        iVar5 = puVar3[8];
        iVar6 = puVar3[9];
        local_34[6] = puVar3[6];
        local_34[7] = iVar4;
        local_34[8] = iVar5;
        local_34[9] = iVar6;
        local_38 = local_34;
        for (puVar3 = (undefined4 *)*puVar3; puVar3 != puVar2; puVar3 = (undefined4 *)*puVar3) {
          piVar9 = (int *)FUN_00a0f4c0(0x28);
          iVar4 = puVar3[3];
          iVar5 = puVar3[4];
          iVar6 = puVar3[5];
          piVar9[2] = puVar3[2];
          piVar9[3] = iVar4;
          piVar9[4] = iVar5;
          piVar9[5] = iVar6;
          iVar10 = iVar10 + 1;
          iVar4 = puVar3[7];
          iVar5 = puVar3[8];
          iVar6 = puVar3[9];
          piVar9[6] = puVar3[6];
          piVar9[7] = iVar4;
          piVar9[8] = iVar5;
          piVar9[9] = iVar6;
          *local_38 = (int)piVar9;
          piVar9[1] = (int)local_38;
          local_38 = piVar9;
        }
      }
      iVar4 = *in_ECX;
      if (iVar10 != 0) {
        puVar1 = *(undefined4 **)(iVar4 + 4);
        local_34[1] = (int)puVar1;
        *puVar1 = local_34;
        *local_38 = iVar4;
        *(int **)(iVar4 + 4) = local_38;
        in_ECX[1] = in_ECX[1] + iVar10;
      }
      ExceptionList = local_1c;
      return;
    }
    if (puVar3 == puVar2) break;
    puVar11[2] = puVar3[2];
    puVar11[3] = puVar3[3];
    puVar11[4] = puVar3[4];
    puVar11[5] = puVar3[5];
    puVar11[6] = puVar3[6];
    puVar11[7] = puVar3[7];
    puVar11[8] = puVar3[8];
    puVar11[9] = puVar3[9];
    puVar11 = (undefined4 *)*puVar11;
    puVar3 = (undefined4 *)*puVar3;
  }
  if (puVar11 == puVar1) {
    ExceptionList = pvVar7;
    return;
  }
  piVar9 = (int *)puVar11[1];
  iVar10 = 0;
  *piVar9 = (int)puVar1;
  puVar1[1] = piVar9;
  do {
    puVar2 = (undefined4 *)*puVar11;
    FUN_00aef15c(puVar11,0x28,uVar8);
    iVar10 = iVar10 + 1;
    puVar11 = puVar2;
  } while (puVar2 != puVar1);
  in_ECX[1] = in_ECX[1] - iVar10;
  ExceptionList = local_1c;
  return;
}

