/* Static decompiler output; not original source. Address 0x005ae230 */

void FUN_005ae230(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  int local_10;
  float local_c;
  int local_8;
  
  iVar6 = *(int *)(DAT_00c71678 + 0x18300);
  iVar7 = 0;
  iVar8 = -1;
  local_c = 0.0;
  local_10 = -1;
  piVar1 = (int *)(iVar6 + 0x10);
  piVar2 = (int *)(iVar6 + 0xc);
  iVar5 = *piVar2;
  if (0 < *piVar1 * iVar5) {
    local_8 = 0x24;
    do {
      if ((((-1 < iVar7) && (iVar7 < 0x1c0)) && (*(int *)(local_8 + iVar6) != 0)) &&
         (*(int *)(*(int *)(local_8 + iVar6) + 4) == 7)) {
        iVar8 = iVar7 / iVar5;
        iVar5 = iVar7 % iVar5;
        fVar10 = *(float *)(in_ECX + 0x33c) - ((float)iVar5 * 40.0 + 40.0);
        fVar9 = *(float *)(in_ECX + 0x340) - ((float)iVar8 * 40.0 + 120.0);
        fVar9 = fVar9 * fVar9 + fVar10 * fVar10;
        FUN_00435a50();
        iVar3 = FUN_006eef60();
        iVar6 = *(int *)(DAT_00c71678 + 0x18300);
        fVar9 = (500.0 - fVar9) +
                (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
                40.0;
        if (fVar9 <= 0.0) {
          fVar9 = 0.0;
        }
        if ((((((-1 < iVar5 + -1) && (iVar3 = *(int *)(iVar6 + 0xc), iVar5 + -1 < iVar3)) &&
              ((-1 < iVar8 &&
               ((iVar8 < *(int *)(iVar6 + 0x10) && (iVar4 = iVar3 * iVar8 + iVar5 + -1, -1 < iVar4))
               )))) && ((iVar4 < 0x1c0 &&
                        (((iVar4 = *(int *)(iVar6 + 0x24 + iVar4 * 4), iVar4 != 0 &&
                          (*(int *)(iVar4 + 4) == 7)) && (iVar5 + 1 < iVar3)))))) &&
            (((iVar4 = iVar3 * iVar8 + iVar5 + 1, -1 < iVar4 && (iVar4 < 0x1c0)) &&
             ((((iVar4 = *(int *)(iVar6 + 0x24 + iVar4 * 4), iVar4 != 0 &&
                ((*(int *)(iVar4 + 4) == 7 && (iVar4 = iVar8 + -1, iVar5 < iVar3)))) && (-1 < iVar4)
               ) && ((((iVar4 < *(int *)(iVar6 + 0x10) &&
                       (iVar4 = iVar4 * iVar3 + iVar5, -1 < iVar4)) && (iVar4 < 0x1c0)) &&
                     (((iVar4 = *(int *)(iVar6 + 0x24 + iVar4 * 4), iVar4 != 0 &&
                       (*(int *)(iVar4 + 4) == 7)) &&
                      ((iVar8 + 1 < *(int *)(iVar6 + 0x10) &&
                       ((iVar5 = iVar3 * (iVar8 + 1) + iVar5, -1 < iVar5 && (iVar5 < 0x1c0))))))))))
             )))) && ((iVar5 = *(int *)(iVar6 + 0x24 + iVar5 * 4), iVar5 != 0 &&
                      (*(int *)(iVar5 + 4) == 7)))) {
          fVar9 = fVar9 + 100.0;
        }
        iVar8 = local_10;
        if (local_c < fVar9) {
          iVar8 = iVar7;
          local_10 = iVar7;
          local_c = fVar9;
        }
      }
      iVar7 = iVar7 + 1;
      local_8 = local_8 + 4;
      iVar5 = *piVar2;
    } while (iVar7 < *piVar1 * iVar5);
    if (-1 < iVar8) {
      *(int *)(in_ECX + 0xba4) = iVar8;
    }
  }
  return;
}

