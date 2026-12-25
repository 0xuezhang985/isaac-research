/* Static decompiler output; not original source. Address 0x0059c830 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0059c830(void)

{
  double dVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  byte *pbVar11;
  undefined4 uVar12;
  int *piVar13;
  int *in_ECX;
  int iVar14;
  int iVar15;
  uint *puVar16;
  int *piVar17;
  float *pfVar18;
  bool bVar19;
  float fVar20;
  float *pfVar21;
  float fVar22;
  float fVar23;
  int *piVar24;
  float fVar25;
  float fVar26;
  char *pcVar27;
  uint local_74;
  float local_70;
  float local_60;
  float local_5c;
  float *local_58;
  int *local_54;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  float *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af577d;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar6;
  if (in_ECX[0x2dd] == 1) {
    piVar24 = (int *)((float)in_ECX[0xe0] - (float)in_ECX[5]);
    piVar13 = in_ECX;
    do {
      pfVar21 = (float *)(piVar13 + 0xe0);
      pfVar18 = (float *)(piVar13 + 5);
      piVar13 = (int *)piVar13[0xf0];
      fVar22 = *pfVar21 - *pfVar18;
      if ((float)piVar24 <= *pfVar21 - *pfVar18) {
        fVar22 = (float)piVar24;
      }
      piVar24 = (int *)fVar22;
      piVar17 = in_ECX;
      local_54 = piVar24;
      puStack_20 = &stack0xfffffffc;
    } while (piVar13 != (int *)0x0);
    do {
      if ((float)piVar24 < (float)piVar17[0xe0] - (float)piVar17[5]) {
        local_3c = in_ECX[0xcf];
        local_38 = in_ECX[0xd0];
        local_4c = in_ECX[10];
        local_48 = in_ECX[0xb];
        local_44 = in_ECX[0xd];
        local_40 = in_ECX[0xe];
        local_34 = in_ECX[0xd8];
        local_30 = in_ECX[0xd9];
        local_74 = (uint)((in_ECX[0x5a] & 0x100U) != 0);
        if ((in_ECX[0x5a] & 0x20000000U) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 2;
        }
        if ((in_ECX[0x5b] & 0x400000U) == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = 4;
        }
        local_2c = uVar7 | uVar6 | local_74;
        (**(code **)(*piVar17 + 0x20))
                  (((float)piVar17[0xe0] - (float)piVar17[5]) - (float)piVar24,0x2000,0,&local_4c,
                   0x1e);
        piVar24 = local_54;
      }
      pfVar18 = (float *)(piVar17 + 0xf0);
      piVar17 = (int *)*pfVar18;
    } while ((int *)*pfVar18 != (int *)0x0);
    ExceptionList = local_1c;
    return;
  }
  if (in_ECX[0x2d9] == 0) {
switchD_0059ca05_caseD_0:
    puStack_20 = &stack0xfffffffc;
    FUN_0041af60(&local_34,in_ECX[10],in_ECX[0xb],0xffffffff,0,0);
    local_14 = 0;
    iVar15 = local_30;
    pfVar18 = local_28;
    do {
      pfVar18 = (float *)((int)pfVar18 + -1);
      if ((int)pfVar18 < 0) {
        iVar15 = in_ECX[0xef];
        if (iVar15 != 0) {
          pfVar18 = (float *)(iVar15 + 0x3c0);
          if (*(int *)(iVar15 + 0x3c0) != 0) {
            local_58 = pfVar18;
            FUN_004cf210(&local_58);
          }
          *pfVar18 = (float)in_ECX;
          FUN_004cdcf0(pfVar18);
        }
        local_14 = 0xffffffff;
        if ((char)local_34 == '\0') {
          if (DAT_00c7de78 == 0) {
            puVar16 = &DAT_00c7f618;
          }
          else {
            puVar16 = (uint *)(DAT_00c7de78 + 0x30);
          }
          if (local_30 != 0) {
            uVar7 = *(uint *)(local_30 + -4);
            uVar6 = *puVar16;
            *puVar16 = *puVar16 - uVar7;
            puVar16[1] = puVar16[1] - (uint)(uVar6 < uVar7);
            free((uint *)(local_30 + -4));
          }
        }
        local_14 = 0xffffffff;
        iVar15 = FUN_006eef60();
        in_ECX[0x2ec] =
             (int)((float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                   2.3283064e-10 * 360.0);
        FUN_0040a940("HeadWalkOverlay",0);
        in_ECX[0x2d9] = 4;
        uVar8 = FUN_00456240(0,0,0,0xff,0x41,0x29,0x23);
        FUN_004071f0(uVar8);
        in_ECX[0x3c6] = 1;
        in_ECX[0x2ef] = (int)((float)in_ECX[0xe1] * 0.9);
        if ((in_ECX[0xef] == 0) || (FUN_00499190(in_ECX + 0xcf), in_ECX[0xef] == 0)) {
          iVar15 = in_ECX[8];
          do {
            in_ECX[799] = iVar15;
            in_ECX = (int *)in_ECX[0xf0];
          } while (in_ECX != (int *)0x0);
        }
        for (iVar15 = FUN_006a8990(); iVar15 != 0; iVar15 = *(int *)(iVar15 + 0x3c0)) {
          FUN_0059c5d0();
        }
        ExceptionList = local_1c;
        return;
      }
      piVar13 = *(int **)(iVar15 + (int)pfVar18 * 4);
      if (((piVar13 != in_ECX) && ((int *)piVar13[0xef] != in_ECX)) && (piVar13[0xf0] == 0)) {
        fVar22 = ((float)in_ECX[0xd0] - (float)piVar13[0xd0]) *
                 ((float)in_ECX[0xd0] - (float)piVar13[0xd0]) +
                 ((float)in_ECX[0xcf] - (float)piVar13[0xcf]) *
                 ((float)in_ECX[0xcf] - (float)piVar13[0xcf]);
        FUN_00435a50();
        piVar24 = piVar13;
        iVar15 = local_30;
        if (fVar22 < 42.0) {
          do {
            if (piVar24 == in_ECX) goto LAB_0059e07b;
            piVar24 = (int *)piVar24[0xef];
          } while ((piVar24 != (int *)0x0) && (piVar24 != piVar13));
          if (in_ECX[0xef] != 0) {
            local_58 = (float *)(in_ECX + 0xef);
            FUN_004cf210(&local_58);
          }
          in_ECX[0xef] = (int)piVar13;
          FUN_004cdcf0(in_ECX + 0xef);
          iVar15 = local_30;
        }
      }
LAB_0059e07b:
    } while( true );
  }
  if ((in_ECX[0xef] == 0) && (in_ECX[0xf0] == 0)) {
    puStack_20 = &stack0xfffffffc;
    uVar8 = FUN_00435c70();
    (**(code **)(*in_ECX + 0x24))(uVar8);
    ExceptionList = local_1c;
    return;
  }
  puVar4 = &stack0xfffffffc;
  switch(in_ECX[0x2d9]) {
  case 0:
    goto switchD_0059ca05_caseD_0;
  case 4:
    if (in_ECX[0xef] == 0) {
      puStack_20 = &stack0xfffffffc;
      if ((char)in_ECX[100] != '\0') {
        fVar22 = (float)in_ECX[0xd9];
        puStack_20 = &stack0xfffffffc;
        FUN_00499d60();
        in_ECX[0x2ec] = (int)(fVar22 * 57.295776);
      }
      FUN_006bec40(&local_5c,0);
      if (120.0 <= (float)in_ECX[0x2ee]) {
        fVar22 = ((float)in_ECX[0x2ee] - 120.0) / 80.0;
        if (fVar22 <= 0.0) {
          fVar22 = 0.0;
        }
        if (1.0 <= fVar22) {
          fVar22 = 1.0;
        }
        in_ECX[0xcd] = (int)((local_5c - (float)in_ECX[0xcd]) * (1.0 - fVar22) + (float)in_ECX[0xcd]
                            );
        pfVar18 = (float *)(((float)local_58 - (float)in_ECX[0xce]) * (1.0 - fVar22) +
                           (float)in_ECX[0xce]);
      }
      else {
        in_ECX[0xcd] = (int)local_5c;
        pfVar18 = local_58;
      }
      in_ECX[0xce] = (int)pfVar18;
      fVar22 = (float)in_ECX[0x2ee];
      fVar23 = (fVar22 - 120.0) / 150.0;
      if (fVar23 <= 0.0) {
        fVar23 = 0.0;
      }
      if (1.0 <= fVar23) {
        fVar23 = 1.0;
      }
      fVar23 = fVar23 * 40.0 + 120.0;
      fVar25 = (float)in_ECX[0xd0] - (float)in_ECX[0xce];
      FUN_00499d60();
      local_54 = (int *)(fVar25 * 57.295776 - fVar23);
      local_28 = (float *)(fVar25 * 57.295776 + fVar23);
      FUN_006827a0();
      FUN_006827a0();
      fVar23 = (float)in_ECX[0xe7];
      fVar25 = (float)in_ECX[0x2ec];
      FUN_00682a50();
      in_ECX[0x2ed] = 0x3f99999a;
      local_54 = (int *)((float)in_ECX[0xdb] * 0.85);
      in_ECX[0x2ec] = (int)fVar25;
      fVar25 = fVar25 * 0.017453292;
      in_ECX[0xdb] = (int)local_54;
      fVar26 = fVar25;
      FUN_0041d540();
      local_28 = (float *)(fVar26 * 1.2);
      FUN_0041d520();
      if ((float)local_54 != 0.0) {
        in_ECX[0xd8] = (int)(((float)local_28 * fVar23) / (float)local_54 + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)((fVar25 * 1.2 * fVar23) / (float)local_54 + (float)in_ECX[0xd9]);
        fVar22 = (float)in_ECX[0x2ee];
      }
      if (((((float)in_ECX[0xce] - (float)in_ECX[0xd0]) *
            ((float)in_ECX[0xce] - (float)in_ECX[0xd0]) +
            ((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) *
            ((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) < 900.0) && (270.0 < fVar22)) &&
         (uVar6 = FUN_006eef60(), uVar6 % 5 == 0)) {
        in_ECX[0x2d9] = 8;
        FUN_0040a940("HeadChargeOverlay",0);
        *(undefined4 *)(in_ECX[0xf0] + 0xbc0) = 2;
      }
      iVar15 = FUN_006eef60();
      in_ECX[0x2ee] =
           (int)(((float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                  2.3283064e-10 + 1.0) * (float)in_ECX[0xe7] + (float)in_ECX[0x2ee]);
    }
    else {
      in_ECX[0x2ed] = 0x3f800000;
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
      puStack_20 = &stack0xfffffffc;
      if ((0 < in_ECX[0x2f0]) &&
         (iVar15 = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + in_ECX[0x2f0],
         in_ECX[0x2f0] = iVar15, puStack_20 = &stack0xfffffffc, iVar15 < 0)) {
        puStack_20 = &stack0xfffffffc;
        FUN_0040a940("HeadChargeOverlay",0);
        if (in_ECX[0xf0] != 0) {
          *(undefined4 *)(in_ECX[0xf0] + 0xbc0) = 2;
        }
      }
    }
    goto LAB_0059cf9b;
  case 6:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.98);
    in_ECX[0x2ee] = (int)((float)in_ECX[0xe7] + (float)in_ECX[0x2ee]);
    puStack_20 = &stack0xfffffffc;
    if ((char)in_ECX[100] != '\0') {
      fVar22 = (float)in_ECX[0xd8];
      fVar23 = (float)in_ECX[0x65];
      local_54 = (int *)((float)in_ECX[0xd9] - (float)in_ECX[0x66]);
      puStack_20 = &stack0xfffffffc;
      for (iVar15 = FUN_006a8990(uVar6); iVar15 != 0; iVar15 = *(int *)(iVar15 + 0x3c0)) {
        if (*(char *)(iVar15 + 400) == '\0') {
          *(char *)(iVar15 + 400) = (char)in_ECX[100];
          *(int *)(iVar15 + 0x194) = in_ECX[0x65];
          *(int *)(iVar15 + 0x198) = in_ECX[0x66];
          *(int *)(iVar15 + 0x19c) = in_ECX[0x67];
          *(int *)(iVar15 + 0x1a0) = in_ECX[0x68];
          *(float *)(iVar15 + 0x364) =
               *(float *)(iVar15 + 0x39c) * (float)local_54 + *(float *)(iVar15 + 0x364);
          *(float *)(iVar15 + 0x360) =
               *(float *)(iVar15 + 0x39c) * (fVar22 - fVar23) + *(float *)(iVar15 + 0x360);
        }
      }
    }
    iVar15 = in_ECX[0xef];
    iVar14 = in_ECX[0xf0];
    if (iVar15 == 0) {
      if (iVar14 != 0) {
        fVar22 = (float)in_ECX[0xd0] - *(float *)(iVar14 + 0x340);
        FUN_00499d60();
        in_ECX[0x2ec] = (int)(fVar22 * 57.295776);
        fVar22 = *(float *)(iVar14 + 0x38c) + *(float *)(iVar14 + 0x394);
        local_54 = (int *)(*(float *)(iVar14 + 0x390) + *(float *)(iVar14 + 0x398));
LAB_0059d1f5:
        local_5c = ((float)in_ECX[0xe3] + (float)in_ECX[0xe5]) - fVar22;
        local_58 = (float *)(((float)in_ECX[0xe4] + (float)in_ECX[0xe6]) - (float)local_54);
        pfVar18 = (float *)FUN_00a10100(&local_2c,0x41c00000);
        fVar22 = (((fVar22 + *pfVar18) - (float)in_ECX[0xcf]) - (float)in_ECX[0xd8]) * 0.5 +
                 (float)in_ECX[0xd8];
        in_ECX[0xd9] = (int)(((((float)local_54 + pfVar18[1]) - (float)in_ECX[0xd0]) -
                             (float)in_ECX[0xd9]) * 0.5 + (float)in_ECX[0xd9]);
        goto LAB_0059d2a0;
      }
    }
    else {
      if (iVar14 == 0) {
        fVar22 = *(float *)(iVar15 + 0x38c) + *(float *)(iVar15 + 0x394);
        local_54 = (int *)(*(float *)(iVar15 + 0x390) + *(float *)(iVar15 + 0x398));
        goto LAB_0059d1f5;
      }
      fVar22 = (((*(float *)(iVar15 + 0x38c) + *(float *)(iVar15 + 0x394) +
                  *(float *)(iVar14 + 0x38c) + *(float *)(iVar14 + 0x394)) * 0.5 -
                (float)in_ECX[0xcf]) - (float)in_ECX[0xd8]) * 0.5 + (float)in_ECX[0xd8];
      in_ECX[0xd9] = (int)((((*(float *)(iVar15 + 0x390) + *(float *)(iVar15 + 0x398) +
                              *(float *)(iVar14 + 0x390) + *(float *)(iVar14 + 0x398)) * 0.5 -
                            (float)in_ECX[0xd0]) - (float)in_ECX[0xd9]) * 0.5 + (float)in_ECX[0xd9])
      ;
LAB_0059d2a0:
      in_ECX[0xd8] = (int)fVar22;
    }
    iVar14 = 0;
    iVar15 = FUN_006a8990(uVar6);
    fVar22 = 0.0;
    fVar23 = fVar22;
    for (; iVar15 != 0; iVar15 = *(int *)(iVar15 + 0x3c0)) {
      fVar22 = fVar22 + *(float *)(iVar15 + 0x38c);
      fVar23 = fVar23 + *(float *)(iVar15 + 0x390);
      iVar14 = iVar14 + 1;
    }
    fVar26 = 0.0;
    fVar25 = 0.0;
    fVar22 = fVar22 / (float)iVar14;
    fVar23 = fVar23 / (float)iVar14;
    local_70 = 0.0;
    piVar24 = (int *)in_ECX[0xef];
    piVar13 = in_ECX;
    while (piVar17 = piVar24, piVar17 != (int *)0x0) {
      piVar13 = piVar17;
      piVar24 = (int *)piVar17[0xef];
    }
    do {
      fVar25 = fVar25 + (float)piVar13[0xe5];
      fVar26 = fVar26 + (float)piVar13[0xe6];
      local_28 = (float *)((float)piVar13[0xe3] - fVar22);
      local_54 = (int *)((float)piVar13[0xe4] - fVar23);
      pfVar18 = (float *)((float)local_28 * (float)local_28 + (float)local_54 * (float)local_54);
      local_58 = pfVar18;
      FUN_00435a50();
      if (1.0 <= (float)pfVar18) {
        pfVar18 = local_58;
        FUN_00435a50();
        if (0.0 < (float)pfVar18) {
          local_28 = (float *)((1.0 / (float)pfVar18) * (float)local_28);
          local_54 = (int *)((float)local_54 * (1.0 / (float)pfVar18));
        }
        pfVar18 = (float *)0x3fc90fdb;
        FUN_0041d540();
        fVar20 = 1.5707964;
        local_58 = pfVar18;
        FUN_0041d520();
        local_70 = ((float)local_54 * (float)local_58 + fVar20 * (float)local_28) *
                   (float)piVar13[0xe6] +
                   ((float)local_58 * (float)local_28 - fVar20 * (float)local_54) *
                   (float)piVar13[0xe5] + local_70;
      }
      piVar13 = (int *)piVar13[0xf0];
    } while (piVar13 != (int *)0x0);
    fVar20 = (float)iVar14;
    local_70 = local_70 / fVar20;
    fVar25 = fVar25 / fVar20;
    fVar26 = fVar26 / fVar20;
    fVar20 = ((float)in_ECX[0x2ee] - 60.0) / 90.0;
    if (fVar20 <= 0.0) {
      fVar20 = 0.0;
    }
    if (1.0 <= fVar20) {
      fVar20 = 1.0;
    }
    local_28 = (float *)(1.0 - fVar20);
    local_54 = (int *)((float)local_28 * 10.0);
    if (iVar14 < 4) {
      local_54 = (int *)((float)local_54 * 1.35);
    }
    pfVar18 = (float *)(fVar26 * fVar26 + fVar25 * fVar25);
    local_58 = pfVar18;
    FUN_00435a50();
    if ((0.5 < (float)local_54) && ((float)pfVar18 < (float)local_54)) {
      pfVar21 = local_58;
      FUN_00435a50();
      if (0.0 < (float)pfVar21) {
        fVar20 = (((float)local_54 - (float)pfVar18) * 0.2) / (float)pfVar21;
        fVar25 = fVar25 * fVar20;
        fVar26 = fVar20 * fVar26;
      }
      in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * fVar25 + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * fVar26 + (float)in_ECX[0xd9]);
    }
    fVar25 = (float)local_28 * (float)local_28 * 6.0;
    if ((0.5 < fVar25) && (ABS(local_70) < fVar25)) {
      local_58 = (float *)((float)in_ECX[0xe3] - fVar22);
      fVar23 = (float)in_ECX[0xe4] - fVar23;
      if (local_70 <= 0.0) {
        fVar25 = -fVar25;
      }
      piVar13 = (int *)0x3fc90fdb;
      local_28 = (float *)(fVar25 - local_70);
      if ((float)local_28 <= -0.5) {
        local_28 = (float *)0xbf000000;
      }
      if (0.5 <= (float)local_28) {
        local_28 = (float *)0x3f000000;
      }
      FUN_0041d540();
      fVar22 = 1.5707964;
      local_54 = piVar13;
      FUN_0041d520();
      in_ECX[0xd9] = (int)(((float)local_58 * fVar22 + fVar23 * (float)local_54) * (float)local_28 *
                           0.05 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)(((float)local_58 * (float)local_54 - fVar23 * fVar22) * (float)local_28 *
                           0.05 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
    }
    if (in_ECX[0xef] != 0) goto LAB_0059de35;
    puVar4 = puStack_20;
    if ((150.0 < (float)in_ECX[0x2ee]) && (piVar13 = in_ECX, (float)pfVar18 < 3.0)) {
      do {
        local_54 = piVar13 + 0x12;
        pbVar11 = (byte *)piVar13[0x27];
        if (pbVar11 == (byte *)0x0) {
LAB_0059d74b:
          cVar5 = FUN_0040aaf0("HeadChargeEndOverlay",1);
          if (cVar5 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(piVar13 + 0x2b) = 1;
          }
        }
        else {
          pbVar9 = pbVar11;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar9 = *(byte **)pbVar11;
          }
          pcVar27 = "HeadChargeEndOverlay";
          do {
            bVar2 = *pbVar9;
            bVar19 = bVar2 < (byte)*pcVar27;
            if (bVar2 != *pcVar27) {
LAB_0059d730:
              uVar6 = -(uint)bVar19 | 1;
              goto LAB_0059d735;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar9[1];
            bVar19 = bVar2 < (byte)pcVar27[1];
            if (bVar2 != pcVar27[1]) goto LAB_0059d730;
            pbVar9 = pbVar9 + 2;
            pcVar27 = pcVar27 + 2;
          } while (bVar2 != 0);
          uVar6 = 0;
LAB_0059d735:
          if ((uVar6 != 0) || ((pbVar11[0x34] != 0 && ((char)piVar13[0x2b] == '\0'))))
          goto LAB_0059d74b;
        }
        pfVar18 = (float *)(piVar13 + 0xf0);
        piVar13 = (int *)*pfVar18;
      } while ((int *)*pfVar18 != (int *)0x0);
      piVar13 = in_ECX;
      if ((in_ECX[0x27] == 0) || (puVar4 = puStack_20, (char)in_ECX[0x2b] == '\0')) {
        do {
          local_58 = (float *)(piVar13 + 0x12);
          pbVar11 = (byte *)piVar13[0x27];
          if (pbVar11 == (byte *)0x0) {
LAB_0059d7f2:
            cVar5 = FUN_0040aaf0("HeadWalkOverlay",1);
            pfVar18 = local_58;
            if (cVar5 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(pfVar18 + 0x19) = 1;
            }
          }
          else {
            if (0xf < *(uint *)(pbVar11 + 0x14)) {
              pbVar11 = *(byte **)pbVar11;
            }
            pcVar27 = "HeadWalkOverlay";
            do {
              bVar2 = *pbVar11;
              bVar19 = bVar2 < (byte)*pcVar27;
              if (bVar2 != *pcVar27) {
LAB_0059d7d2:
                uVar6 = -(uint)bVar19 | 1;
                goto LAB_0059d7d7;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar11[1];
              bVar19 = bVar2 < (byte)pcVar27[1];
              if (bVar2 != pcVar27[1]) goto LAB_0059d7d2;
              pbVar11 = pbVar11 + 2;
              pcVar27 = pcVar27 + 2;
            } while (bVar2 != 0);
            uVar6 = 0;
LAB_0059d7d7:
            if ((uVar6 != 0) ||
               ((*(char *)(piVar13[0x27] + 0x34) != '\0' && ((char)piVar13[0x2b] == '\0'))))
            goto LAB_0059d7f2;
          }
          piVar13[0x2d9] = 4;
          piVar13[0x2ee] = 0;
          FUN_00499380();
          pfVar18 = (float *)(piVar13 + 0xf0);
          piVar13 = (int *)*pfVar18;
        } while ((int *)*pfVar18 != (int *)0x0);
        local_28 = (float *)in_ECX[0xf0];
        puVar4 = puStack_20;
        if (local_28 != (float *)0x0) {
          do {
            iVar15 = *(int *)((int)local_28 + 0x3bc);
            uVar8 = *(undefined4 *)((int)local_28 + 0x33c);
            uVar12 = *(undefined4 *)((int)local_28 + 0x340);
            local_54 = *(int **)(iVar15 + 0xc10);
            if ((((uint)local_54 & 1) == 0) &&
               (*(uint *)(iVar15 + 0xc0c) <= *(int *)(iVar15 + 0xc14) + 2U >> 1)) {
              FUN_00499410(local_28);
              local_54 = *(int **)(iVar15 + 0xc10);
            }
            uVar6 = *(int *)(iVar15 + 0xc0c) * 2;
            uVar7 = uVar6 - 1 & (uint)local_54;
            *(uint *)(iVar15 + 0xc10) = uVar7;
            if (uVar7 == 0) {
              uVar7 = uVar6;
            }
            local_58 = (float *)(uVar7 - 1);
            uVar6 = *(int *)(iVar15 + 0xc0c) - 1U & (uint)local_58 >> 1;
            if (*(int *)(*(int *)(iVar15 + 0xc08) + uVar6 * 4) == 0) {
              uVar10 = FUN_00a0f4c0(0x10);
              *(undefined4 *)(*(int *)(iVar15 + 0xc08) + uVar6 * 4) = uVar10;
            }
            iVar14 = *(int *)(*(int *)(iVar15 + 0xc08) + uVar6 * 4);
            *(undefined4 *)(iVar14 + ((uint)local_58 & 1) * 8) = uVar8;
            *(undefined4 *)(iVar14 + 4 + ((uint)local_58 & 1) * 8) = uVar12;
            *(int *)(iVar15 + 0xc14) = *(int *)(iVar15 + 0xc14) + 1;
            *(float **)(iVar15 + 0xc10) = local_58;
            local_28 = *(float **)((int)local_28 + 0x3c0);
          } while (local_28 != (float *)0x0);
          local_28 = (float *)0x0;
          puVar4 = puStack_20;
        }
      }
    }
    break;
  case 8:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
    puStack_20 = &stack0xfffffffc;
    if ((in_ECX[0xef] == 0) &&
       ((in_ECX[0x27] == 0 || (puStack_20 = &stack0xfffffffc, (char)in_ECX[0x2b] == '\0')))) {
      puStack_20 = &stack0xfffffffc;
      FUN_006d6ba0(0x39,0x3f800000,2,0,0x3f800000);
      local_54 = (int *)0x0;
      piVar13 = in_ECX;
      do {
        local_54 = (int *)((float)local_54 + (float)piVar13[0xd0]);
        piVar13 = (int *)piVar13[0xf0];
      } while (piVar13 != (int *)0x0);
      FUN_006bec40(&local_5c,0);
      FUN_00a10100(&local_5c,0x41400000);
      piVar13 = in_ECX;
      pfVar18 = local_58;
      fVar22 = local_5c;
      do {
        pbVar11 = (byte *)piVar13[0x27];
        if (pbVar11 == (byte *)0x0) {
LAB_0059cf3b:
          local_54 = piVar13;
          cVar5 = FUN_0040aaf0("HeadChargeLoopOverlay",1);
          pfVar18 = local_58;
          fVar22 = local_5c;
          if (cVar5 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(piVar13 + 0x2b) = 1;
            pfVar18 = local_58;
            fVar22 = local_5c;
          }
        }
        else {
          pbVar9 = pbVar11;
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar9 = *(byte **)pbVar11;
          }
          pcVar27 = "HeadChargeLoopOverlay";
          do {
            bVar2 = *pbVar9;
            bVar19 = bVar2 < (byte)*pcVar27;
            if (bVar2 != *pcVar27) {
LAB_0059cf20:
              uVar6 = -(uint)bVar19 | 1;
              goto LAB_0059cf25;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar9[1];
            bVar19 = bVar2 < (byte)pcVar27[1];
            if (bVar2 != pcVar27[1]) goto LAB_0059cf20;
            pbVar9 = pbVar9 + 2;
            pcVar27 = pcVar27 + 2;
          } while (bVar2 != 0);
          uVar6 = 0;
LAB_0059cf25:
          if ((uVar6 != 0) ||
             ((local_54 = piVar13, pbVar11[0x34] != 0 && ((char)piVar13[0x2b] == '\0'))))
          goto LAB_0059cf3b;
        }
        local_54[0x2d9] = 6;
        local_54[0xd8] = (int)fVar22;
        local_54[0xd9] = (int)pfVar18;
        local_54[0x2ee] = 0;
        piVar13 = (int *)local_54[0xf0];
        local_54 = piVar13;
      } while (piVar13 != (int *)0x0);
    }
LAB_0059cf9b:
    FUN_006d7df0(1);
    puVar4 = puStack_20;
    break;
  case 0x10:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
    FUN_006d7df0(1);
    if ((in_ECX[0x1f] == 0) || (puVar4 = puStack_20, (char)in_ECX[0x23] == '\0')) {
      if (in_ECX[0xef] != 0) goto LAB_0059de35;
      fVar22 = (float)in_ECX[0xe1];
      local_54 = (int *)(fVar22 * 0.1 + (float)in_ECX[0xe0]);
      if (fVar22 <= (float)local_54) {
        local_54 = (int *)fVar22;
      }
      pfVar18 = (float *)0x0;
      piVar13 = in_ECX;
      do {
        local_58 = (float *)(piVar13 + 0x12);
        piVar13[0xe0] = (int)local_54;
        pfVar18 = (float *)((int)pfVar18 + 1);
        pbVar11 = (byte *)piVar13[0x27];
        if (pbVar11 == (byte *)0x0) {
LAB_0059da15:
          cVar5 = FUN_0040aaf0("HeadWalkOverlay",1);
          pfVar21 = local_58;
          if (cVar5 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(pfVar21 + 0x19) = 1;
          }
        }
        else {
          if (0xf < *(uint *)(pbVar11 + 0x14)) {
            pbVar11 = *(byte **)pbVar11;
          }
          pcVar27 = "HeadWalkOverlay";
          do {
            bVar2 = *pbVar11;
            bVar19 = bVar2 < (byte)*pcVar27;
            if (bVar2 != *pcVar27) {
LAB_0059d9f5:
              uVar6 = -(uint)bVar19 | 1;
              goto LAB_0059d9fa;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar11[1];
            bVar19 = bVar2 < (byte)pcVar27[1];
            if (bVar2 != pcVar27[1]) goto LAB_0059d9f5;
            pbVar11 = pbVar11 + 2;
            pcVar27 = pcVar27 + 2;
          } while (bVar2 != 0);
          uVar6 = 0;
LAB_0059d9fa:
          if ((uVar6 != 0) ||
             ((*(char *)(piVar13[0x27] + 0x34) != '\0' && ((char)piVar13[0x2b] == '\0'))))
          goto LAB_0059da15;
        }
        piVar13[0x2d9] = 4;
        iVar15 = FUN_006eef60();
        piVar13[0x5a] = piVar13[0x5a] & 0xfffffffe;
        piVar13[0x62] = 4;
        *(undefined1 *)(piVar13 + 0xec) = 0;
        dVar1 = (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)];
        piVar13[0x5b] = piVar13[0x5b];
        piVar13[0x2ee] = (int)((float)((double)iVar15 + dVar1) * -2.3283064e-10 * 120.0);
        piVar13 = (int *)piVar13[0xf0];
      } while (piVar13 != (int *)0x0);
      iVar14 = 0;
      iVar15 = (int)pfVar18 / 2;
      piVar13 = in_ECX;
      piVar24 = in_ECX;
      if (0 < iVar15) {
        do {
          piVar24 = (int *)0x0;
          if (piVar13 == (int *)0x0) break;
          piVar13 = (int *)piVar13[0xf0];
          iVar14 = iVar14 + 1;
          piVar24 = piVar13;
        } while (iVar14 < iVar15);
      }
      local_60 = (float)piVar24[0xcf];
      local_54 = (int *)piVar24[0xd0];
      iVar14 = piVar24[0xef];
      if (iVar15 * 2 < (int)pfVar18) {
        local_28 = (float *)(iVar14 + 0x3c0);
        local_58 = pfVar18;
        if (*(int *)(iVar14 + 0x3c0) != 0) {
          local_58 = local_28;
          FUN_004cf210(&local_58);
        }
        *local_28 = 0.0;
        local_28 = (float *)(piVar24[0xf0] + 0x3bc);
        if (*local_28 != 0.0) {
          local_58 = local_28;
          FUN_004cf210(&local_58);
        }
        *local_28 = 0.0;
        (**(code **)(*piVar24 + 0x28))();
      }
      else {
        local_58 = (float *)(iVar14 + 0x3c0);
        local_60 = (local_60 + *(float *)(iVar14 + 0x33c)) * 0.5;
        local_54 = (int *)(((float)local_54 + *(float *)(iVar14 + 0x340)) * 0.5);
        local_28 = local_58;
        if (*(int *)(iVar14 + 0x3c0) != 0) {
          FUN_004cf210(&local_58);
        }
        local_58 = (float *)(piVar24 + 0xef);
        *local_28 = 0.0;
        if (*local_58 != 0.0) {
          FUN_004cf210(&local_58);
        }
        piVar24[0xef] = 0;
      }
      local_58 = (float *)in_ECX[0xcf];
      local_28 = (float *)in_ECX[0xd0];
      piVar24[0xcf] = (int)local_60;
      piVar24[0xd0] = (int)local_54;
      FUN_006b45c0();
      piVar24[0xcf] = (int)local_58;
      piVar24[0xd0] = (int)local_28;
      puVar4 = puStack_20;
    }
  }
  puStack_20 = puVar4;
  if (in_ECX[0xef] == 0) {
    iVar15 = 0;
    piVar13 = in_ECX;
    do {
      piVar13 = (int *)piVar13[0xf0];
      iVar15 = iVar15 + 1;
    } while (piVar13 != (int *)0x0);
    if ((3 < iVar15) &&
       ((*(char *)((int)in_ECX + 0x173) != '\0' ||
        (fVar22 = (float)(iVar15 / 2) * 0.1 * (float)in_ECX[0xe1],
        (float)in_ECX[0xe0] <= fVar22 && fVar22 != (float)in_ECX[0xe0])))) {
      in_ECX[0x5a] = in_ECX[0x5a] | 1;
      *(undefined1 *)((int)in_ECX + 0x173) = 0;
      in_ECX[0x62] = 0;
      in_ECX[0x2d9] = 0x10;
      *(undefined1 *)(in_ECX + 0xec) = 1;
      in_ECX[0x5b] = in_ECX[0x5b];
      piVar13 = in_ECX;
      do {
        *(undefined1 *)((int)piVar13 + 0x173) = 0;
        piVar13[0x62] = 0;
        piVar13[0x2d9] = 0x10;
        FUN_00408830(0);
        if (piVar13[0xef] == 0) {
          pcVar27 = "DeathHead";
        }
        else {
          FUN_00420a80(&local_44,"DeathBody%02d",0);
          pcVar27 = (char *)&local_44;
        }
        FUN_0040a380(pcVar27,0);
        piVar13[0x2ee] = 0;
        piVar13[0x2ef] = 0;
        FUN_00499380();
        piVar13 = (int *)piVar13[0xf0];
      } while (piVar13 != (int *)0x0);
      for (iVar15 = in_ECX[0xf0]; iVar15 != 0; iVar15 = *(int *)(iVar15 + 0x3c0)) {
        iVar14 = *(int *)(iVar15 + 0x3bc);
        local_28 = *(float **)(iVar15 + 0x33c);
        uVar8 = *(undefined4 *)(iVar15 + 0x340);
        local_54 = *(int **)(iVar14 + 0xc10);
        if ((((uint)local_54 & 1) == 0) &&
           (*(uint *)(iVar14 + 0xc0c) <= *(int *)(iVar14 + 0xc14) + 2U >> 1)) {
          FUN_00499410(iVar15);
          local_54 = *(int **)(iVar14 + 0xc10);
        }
        uVar6 = *(int *)(iVar14 + 0xc0c) * 2;
        uVar7 = uVar6 - 1 & (uint)local_54;
        *(uint *)(iVar14 + 0xc10) = uVar7;
        if (uVar7 == 0) {
          uVar7 = uVar6;
        }
        local_58 = (float *)(uVar7 - 1);
        uVar6 = (uint)local_58 >> 1 & *(int *)(iVar14 + 0xc0c) - 1U;
        if (*(int *)(*(int *)(iVar14 + 0xc08) + uVar6 * 4) == 0) {
          uVar12 = FUN_00a0f4c0(0x10);
          *(undefined4 *)(*(int *)(iVar14 + 0xc08) + uVar6 * 4) = uVar12;
        }
        iVar3 = *(int *)(*(int *)(iVar14 + 0xc08) + uVar6 * 4);
        *(float **)(iVar3 + ((uint)local_58 & 1) * 8) = local_28;
        *(undefined4 *)(iVar3 + 4 + ((uint)local_58 & 1) * 8) = uVar8;
        *(int *)(iVar14 + 0xc14) = *(int *)(iVar14 + 0xc14) + 1;
        *(float **)(iVar14 + 0xc10) = local_58;
      }
    }
  }
LAB_0059de35:
  uVar6 = FUN_006eef60();
  if ((uVar6 & 7) == 0) {
    iVar15 = FUN_006eef60();
    piVar13 = (int *)FUN_006b64d0((float)((double)iVar15 +
                                         (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) * 2.3283064e-10
                                  * 0.5 + 0.2);
    (**(code **)(*piVar13 + 0x3c))(in_ECX + 0x79,0xffffffff,0xff,0,1);
  }
  if ((((in_ECX[0x5a] & 0x4000U) == 0) && (cVar5 = FUN_006fd350(), cVar5 == '\0')) &&
     ((int)(((float)in_ECX[0xe8] + 0.0) * -0.125) != (int)(((float)in_ECX[0xe9] + 0.0) * -0.125))) {
    uVar8 = FUN_006eef60();
    piVar13 = (int *)FUN_006fe410(1000,0x5e,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar8,0);
    iVar15 = FUN_006eef60();
    fVar23 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) * 2.3283064e-10 *
             0.25 + 0.75;
    fVar22 = fVar23 * DAT_00c3793c;
    piVar13[0x3a] = (int)(fVar23 * DAT_00c37940);
    piVar13[0x39] = (int)fVar22;
    (**(code **)(*piVar13 + 0xc))();
  }
  FUN_0059c5d0();
  ExceptionList = local_1c;
  return;
}

