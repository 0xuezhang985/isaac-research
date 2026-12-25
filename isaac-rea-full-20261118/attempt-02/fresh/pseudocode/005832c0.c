/* Static decompiler output; not original source. Address 0x005832c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x005840e1) */
/* WARNING: Removing unreachable block (ram,0x00584097) */
/* WARNING: Removing unreachable block (ram,0x00584047) */
/* WARNING: Removing unreachable block (ram,0x0058406f) */
/* WARNING: Removing unreachable block (ram,0x00584083) */
/* WARNING: Removing unreachable block (ram,0x005840c0) */
/* WARNING: Removing unreachable block (ram,0x005840d0) */
/* WARNING: Removing unreachable block (ram,0x005840f3) */
/* WARNING: Removing unreachable block (ram,0x00584103) */
/* WARNING: Removing unreachable block (ram,0x00584109) */

void FUN_005832c0(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  undefined *puVar11;
  int *piVar12;
  int in_ECX;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  byte bVar17;
  uint uVar18;
  char *pcVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  double dVar29;
  double dVar30;
  float local_f0;
  float local_dc;
  float fStack_d4;
  float local_cc;
  float *local_c4;
  int local_b8;
  int local_9c;
  float *local_94;
  int *local_7c;
  int *local_78;
  float local_68;
  float local_64;
  int local_58;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00af53de;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_94 = (float *)0x0;
  local_c4 = (float *)0x0;
  local_b8 = 0;
  local_14 = 2;
  iVar14 = in_ECX;
  do {
    iVar13 = iVar14;
    iVar14 = *(int *)(iVar13 + 0x3c0);
    if ((iVar14 == 0) || (*(int *)(iVar14 + 0x28) != 0x38d)) break;
  } while (*(int *)(iVar14 + 0x2c) == 10);
  iVar14 = 0;
  iVar9 = in_ECX;
  while (((iVar9 = *(int *)(iVar9 + 0x3c0), iVar9 != 0 && (*(int *)(iVar9 + 0x28) == 0x38d)) &&
         (*(int *)(iVar9 + 0x2c) == 10))) {
    iVar14 = iVar14 + 1;
  }
  if (*(int *)(in_ECX + 0x7c) == 0) {
    FUN_00a112c0();
  }
  if (*(int *)(*(int *)(in_ECX + 0x78) + 0x80) < 1) {
    FUN_00a112c0();
  }
  iVar9 = *(int *)(in_ECX + 0x7c);
  if (((iVar9 != 0) && (-1 < *(int *)(*(int *)(in_ECX + 0x78) + 0x80))) &&
     ((iVar2 = *(int *)(iVar9 + 0x38), -1 < iVar2 && (iVar2 < *(int *)(iVar9 + 0x1c))))) {
    iVar15 = iVar2 * 0x10 + *(int *)(*(int *)(in_ECX + 0x7c) + 0x18);
    iVar9 = *(int *)(*(int *)(in_ECX + 0x80) + iVar2 * 4);
    if (((-1 < iVar9) && (iVar9 < *(int *)(iVar15 + 8))) &&
       (pfVar16 = (float *)(iVar9 * 0x6c + *(int *)(iVar15 + 4)), pfVar16 != (float *)0x0)) {
      fVar21 = pfVar16[2] * 0.5 * *(float *)(in_ECX + 0xe4);
      if ((*(int *)(in_ECX + 0x30) == 0) && (*(int *)(iVar13 + 0xb64) == 6)) {
        fVar24 = (pfVar16[3] - 16.0) * *(float *)(in_ECX + 0xe8);
      }
      else {
        fVar24 = *(float *)(in_ECX + 0xe8) * pfVar16[3];
      }
      iVar13 = *(int *)(in_ECX + 0x3c0);
      if ((iVar13 != 0) && (*(int *)(iVar13 + 0x28) == 0x38d)) {
        iVar9 = *(int *)(iVar13 + 0x2c);
        fVar25 = *(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c);
        fVar26 = *(float *)(in_ECX + 0x350) + *(float *)(in_ECX + 0x340);
        while (iVar9 == 10) {
          fVar22 = *(float *)(iVar13 + 0x34c) + *(float *)(iVar13 + 0x33c);
          fVar27 = *(float *)(iVar13 + 0x350) + *(float *)(iVar13 + 0x340);
          local_64 = fVar22 - fVar25;
          local_68 = fVar27 - fVar26;
          fVar23 = local_64 * local_64 + local_68 * local_68;
          FUN_00435a50();
          if (0.0 < fVar23) {
            local_64 = local_64 * (1.0 / fVar23);
            local_68 = local_68 * (1.0 / fVar23);
          }
          fVar23 = (fVar25 - 60.0) * 0.65;
          fVar25 = DAT_00c78edc - 182.0;
          fVar28 = (fVar26 - 140.0) * 0.65;
          fVar26 = DAT_00bf941c * DAT_00bf93e8;
          dVar29 = floor((double)(((DAT_00c78dc4 - 338.0) * 0.5 + fVar23) * fVar26 + 0.5));
          dVar30 = floor((double)((fVar25 * 0.5 + fVar28) * fVar26 + 0.5));
          fVar25 = pfVar16[6];
          if (local_94 == (float *)0x0) {
            FUN_0042f430();
          }
          else {
            *local_94 = (float)dVar29 / fVar26 + fVar21 * fVar25 * -local_68;
            local_94[1] = (float)dVar30 / fVar26 + local_64 * fVar21 * fVar25;
            local_94 = local_94 + 2;
          }
          fVar25 = DAT_00c78edc - 182.0;
          fVar26 = DAT_00bf941c * DAT_00bf93e8;
          dVar29 = floor((double)(((DAT_00c78dc4 - 338.0) * 0.5 + fVar23) * fVar26 + 0.5));
          dVar30 = floor((double)((fVar25 * 0.5 + fVar28) * fVar26 + 0.5));
          fVar25 = pfVar16[6];
          if (local_94 == (float *)0x0) {
            FUN_0042f430();
          }
          else {
            *local_94 = (float)dVar29 / fVar26 + local_68 * fVar21 * fVar25;
            local_94[1] = (float)dVar30 / fVar26 + -local_64 * fVar21 * fVar25;
            local_94 = local_94 + 2;
          }
          fVar23 = (fVar22 - 60.0) * 0.65;
          fVar25 = DAT_00c78edc - 182.0;
          fVar28 = (fVar27 - 140.0) * 0.65;
          fVar26 = DAT_00bf941c * DAT_00bf93e8;
          dVar29 = floor((double)(((DAT_00c78dc4 - 338.0) * 0.5 + fVar23) * fVar26 + 0.5));
          dVar30 = floor((double)((fVar25 * 0.5 + fVar28) * fVar26 + 0.5));
          fVar25 = pfVar16[6];
          if (local_94 == (float *)0x0) {
            FUN_0042f430();
          }
          else {
            *local_94 = fVar21 * fVar25 * -local_68 + (float)dVar29 / fVar26;
            local_94[1] = (float)dVar30 / fVar26 + local_64 * fVar21 * fVar25;
            local_94 = local_94 + 2;
          }
          fVar25 = DAT_00c78edc - 182.0;
          fVar26 = DAT_00bf941c * DAT_00bf93e8;
          dVar29 = floor((double)(((DAT_00c78dc4 - 338.0) * 0.5 + fVar23) * fVar26 + 0.5));
          dVar30 = floor((double)((fVar25 * 0.5 + fVar28) * fVar26 + 0.5));
          local_78 = (int *)(float)dVar30;
          local_f0 = (float)local_78 / fVar26 + -local_64 * fVar21 * pfVar16[6];
          if (local_94 == (float *)0x0) {
            FUN_0042f430();
          }
          else {
            *local_94 = local_68 * fVar21 * pfVar16[6] + (float)dVar29 / fVar26;
            local_94[1] = local_f0;
            local_94 = local_94 + 2;
          }
          iVar13 = *(int *)(iVar13 + 0x3c0);
          if ((iVar13 == 0) || (*(int *)(iVar13 + 0x28) != 0x38d)) break;
          fVar25 = fVar22;
          fVar26 = fVar27;
          iVar9 = *(int *)(iVar13 + 0x2c);
        }
      }
      uVar18 = (int)local_94 >> 3;
      if (0 < (int)uVar18) {
        uVar10 = uVar18 & 0x80000003;
        bVar20 = uVar10 == 0;
        if ((int)uVar10 < 0) {
          bVar20 = (uVar10 - 1 | 0xfffffffc) == 0xffffffff;
        }
        if (bVar20) {
          local_58 = (uVar18 - 1 >> 2) + 1;
          fVar21 = pfVar16[1];
          do {
            local_cc = (float)CONCAT31(local_cc._1_3_,1);
            if (*(char *)(in_ECX + 0x148) == '\0') {
              local_dc = *pfVar16;
              fStack_d4 = local_dc + pfVar16[2];
            }
            else {
              fStack_d4 = *pfVar16;
              local_dc = fStack_d4 + pfVar16[2];
            }
            fVar25 = fVar21 + fVar24 / (float)iVar14;
            if (local_c4 == (float *)0x0) {
              FUN_0041fba0();
            }
            else {
              local_c4[1] = 0.0;
              *local_c4 = 0.0;
              local_c4[3] = 0.0;
              local_c4[2] = 0.0;
              local_c4[5] = 0.0;
              local_c4[4] = 0.0;
              local_c4[7] = 0.0;
              local_c4[6] = 0.0;
              *local_c4 = local_dc;
              local_c4[1] = fVar21;
              local_c4[2] = fStack_d4;
              local_c4[3] = fVar21;
              local_c4[4] = local_dc;
              local_c4[5] = fVar25;
              local_c4[6] = fStack_d4;
              local_c4[7] = fVar25;
              local_c4[8] = local_cc;
              local_c4 = local_c4 + 9;
            }
            local_cc = 0.0;
            FUN_00a10c00();
            if (local_b8 == 0) {
              FUN_00589e40();
            }
            else {
              FUN_00a10fa0();
              local_b8 = local_b8 + 0x70;
            }
            uVar7 = DAT_00c79910;
            uVar6 = DAT_00c7990c;
            uVar5 = DAT_00c79908;
            uVar4 = DAT_00c79904;
            uVar3 = DAT_00c79900;
            local_58 = local_58 + -1;
            fVar21 = fVar25;
          } while (local_58 != 0);
          DAT_00c79904 = 1;
          if (((byte)DAT_00c798e4 & 4) == 0) {
            DAT_00c79904 = 6;
          }
          DAT_00c79900 = 0;
          DAT_00c79908 = 7;
          DAT_00c7990c = 1;
          DAT_00c79910 = 7;
          iVar14 = FUN_0040b220();
          *(undefined4 *)(iVar14 + 0x28) = 0;
          iVar14 = FUN_0040b220();
          *(undefined4 *)(iVar14 + 0x2c) = 0;
          FUN_0040b220();
          FUN_00408590();
          local_14 = CONCAT31(local_14._1_3_,3);
          if (local_7c != (int *)0x0) {
            puVar11 = &DAT_00c79118;
            if ((DAT_00c7911c & 1) == 0) {
              puVar11 = DAT_00c379b8;
            }
            local_f0 = 0.0;
            local_9c = (int)local_c4 / 0x24;
            DAT_00c379b8 = puVar11;
            if (local_9c != 0) {
              local_58 = 0;
              do {
                piVar12 = (int *)0x0;
                if ((((local_78 != (int *)0x0) &&
                     (cVar8 = (**(code **)(*local_78 + 4))(), cVar8 != '\0')) &&
                    (piVar12 != (int *)0x0)) &&
                   ((cVar8 = (**(code **)(*piVar12 + 0xc))(), cVar8 != '\0' &&
                    (DAT_00c7163c != (code *)0x0)))) {
                  (*DAT_00c7163c)(&stack0xfffffe64);
                }
                FUN_00683060(1);
                (**(code **)(*local_7c + 0x14))(local_58);
                local_58 = local_58 + 0x24;
                local_9c = local_9c + -1;
              } while (local_9c != 0);
            }
          }
          uVar18 = 0x1505;
          pcVar19 = "KAGE_ColorTextureShader";
          bVar1 = 0x4b;
          do {
            pcVar19 = pcVar19 + 1;
            bVar17 = bVar1 + 0x20;
            if (0x19 < (byte)(bVar1 + 0xbf)) {
              bVar17 = bVar1;
            }
            uVar10 = (uint)bVar17;
            if (bVar17 == 0x5c) {
              uVar10 = 0x2f;
            }
            uVar18 = uVar18 * 0x21 + uVar10;
            bVar1 = *pcVar19;
          } while (bVar1 != 0);
          DAT_00c79900 = uVar3;
          DAT_00c79904 = uVar4;
          DAT_00c79908 = uVar5;
          DAT_00c7990c = uVar6;
          DAT_00c79910 = uVar7;
          _Find_lower_bound<>();
          if (((*(char *)((int)local_f0 + 0xd) == '\0') &&
              (*(uint *)((int)local_f0 + 0x10) <= uVar18)) && (local_f0 != DAT_00c379bc)) {
            piVar12 = (int *)FUN_00a14270();
            puVar11 = (undefined *)*piVar12;
            if ((puVar11 != (undefined *)0x0) && ((puVar11[4] & 1) != 0)) {
              DAT_00c379b8 = puVar11;
            }
          }
          local_14 = CONCAT31(local_14._1_3_,4);
          if (((local_78 != (int *)0x0) && (cVar8 = (**(code **)(*local_78 + 0xc))(), cVar8 != '\0')
              ) && (DAT_00c7163c != (code *)0x0)) {
            (*DAT_00c7163c)();
          }
        }
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

