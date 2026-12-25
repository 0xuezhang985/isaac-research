/* Static decompiler output; not original source. Address 0x00ad1f00 */

undefined4 FUN_00ad1f00(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  int in_EDX;
  int *piVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  dVar12 = 0.0;
  iVar4 = *in_ECX;
  dVar10 = 0.0;
  dVar13 = 0.0;
  dVar11 = 0.0;
  dVar9 = 0.0;
  iVar5 = in_ECX[in_EDX * 0xe + -0xd];
  if (0 < in_EDX) {
    piVar7 = in_ECX + 7;
    dVar12 = 0.0;
    do {
      iVar6 = *piVar7;
      piVar1 = piVar7 + 6;
      dVar8 = (double)(((float)(iVar6 + *piVar1) * *(float *)(param_3 + 0x454)) / (float)(iVar6 + 1)
                      ) + 1.0;
      dVar10 = dVar10 + (double)piVar7[-5] * dVar8 + (double)piVar7[1];
      dVar13 = dVar13 + (double)piVar7[-4] * dVar8 + (double)piVar7[2];
      piVar2 = piVar7 + 5;
      dVar11 = dVar11 + (double)piVar7[-3] * dVar8 + (double)piVar7[3];
      piVar3 = piVar7 + -1;
      piVar7 = piVar7 + 0xe;
      dVar12 = dVar12 + (double)*piVar3 * dVar8 + (double)*piVar2;
      dVar9 = dVar9 + (double)iVar6 * dVar8 + (double)*piVar1;
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
  }
  iVar6 = *param_1;
  if (-1 < iVar6) {
    dVar9 = dVar9 + 1.0;
    dVar10 = dVar10 + (double)iVar4;
    dVar13 = dVar13 + (double)iVar6;
    dVar11 = dVar11 + (double)(iVar4 * iVar4);
    dVar12 = dVar12 + (double)(iVar6 * iVar4);
  }
  iVar6 = *param_2;
  if (-1 < iVar6) {
    dVar10 = dVar10 + (double)iVar5;
    dVar9 = dVar9 + 1.0;
    dVar13 = dVar13 + (double)iVar6;
    dVar11 = dVar11 + (double)(iVar5 * iVar5);
    dVar12 = dVar12 + (double)(iVar6 * iVar5);
  }
  dVar8 = dVar9 * dVar11 - dVar10 * dVar10;
  if (dVar8 <= 0.0) {
    *param_2 = 0;
    *param_1 = 0;
    return 1;
  }
  dVar9 = (dVar9 * dVar12 - dVar13 * dVar10) / dVar8;
  dVar8 = (dVar11 * dVar13 - dVar12 * dVar10) / dVar8;
  floor((double)iVar4 * dVar9 + dVar8 + 0.5);
  iVar4 = thunk_FUN_00af0780();
  *param_1 = iVar4;
  floor((double)iVar5 * dVar9 + dVar8 + 0.5);
  iVar5 = thunk_FUN_00af0780();
  *param_2 = iVar5;
  if (0x3ff < iVar4) {
    *param_1 = 0x3ff;
    iVar4 = 0x3ff;
  }
  if (0x3ff < iVar5) {
    *param_2 = 0x3ff;
    iVar5 = 0x3ff;
  }
  iVar6 = *param_1;
  if (iVar4 < 0) {
    iVar6 = 0;
  }
  *param_1 = iVar6;
  iVar4 = *param_2;
  if (iVar5 < 0) {
    iVar4 = 0;
  }
  *param_2 = iVar4;
  return 0;
}

