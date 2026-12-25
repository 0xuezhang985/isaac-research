/* Static decompiler output; not original source. Address 0x0041bdf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041bdf0(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint local_20;
  
  if (*(int *)(param_1 + 0x188) != 0) {
    fVar1 = *(float *)(param_1 + 0x33c);
    fVar15 = *(float *)(param_1 + 0x370) * *(float *)(param_1 + 0x374);
    iVar2 = *in_ECX;
    fVar13 = *(float *)(param_1 + 0x370) * *(float *)(param_1 + 0x378);
    fVar14 = (float)in_ECX[5];
    fVar16 = fVar15 + fVar1;
    iVar3 = *(int *)(iVar2 + 0xd4);
    fVar17 = fVar13 + *(float *)(param_1 + 0x340);
    iVar6 = (int)((*(float *)(param_1 + 0x340) - fVar13) / fVar14);
    if (iVar6 <= (int)(fVar17 / fVar14)) {
      do {
        iVar9 = (int)((fVar1 - fVar15) / fVar14);
        if (iVar9 <= (int)(fVar16 / fVar14)) {
          do {
            iVar10 = iVar9 + in_ECX[3] * iVar6;
            if ((-1 < iVar10) && (iVar10 < (in_ECX[7] - in_ECX[6]) / 0xa4)) {
              local_20 = 0;
              iVar10 = iVar10 * 0xa4 + in_ECX[6];
              if (*(int *)(iVar10 + 0xa0) != 0) {
                do {
                  iVar4 = *(int *)(iVar10 + local_20 * 4);
                  iVar5 = *(int *)(param_1 + 0x24);
                  iVar7 = *(int *)(iVar4 + 0x24);
                  iVar11 = iVar7;
                  if (iVar7 < iVar5) {
                    iVar11 = iVar5;
                  }
                  if (iVar5 < iVar7) {
                    iVar7 = iVar5;
                  }
                  uVar12 = iVar11 * iVar3 + iVar7;
                  if ((iVar4 != param_1) && ((int)uVar12 < *(int *)(iVar2 + 0xd0))) {
                    uVar8 = uVar12 >> 5;
                    if ((*(uint *)(*(int *)(iVar2 + 0xc4) + uVar8 * 4) & 1 << (sbyte)(uVar12 & 0x1f)
                        ) == 0) {
                      if ((((*(float *)(iVar4 + 0x374) == DAT_00c3793c) &&
                           (*(float *)(iVar4 + 0x378) == DAT_00c37940)) &&
                          (*(float *)(param_1 + 0x374) == DAT_00c3793c)) &&
                         (*(float *)(param_1 + 0x378) == DAT_00c37940)) {
                        FUN_006b2940();
                      }
                      else {
                        FUN_006b25b0();
                      }
                      _DAT_00c71650 = _DAT_00c71650 + 1;
                      *(uint *)(*(int *)(iVar2 + 0xc4) + uVar8 * 4) =
                           *(uint *)(*(int *)(iVar2 + 0xc4) + uVar8 * 4) | 1 << (uVar12 & 0x1f);
                    }
                  }
                  local_20 = local_20 + 1;
                } while (local_20 < *(uint *)(iVar10 + 0xa0));
              }
            }
            fVar14 = (float)in_ECX[5];
            iVar9 = iVar9 + 1;
          } while (iVar9 <= (int)(fVar16 / fVar14));
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 <= (int)(fVar17 / fVar14));
    }
  }
  return;
}

