/* Static decompiler output; not original source. Address 0x00aa40e0 */

undefined4 FUN_00aa40e0(int param_1,int param_2,int param_3,short *param_4)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_EDX;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int local_10;
  int local_c;
  
  uVar14 = param_2 >> 1;
  uVar2 = (uint)*(byte *)(*(byte *)(*(int *)(in_EDX + 4) + 2 + param_1 * 3) + 9 + in_EDX);
  if (*(short *)(in_ECX + 0x94 + uVar2 * 2) == 0) {
    *(undefined4 *)(in_ECX + 0x74) = 0x15;
    return 0;
  }
  uVar11 = 0;
  iVar9 = uVar2 * 0x63c + *(int *)(in_ECX + 0x114);
  iVar6 = (int)*param_4 * (uint)*(byte *)(iVar9 + 0x634);
  local_10 = 1;
  iVar15 = iVar6;
  uVar2 = uVar11;
  local_c = iVar6;
  if (1 < *(int *)(iVar9 + 0x638)) {
    do {
      uVar12 = (uint)*(byte *)(iVar9 + 0x346 + local_10);
      iVar15 = iVar6;
      uVar2 = uVar11;
      if (-1 < param_4[uVar12]) {
        iVar15 = (int)param_4[uVar12] * (uint)*(byte *)(iVar9 + 0x634);
        uVar2 = (uint)*(ushort *)(iVar9 + 0x152 + uVar12 * 2);
        uVar13 = iVar15 - iVar6;
        iVar6 = 0;
        iVar7 = uVar2 - uVar11;
        uVar10 = (int)uVar13 >> 0x1f;
        uVar3 = (int)uVar13 / iVar7;
        uVar12 = uVar14;
        if ((int)uVar2 <= (int)uVar14) {
          uVar12 = uVar2;
        }
        *(float *)(param_3 + uVar11 * 4) =
             *(float *)(&DAT_00b4e8a0 + local_c * 4) * *(float *)(param_3 + uVar11 * 4);
        iVar8 = local_c;
        while (uVar11 = uVar11 + 1, local_c = iVar15, (int)uVar11 < (int)uVar12) {
          iVar6 = iVar6 + (((uVar13 ^ uVar10) - uVar10) -
                          ((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) * iVar7);
          uVar4 = uVar3;
          if (iVar7 <= iVar6) {
            iVar6 = iVar6 - iVar7;
            uVar4 = (uVar10 & 0xfffffffe) + 1 + uVar3;
          }
          iVar8 = iVar8 + uVar4;
          *(float *)(param_3 + uVar11 * 4) =
               *(float *)(&DAT_00b4e8a0 + iVar8 * 4) * *(float *)(param_3 + uVar11 * 4);
        }
      }
      local_10 = local_10 + 1;
      iVar6 = iVar15;
      uVar11 = uVar2;
    } while (local_10 < *(int *)(iVar9 + 0x638));
  }
  if ((int)uVar2 < (int)uVar14) {
    if (0xf < uVar14 - uVar2) {
      fVar1 = *(float *)(&DAT_00b4e8a0 + iVar15 * 4);
      uVar11 = uVar14 - uVar2 & 0x8000000f;
      if ((int)uVar11 < 0) {
        uVar11 = (uVar11 - 1 | 0xfffffff0) + 1;
      }
      pfVar5 = (float *)(param_3 + 0x20 + uVar2 * 4);
      do {
        uVar2 = uVar2 + 0x10;
        pfVar5[-8] = pfVar5[-8] * fVar1;
        pfVar5[-7] = pfVar5[-7] * fVar1;
        pfVar5[-6] = pfVar5[-6] * fVar1;
        pfVar5[-5] = pfVar5[-5] * fVar1;
        pfVar5[-4] = fVar1 * pfVar5[-4];
        pfVar5[-3] = fVar1 * pfVar5[-3];
        pfVar5[-2] = fVar1 * pfVar5[-2];
        pfVar5[-1] = fVar1 * pfVar5[-1];
        *pfVar5 = *pfVar5 * fVar1;
        pfVar5[1] = pfVar5[1] * fVar1;
        pfVar5[2] = pfVar5[2] * fVar1;
        pfVar5[3] = pfVar5[3] * fVar1;
        pfVar5[4] = pfVar5[4] * fVar1;
        pfVar5[5] = pfVar5[5] * fVar1;
        pfVar5[6] = pfVar5[6] * fVar1;
        pfVar5[7] = pfVar5[7] * fVar1;
        pfVar5 = pfVar5 + 0x10;
      } while ((int)uVar2 < (int)(uVar14 - uVar11));
      if ((int)uVar14 <= (int)uVar2) {
        return 1;
      }
    }
    fVar1 = *(float *)(&DAT_00b4e8a0 + iVar15 * 4);
    if (3 < (int)(uVar14 - uVar2)) {
      iVar15 = uVar2 + 2;
      iVar6 = ((uVar14 - uVar2) - 4 >> 2) + 1;
      uVar2 = uVar2 + iVar6 * 4;
      pfVar5 = (float *)(param_3 + iVar15 * 4);
      do {
        pfVar5[-2] = pfVar5[-2] * fVar1;
        pfVar5[-1] = pfVar5[-1] * fVar1;
        *pfVar5 = *pfVar5 * fVar1;
        pfVar5[1] = pfVar5[1] * fVar1;
        iVar6 = iVar6 + -1;
        pfVar5 = pfVar5 + 4;
      } while (iVar6 != 0);
      if ((int)uVar14 <= (int)uVar2) {
        return 1;
      }
    }
    do {
      *(float *)(param_3 + uVar2 * 4) = fVar1 * *(float *)(param_3 + uVar2 * 4);
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < (int)uVar14);
  }
  return 1;
}

