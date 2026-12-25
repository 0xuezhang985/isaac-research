/* Static decompiler output; not original source. Address 0x00ace590 */

undefined4 FUN_00ace590(int param_1,int *param_2,int param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = param_2[5];
  if (*(int *)(param_2[2] + iVar1 * 4) == 0) {
    fVar12 = (float)*(int *)(iVar2 + 4) * 0.5;
    iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x1c) + iVar1 * 4) / 2;
    dVar8 = (double)(fVar12 * fVar12 * 1.85e-08);
    libm_sse2_atan_precise();
    dVar9 = (double)(fVar12 * 0.00074);
    libm_sse2_atan_precise();
    iVar3 = *param_2;
    pvVar5 = malloc(iVar4 * 4 + 4);
    *(void **)(param_2[2] + iVar1 * 4) = pvVar5;
    iVar6 = 0;
    if (0 < iVar4) {
      iVar6 = 0;
      do {
        fVar13 = (((float)*(int *)(iVar2 + 4) * 0.5) / (float)iVar4) * (float)iVar6;
        dVar10 = (double)(fVar13 * fVar13 * 1.85e-08);
        libm_sse2_atan_precise();
        dVar11 = (double)(fVar13 * 0.00074);
        libm_sse2_atan_precise();
        dVar10 = floor((dVar10 * 2.240000009536743 + dVar11 * 13.100000381469727 +
                       (double)(fVar13 * 0.0001)) *
                       (double)(float)((double)iVar3 /
                                      (dVar8 * 2.240000009536743 + dVar9 * 13.100000381469727 +
                                      (double)(fVar12 * 0.0001))));
        iVar7 = *param_2 + -1;
        if ((int)dVar10 < *param_2) {
          iVar7 = (int)dVar10;
        }
        *(int *)(*(int *)(param_2[2] + iVar1 * 4) + iVar6 * 4) = iVar7;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar4);
    }
    *(undefined4 *)(*(int *)(param_2[2] + iVar1 * 4) + iVar6 * 4) = 0xffffffff;
    param_2[iVar1 + 3] = iVar4;
  }
  if (param_3 == 0) {
    memset(param_4,0,param_2[*(int *)(param_1 + 0x1c) + 3] << 2);
    return 0;
  }
  FUN_00adb7d0(param_2[*(int *)(param_1 + 0x1c) + 3],*param_2,param_3,param_2[1],
               *(undefined4 *)(param_3 + param_2[1] * 4),(float)*(int *)(iVar2 + 0x10));
  return 1;
}

