/* Static decompiler output; not original source. Address 0x00499a50 */

int * FUN_00499a50(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  int *in_EDX;
  int *piVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int *local_8;
  
  iVar5 = in_EDX[2];
  local_8 = in_EDX;
  piVar7 = in_EDX;
  piVar6 = in_ECX;
  if (iVar5 != param_2) {
    iVar1 = in_ECX[2];
    if (iVar1 != param_2) {
      fVar9 = *(float *)(param_2 + 0x33c) - *(float *)(iVar5 + 0x33c);
      fVar11 = *(float *)(param_2 + 0x33c) - *(float *)(iVar1 + 0x33c);
      fVar8 = *(float *)(param_2 + 0x340) - *(float *)(iVar5 + 0x340);
      fVar10 = *(float *)(param_2 + 0x340) - *(float *)(iVar1 + 0x340);
      fVar8 = fVar8 * fVar8 + fVar9 * fVar9;
      FUN_00435a50();
      fVar9 = fVar10 * fVar10 + fVar11 * fVar11;
      FUN_00435a50();
      if (fVar8 < fVar9) goto LAB_00499ba3;
      iVar5 = in_EDX[2];
    }
    do {
      do {
        piVar6 = (int *)*piVar6;
        if (piVar6 == in_EDX) {
          return in_ECX;
        }
        iVar1 = piVar6[2];
      } while (iVar1 == param_2);
      fVar9 = *(float *)(param_2 + 0x33c) - *(float *)(iVar5 + 0x33c);
      fVar11 = *(float *)(param_2 + 0x33c) - *(float *)(iVar1 + 0x33c);
      fVar8 = *(float *)(param_2 + 0x340) - *(float *)(iVar5 + 0x340);
      fVar10 = *(float *)(param_2 + 0x340) - *(float *)(iVar1 + 0x340);
      fVar8 = fVar8 * fVar8 + fVar9 * fVar9;
      FUN_00435a50();
      fVar9 = fVar10 * fVar10 + fVar11 * fVar11;
      FUN_00435a50();
      iVar5 = in_EDX[2];
      local_8 = in_ECX;
    } while (fVar9 <= fVar8);
  }
LAB_00499ba3:
  in_EDX = (int *)*in_EDX;
  if (in_EDX != param_1) goto code_r0x00499bae;
  goto LAB_00499c40;
code_r0x00499bae:
  iVar5 = in_EDX[2];
  if (iVar5 != param_2) {
    iVar1 = piVar6[2];
    if (iVar1 != param_2) {
      fVar9 = *(float *)(param_2 + 0x33c) - *(float *)(iVar5 + 0x33c);
      fVar11 = *(float *)(param_2 + 0x33c) - *(float *)(iVar1 + 0x33c);
      fVar8 = *(float *)(param_2 + 0x340) - *(float *)(iVar5 + 0x340);
      fVar10 = *(float *)(param_2 + 0x340) - *(float *)(iVar1 + 0x340);
      fVar8 = fVar8 * fVar8 + fVar9 * fVar9;
      FUN_00435a50();
      fVar9 = fVar10 * fVar10 + fVar11 * fVar11;
      FUN_00435a50();
      if (fVar8 < fVar9) goto LAB_00499ba3;
    }
LAB_00499c40:
    puVar2 = (undefined4 *)piVar7[1];
    *puVar2 = in_EDX;
    puVar3 = (undefined4 *)in_EDX[1];
    *puVar3 = piVar6;
    puVar4 = (undefined4 *)piVar6[1];
    *puVar4 = piVar7;
    piVar6[1] = (int)puVar3;
    in_EDX[1] = (int)puVar2;
    piVar7[1] = (int)puVar4;
    if (in_EDX == param_1) {
      return local_8;
    }
    do {
      do {
        piVar6 = (int *)*piVar6;
        if (piVar6 == in_EDX) {
          return local_8;
        }
        iVar5 = in_EDX[2];
        piVar7 = in_EDX;
        if (iVar5 == param_2) goto LAB_00499ba3;
        iVar1 = piVar6[2];
      } while (iVar1 == param_2);
      fVar9 = *(float *)(param_2 + 0x33c) - *(float *)(iVar5 + 0x33c);
      fVar11 = *(float *)(param_2 + 0x33c) - *(float *)(iVar1 + 0x33c);
      fVar8 = *(float *)(param_2 + 0x340) - *(float *)(iVar5 + 0x340);
      fVar10 = *(float *)(param_2 + 0x340) - *(float *)(iVar1 + 0x340);
      fVar8 = fVar8 * fVar8 + fVar9 * fVar9;
      FUN_00435a50();
      fVar9 = fVar10 * fVar10 + fVar11 * fVar11;
      FUN_00435a50();
    } while (fVar9 <= fVar8);
  }
  goto LAB_00499ba3;
}

