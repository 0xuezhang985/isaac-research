/* Static decompiler output; not original source. Address 0x00ad3530 */

undefined4 FUN_00ad3530(int param_1,int param_2,int *param_3,void *param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int local_18;
  int local_10;
  
  iVar2 = *(int *)(param_2 + 0x510);
  iVar13 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x1c) +
                   *(int *)(param_1 + 0x1c) * 4) / 2;
  if (param_3 == (int *)0x0) {
    memset(param_4,0,iVar13 * 4);
    return 0;
  }
  iVar16 = 0;
  iVar12 = 0;
  iVar7 = *(int *)(iVar2 + 0x340) * *param_3;
  local_10 = 0;
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  else if (0xff < iVar7) {
    iVar7 = 0xff;
  }
  local_18 = 1;
  if (1 < *(int *)(param_2 + 0x504)) {
    piVar9 = (int *)(param_2 + 0x108);
    iVar17 = iVar7;
    param_1 = iVar7;
    do {
      uVar10 = param_3[*piVar9] & 0x7fff;
      iVar7 = iVar17;
      if (uVar10 == param_3[*piVar9]) {
        iVar12 = *(int *)(iVar2 + 0x344 + *piVar9 * 4);
        iVar7 = *(int *)(iVar2 + 0x340) * uVar10;
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        else if (0xff < iVar7) {
          iVar7 = 0xff;
        }
        uVar14 = iVar7 - iVar17;
        iVar8 = iVar12 - iVar16;
        uVar10 = (int)uVar14 >> 0x1f;
        iVar17 = 0;
        iVar5 = (int)uVar14 / iVar8;
        uVar11 = iVar5 * iVar8 >> 0x1f;
        iVar15 = iVar12;
        if (iVar13 <= iVar12) {
          iVar15 = iVar13;
        }
        iVar4 = param_1;
        if (local_10 < iVar15) {
          *(float *)((int)param_4 + local_10 * 4) =
               (float)(&DAT_00b5f260)[param_1] * *(float *)((int)param_4 + local_10 * 4);
        }
        while (iVar3 = local_10 + 1, iVar16 = iVar12, param_1 = iVar7, local_10 = iVar12,
              iVar3 < iVar15) {
          iVar17 = iVar17 + (((uVar14 ^ uVar10) - uVar10) - ((iVar5 * iVar8 ^ uVar11) - uVar11));
          iVar16 = iVar5;
          if (iVar8 <= iVar17) {
            iVar17 = iVar17 - iVar8;
            iVar16 = (uVar10 & 0xfffffffe) + 1 + iVar5;
          }
          *(float *)((int)param_4 + iVar3 * 4) =
               (float)(&DAT_00b5f260)[iVar4 + iVar16] * *(float *)((int)param_4 + iVar3 * 4);
          iVar4 = iVar4 + iVar16;
          local_10 = iVar3;
        }
      }
      local_18 = local_18 + 1;
      piVar9 = piVar9 + 1;
      iVar17 = iVar7;
    } while (local_18 < *(int *)(param_2 + 0x504));
  }
  if (iVar12 < iVar13) {
    if (0xf < (uint)(iVar13 - iVar12)) {
      fVar1 = (float)(&DAT_00b5f260)[iVar7];
      uVar10 = iVar13 - iVar12 & 0x8000000f;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
      }
      pfVar6 = (float *)((int)param_4 + iVar12 * 4 + 0x20);
      do {
        iVar12 = iVar12 + 0x10;
        pfVar6[-8] = fVar1 * pfVar6[-8];
        pfVar6[-7] = fVar1 * pfVar6[-7];
        pfVar6[-6] = fVar1 * pfVar6[-6];
        pfVar6[-5] = fVar1 * pfVar6[-5];
        pfVar6[-4] = pfVar6[-4] * fVar1;
        pfVar6[-3] = pfVar6[-3] * fVar1;
        pfVar6[-2] = pfVar6[-2] * fVar1;
        pfVar6[-1] = pfVar6[-1] * fVar1;
        *pfVar6 = fVar1 * *pfVar6;
        pfVar6[1] = fVar1 * pfVar6[1];
        pfVar6[2] = fVar1 * pfVar6[2];
        pfVar6[3] = fVar1 * pfVar6[3];
        pfVar6[4] = pfVar6[4] * fVar1;
        pfVar6[5] = pfVar6[5] * fVar1;
        pfVar6[6] = pfVar6[6] * fVar1;
        pfVar6[7] = pfVar6[7] * fVar1;
        pfVar6 = pfVar6 + 0x10;
      } while (iVar12 < (int)(iVar13 - uVar10));
      if (iVar13 <= iVar12) {
        return 1;
      }
    }
    fVar1 = (float)(&DAT_00b5f260)[iVar7];
    if (3 < iVar13 - iVar12) {
      iVar2 = iVar12 + 2;
      iVar7 = ((iVar13 - iVar12) - 4U >> 2) + 1;
      iVar12 = iVar12 + iVar7 * 4;
      pfVar6 = (float *)((int)param_4 + iVar2 * 4);
      do {
        pfVar6[-2] = pfVar6[-2] * fVar1;
        pfVar6[-1] = pfVar6[-1] * fVar1;
        *pfVar6 = *pfVar6 * fVar1;
        pfVar6[1] = pfVar6[1] * fVar1;
        iVar7 = iVar7 + -1;
        pfVar6 = pfVar6 + 4;
      } while (iVar7 != 0);
      if (iVar13 <= iVar12) {
        return 1;
      }
    }
    do {
      *(float *)((int)param_4 + iVar12 * 4) = fVar1 * *(float *)((int)param_4 + iVar12 * 4);
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar13);
  }
  return 1;
}

