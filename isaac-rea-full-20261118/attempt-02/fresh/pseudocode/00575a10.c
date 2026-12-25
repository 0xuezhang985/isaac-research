/* Static decompiler output; not original source. Address 0x00575a10 */

void FUN_00575a10(float *param_1)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  undefined1 *puVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  double dVar16;
  int local_78;
  uint local_74;
  int local_70;
  float local_68;
  float local_48;
  float local_44;
  
  if (*(int *)(in_ECX + 0x2c) == 0) {
    iVar2 = FUN_0040b220();
    if ((0.0 < *(float *)(iVar2 + 0x54)) && (*(int *)(in_ECX + 0xc14) != 0)) {
      iVar2 = FUN_0040b220();
      *(undefined1 *)(iVar2 + 0x74) = 1;
      iVar2 = FUN_0040b220();
      local_70 = 1;
      local_78 = 0x3c;
      *(undefined1 *)(iVar2 + 0x74) = 1;
      uVar9 = *(uint *)(in_ECX + 0xc10);
      do {
        piVar1 = *(int **)(in_ECX + 0xc04);
        local_74 = uVar9 + 3;
        uVar8 = uVar9;
        while( true ) {
          uVar9 = *(uint *)(in_ECX + 0xc10);
          if (*(int *)(in_ECX + 0xc14) + -3 + uVar9 <= uVar8) break;
          if (piVar1 == (int *)0x0) {
            iVar2 = 0;
          }
          else {
            iVar2 = *piVar1;
          }
          uVar9 = uVar8 >> 1;
          iVar6 = (uVar8 & 1) * 8;
          pfVar3 = (float *)(*(int *)(*(int *)(iVar2 + 4) + (*(int *)(iVar2 + 8) - 1U & uVar9) * 4)
                            + iVar6);
          if (piVar1 == (int *)0x0) {
            iVar2 = 0;
          }
          else {
            iVar2 = *piVar1;
          }
          uVar10 = local_74 >> 1;
          fVar14 = DAT_00bf941c * DAT_00bf93e8;
          iVar7 = (local_74 & 1) * 8;
          pfVar11 = (float *)(*(int *)(*(int *)(iVar2 + 4) + (*(int *)(iVar2 + 8) - 1U & uVar10) * 4
                                      ) + iVar7);
          dVar15 = floor((double)((((*pfVar3 + *pfVar11) * 0.5 - 60.0) * 0.65 +
                                  (DAT_00c78dc4 - 338.0) * 0.5) * fVar14 + 0.5));
          dVar16 = floor((double)((((pfVar3[1] + pfVar11[1]) * 0.5 - 140.0) * 0.65 +
                                  (DAT_00c78edc - 182.0) * 0.5) * fVar14 + 0.5));
          local_48 = (float)dVar15 / fVar14 + *param_1;
          local_44 = (float)dVar16 / fVar14 + param_1[1];
          if (piVar1 == (int *)0x0) {
            iVar2 = 0;
          }
          else {
            iVar2 = *piVar1;
          }
          if (piVar1 == (int *)0x0) {
            iVar5 = 0;
          }
          else {
            iVar5 = *piVar1;
          }
          iVar2 = (int)(8.0 - (*(float *)(*(int *)(*(int *)(iVar5 + 4) +
                                                  (local_74 + 2 >> 1 & *(int *)(iVar5 + 8) - 1U) * 4
                                                  ) + (local_74 + 2 & 1) * 8) +
                              *(float *)(*(int *)(*(int *)(iVar2 + 4) +
                                                 (local_74 - 1 >> 1 & *(int *)(iVar2 + 8) - 1U) * 4)
                                        + (local_74 + 1 & 1) * 8)) * 0.5 * 8.0);
          if (iVar2 == 7) {
            local_68 = 1.0;
LAB_00575d73:
            iVar2 = FUN_0040b220();
            *(float *)(iVar2 + 0x34) = local_68;
            *(undefined4 *)(iVar2 + 0x38) = 0x3f800000;
            if (*(char *)(in_ECX + 0x148) == '\0') {
              puVar12 = (undefined1 *)0x3f800000;
            }
            else {
              puVar12 = &DAT_bf800000;
            }
            if (piVar1 == (int *)0x0) {
              iVar2 = 0;
            }
            else {
              iVar2 = *piVar1;
            }
            if (piVar1 == (int *)0x0) {
              iVar5 = 0;
            }
            else {
              iVar5 = *piVar1;
            }
            fVar14 = *(float *)(*(int *)(*(int *)(iVar2 + 4) +
                                        (*(int *)(iVar2 + 8) - 1U & uVar10) * 4) + iVar7 + 4) -
                     *(float *)(*(int *)(*(int *)(iVar5 + 4) +
                                        (*(int *)(iVar5 + 8) - 1U & uVar9) * 4) + 4 + iVar6);
            FUN_00499d60();
            iVar2 = FUN_0040b220();
            *(float *)(iVar2 + 0x3c) = fVar14 * 57.295776 * (float)puVar12;
            if (*(int *)(in_ECX + 0x9c) != 0) {
              FUN_00408e00();
            }
            if (*(char *)(in_ECX + 0x151) != '\0') {
              if (*(char *)(in_ECX + 0xb8) == '\0') {
                if (((*(int *)(in_ECX + 0x7c) != 0) &&
                    (local_70 < *(int *)(*(int *)(in_ECX + 0x78) + 0x80))) &&
                   (iVar2 = *(int *)(local_78 + *(int *)(in_ECX + 0x7c)), -1 < iVar2)) {
                  FUN_00409120(&local_48,*(undefined4 *)(*(int *)(in_ECX + 0x80) + iVar2 * 4),
                               &DAT_00c7b640,&DAT_00c7b640,*(int *)(in_ECX + 0x78));
                }
                if (((*(int *)(in_ECX + 0x9c) != 0) &&
                    (iVar2 = *(int *)(in_ECX + 0x98), local_70 < *(int *)(iVar2 + 0x80))) &&
                   (iVar6 = *(int *)(local_78 + *(int *)(in_ECX + 0x9c)), -1 < iVar6)) {
                  iVar7 = *(int *)(in_ECX + 0xa0);
                  goto LAB_00575ed0;
                }
              }
              else {
                if (((*(int *)(in_ECX + 0x9c) != 0) &&
                    (local_70 < *(int *)(*(int *)(in_ECX + 0x98) + 0x80))) &&
                   (iVar2 = *(int *)(local_78 + *(int *)(in_ECX + 0x9c)), -1 < iVar2)) {
                  FUN_00409120(&local_48,*(undefined4 *)(*(int *)(in_ECX + 0xa0) + iVar2 * 4),
                               &DAT_00c7b640,&DAT_00c7b640,*(int *)(in_ECX + 0x98));
                }
                if (((*(int *)(in_ECX + 0x7c) != 0) &&
                    (iVar2 = *(int *)(in_ECX + 0x78), local_70 < *(int *)(iVar2 + 0x80))) &&
                   (iVar6 = *(int *)(local_78 + *(int *)(in_ECX + 0x7c)), -1 < iVar6)) {
                  iVar7 = *(int *)(in_ECX + 0x80);
LAB_00575ed0:
                  FUN_00409120(&local_48,*(undefined4 *)(iVar7 + iVar6 * 4),&DAT_00c7b640,
                               &DAT_00c7b640,iVar2);
                }
              }
            }
            uVar8 = uVar8 + 3;
            local_74 = local_74 + 3;
          }
          else {
            if (piVar1 == (int *)0x0) {
              iVar5 = 0;
            }
            else {
              iVar5 = *piVar1;
            }
            iVar5 = *(int *)(*(int *)(iVar5 + 4) + (*(int *)(iVar5 + 8) - 1U & uVar9) * 4);
            if (piVar1 == (int *)0x0) {
              iVar4 = 0;
            }
            else {
              iVar4 = *piVar1;
            }
            pfVar3 = (float *)(*(int *)(*(int *)(iVar4 + 4) +
                                       (*(int *)(iVar4 + 8) - 1U & uVar10) * 4) + iVar7);
            fVar14 = pfVar3[1] - *(float *)(iVar5 + 4 + iVar6);
            fVar13 = *pfVar3 - *(float *)(iVar5 + iVar6);
            fVar14 = fVar14 * fVar14 + fVar13 * fVar13;
            FUN_00435a50();
            local_68 = (fVar14 * 0.5) / (float)(8 - iVar2);
            if (local_68 <= 1.0) {
              local_68 = 1.0;
            }
            if (3.0 <= local_68) {
              local_68 = 3.0;
            }
            if (iVar2 < 8) goto LAB_00575d73;
            uVar8 = uVar8 + 3;
            local_74 = local_74 + 3;
          }
        }
        local_70 = local_70 + 1;
        local_78 = local_78 + 4;
      } while (local_78 < 0x41);
      iVar2 = FUN_0040b220();
      *(undefined1 *)(iVar2 + 0x74) = 0;
      iVar2 = FUN_0040b220();
      *(undefined1 *)(iVar2 + 0x74) = 0;
    }
  }
  FUN_006b10f0();
  return;
}

