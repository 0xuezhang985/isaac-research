/* Static decompiler output; not original source. Address 0x004e5170 */

void FUN_004e5170(void)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int in_ECX;
  undefined4 *puVar12;
  float fVar13;
  float *pfVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  int *piVar18;
  undefined8 uVar19;
  undefined1 local_e8 [40];
  undefined1 local_c0 [40];
  float local_98;
  float local_94;
  float local_78;
  char local_70 [4];
  int local_6c;
  uint local_64;
  int local_60;
  char local_5c [4];
  int local_58;
  float local_54;
  float *local_50;
  float local_4c;
  float local_48;
  undefined4 *local_44;
  float local_40;
  undefined4 *local_3c;
  float *local_38;
  float *local_34;
  int *local_30;
  char local_29;
  float local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3c95;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  fVar17 = *(float *)(in_ECX + 0x36c) * 0.8;
  local_44 = *(undefined4 **)(DAT_00c71678 + 0x18300);
  iVar9 = *(int *)(in_ECX + 0xb64);
  *(float *)(in_ECX + 0x36c) = fVar17;
  local_60 = in_ECX;
  if (iVar9 != 0) {
    if (iVar9 != 4) {
      puStack_20 = &stack0xfffffffc;
      if (iVar9 != 8) goto LAB_004e5dd8;
      if (*(int *)(in_ECX + 0x2c) == 0) {
        fVar13 = 0.9;
      }
      else {
        fVar13 = 0.6;
      }
      *(float *)(in_ECX + 0x36c) = fVar13 * fVar17;
      puStack_20 = &stack0xfffffffc;
      if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_004e526e:
        *(undefined4 *)(in_ECX + 0xb64) = 4;
      }
      else {
        puStack_20 = &stack0xfffffffc;
        cVar4 = FUN_0040add0("Sound");
        if (cVar4 != '\0') {
          FUN_006d6ba0(0x1ee,0x3f800000,2,0,0x3f800000);
        }
        if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) goto LAB_004e526e;
      }
      *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
      goto LAB_004e5dd8;
    }
    fVar17 = *(float *)(in_ECX + 0x360);
    pfVar14 = (float *)(in_ECX + 0x360);
    local_38 = (float *)ABS(fVar17);
    iVar9 = *(int *)(in_ECX + 0xbc0);
    if ((float)local_38 <= ABS(*(float *)(in_ECX + 0x364))) {
      iVar6 = (uint)(0.0 <= *(float *)(in_ECX + 0x364)) * 2 + 1;
    }
    else {
      iVar6 = 2;
      if (fVar17 < 0.0) {
        iVar6 = 0;
      }
    }
    *(int *)(in_ECX + 0xbc0) = iVar6;
    if (iVar9 != iVar6) {
      *(undefined4 *)(in_ECX + 0xba4) = 10;
    }
    fVar13 = *(float *)(*(int *)(in_ECX + 0x330) + 0x44);
    if (fVar13 < *(float *)(in_ECX + 0x37c)) {
      *(float *)(in_ECX + 0x37c) = fVar13;
    }
    local_28 = 0.1;
    if ((*(char *)(in_ECX + 0xc63) != '\0') &&
       (*(float *)(in_ECX + 0xbac) <= 1.0 && *(float *)(in_ECX + 0xbac) != 1.0)) {
      local_28 = 0.05;
    }
    local_34 = pfVar14;
    if ((*(int *)(in_ECX + 0x2c) == 2) &&
       ((*(float *)(in_ECX + 0x334) != DAT_00c7b640 || (*(float *)(in_ECX + 0x338) != DAT_00c7b644))
       )) {
      pcVar7 = *(char **)(in_ECX + 0x7c);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = "";
      }
      else if (0xf < *(uint *)(pcVar7 + 0x14)) {
        pcVar7 = *(char **)pcVar7;
      }
      local_38 = (float *)strncmp_exref;
      puStack_20 = &stack0xfffffffc;
      iVar9 = strncmp(pcVar7,"WalkAttack",10);
      if (ABS(*(float *)(in_ECX + 0x364)) < ABS(*pfVar14)) {
        pcVar7 = "WalkAttackHori";
        bVar15 = *pfVar14 < 0.0;
      }
      else {
        pcVar7 = "WalkAttackUp";
        if (0.0 <= *(float *)(in_ECX + 0x364)) {
          pcVar7 = "WalkAttackDown";
        }
        bVar15 = false;
      }
      *(bool *)(in_ECX + 0x148) = bVar15;
      if (iVar9 == 0) {
        FUN_0040a5d0(pcVar7,0);
      }
      else {
        FUN_0040a380(pcVar7,0);
      }
      if (*(int *)(in_ECX + 0x9c) == 0) {
        local_30 = (int *)CONCAT31(local_30._1_3_,1);
LAB_004e5449:
        local_29 = '\0';
      }
      else {
        if (*(char *)(in_ECX + 0xac) == '\0') {
          local_30 = (int *)CONCAT31(local_30._1_3_,1);
          goto LAB_004e5449;
        }
        local_30 = (int *)((uint)local_30._1_3_ << 8);
        uVar11 = FUN_00407380("HeadLaugh",9);
        iVar9 = (*(code *)local_38)(uVar11);
        local_29 = '\x01';
        if (iVar9 != 0) goto LAB_004e5449;
      }
      fVar17 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
               *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
      FUN_00435a50();
      if (fVar17 < local_28) {
        pcVar7 = "HeadLaughDown";
      }
      else if (ABS(*(float *)(in_ECX + 0x364)) < ABS(*pfVar14)) {
        pcVar7 = "HeadLaughRight";
      }
      else {
        pcVar7 = "HeadLaughUp";
        if (0.0 <= *(float *)(in_ECX + 0x364)) {
          pcVar7 = "HeadLaughDown";
        }
      }
      if (local_29 == '\0') {
        FUN_0040a940(pcVar7,local_30);
        *(undefined4 *)(in_ECX + 0x37c) = 0x42c80000;
      }
      else {
        FUN_0040aaf0(pcVar7,0);
        *(undefined4 *)(in_ECX + 0x37c) = 0x42c80000;
      }
    }
    else {
      fVar17 = *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364) + fVar17 * fVar17;
      puStack_20 = &stack0xfffffffc;
      FUN_00435a50(uVar5);
      if (fVar17 < local_28) {
        cVar4 = FUN_0040a5d0("WalkDown",1);
        if (((cVar4 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
           (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
          *(undefined1 *)(in_ECX + 0x8c) = 0;
        }
LAB_004e559a:
        bVar15 = false;
      }
      else {
        if ((float)local_38 <= ABS(*(float *)(in_ECX + 0x364))) {
          pcVar7 = "WalkUp";
          if (0.0 <= *(float *)(in_ECX + 0x364)) {
            pcVar7 = "WalkDown";
          }
          FUN_0040a380(pcVar7,0);
          goto LAB_004e559a;
        }
        FUN_0040a380("WalkHori",0);
        bVar15 = *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
      }
      *(bool *)(in_ECX + 0x148) = bVar15;
      if ((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) {
        if (*(int *)(in_ECX + 0xbc0) == 1) {
          pbVar8 = *(byte **)(in_ECX + 0x9c);
          if (pbVar8 != (byte *)0x0) {
            if (0xf < *(uint *)(pbVar8 + 0x14)) {
              pbVar8 = *(byte **)pbVar8;
            }
            pcVar7 = "HeadUp";
            do {
              bVar1 = *pbVar8;
              bVar15 = bVar1 < (byte)*pcVar7;
              if (bVar1 != *pcVar7) {
LAB_004e5600:
                uVar5 = -(uint)bVar15 | 1;
                goto LAB_004e5605;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar8[1];
              bVar15 = bVar1 < (byte)pcVar7[1];
              if (bVar1 != pcVar7[1]) goto LAB_004e5600;
              pbVar8 = pbVar8 + 2;
              pcVar7 = pcVar7 + 2;
            } while (bVar1 != 0);
            uVar5 = 0;
LAB_004e5605:
            if ((uVar5 == 0) &&
               ((*(char *)(*(int *)(in_ECX + 0x9c) + 0x34) == '\0' ||
                (*(char *)(in_ECX + 0xac) != '\0')))) goto LAB_004e5660;
          }
          cVar4 = FUN_0040aaf0("HeadUp",1);
          if (cVar4 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0xac) = 1;
          }
        }
        else {
          if (*(int *)(in_ECX + 0xbc0) == 3) {
            pcVar7 = "HeadDown";
          }
          else {
            pcVar7 = "HeadRight";
          }
          FUN_0040a940(pcVar7,0);
        }
      }
    }
LAB_004e5660:
    local_38 = *(float **)(in_ECX + 0x334);
    if (((float)local_38 == DAT_00c7b640) && (*(float *)(in_ECX + 0x338) == DAT_00c7b644)) {
      FUN_007e6ff0();
      FUN_007e5340(0x3fa00000,0);
      iVar9 = FUN_006be840();
      local_4c = *(float *)(iVar9 + 0x33c);
      local_48 = *(float *)(iVar9 + 0x340);
      local_28 = local_4c;
      local_24 = local_48;
      FUN_0067f1d0();
      local_24 = local_24 - *(float *)(in_ECX + 0x340);
      local_28 = local_28 - *(float *)(in_ECX + 0x33c);
      fVar16 = local_24 * local_24 + local_28 * local_28;
      FUN_00435a50();
      fVar17 = local_28;
      fVar13 = local_24;
      if (0.0 < fVar16) {
        fVar13 = local_24 * (1.0 / fVar16);
        fVar17 = local_28 * (1.0 / fVar16);
      }
      if ((0.9 < local_40 * fVar17 + (float)local_3c * fVar13) &&
         (cVar4 = FUN_007f0df0((float *)(in_ECX + 0x33c),&local_4c,0,0,0,0,0), cVar4 != '\0')) {
        *(float *)(in_ECX + 0x334) = local_40;
        *(undefined4 **)(in_ECX + 0x338) = local_3c;
        *(undefined4 *)(in_ECX + 0xba0) = 0;
        if (*(int *)(in_ECX + 0xbc0) == 1) {
          pcVar7 = "HeadLaughUp";
        }
        else if (*(int *)(in_ECX + 0xbc0) == 3) {
          pcVar7 = "HeadLaughDown";
        }
        else {
          pcVar7 = "HeadLaughRight";
        }
        cVar4 = FUN_0040aaf0(pcVar7,1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0xac) = 1;
        }
      }
    }
    else {
      local_30 = *(int **)(in_ECX + 0x360);
      fVar17 = (float)local_30 * (float)local_30 +
               *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
      FUN_00435a50();
      if (0.5 <= fVar17) {
        *(undefined4 *)(in_ECX + 0xba0) = 0;
      }
      else {
        *(int *)(in_ECX + 0xba0) = *(int *)(in_ECX + 0xba0) + 1;
      }
      if (*(int *)(in_ECX + 0x2c) == 2) {
        FUN_006bec40(&local_54,0);
        FUN_007e33c0(&local_54,0x3ff33333,0,1);
        uVar19 = FUN_0067f170();
        pfVar14 = (float *)((ulonglong)uVar19 >> 0x20);
        fVar17 = pfVar14[1];
        fVar13 = *pfVar14;
        fVar17 = fVar13 * fVar13 + fVar17 * fVar17;
        FUN_00435a50();
        fVar13 = fVar17 * ((float *)uVar19)[1];
        fVar17 = *(float *)uVar19 * fVar17;
      }
      else {
        fVar17 = ((float)local_38 * 1.75) / *(float *)(in_ECX + 0x36c) + (float)local_30;
        fVar13 = (*(float *)(in_ECX + 0x338) * 1.75) / *(float *)(in_ECX + 0x36c) +
                 *(float *)(in_ECX + 0x364);
      }
      *(float *)(in_ECX + 0x364) = fVar13;
      iVar9 = 0x14;
      *(float *)(in_ECX + 0x360) = fVar17;
      if (*(int *)(in_ECX + 0x2c) == 2) {
        iVar9 = 0x3c;
      }
      if (((iVar9 < *(int *)(in_ECX + 0xba0)) || (*(char *)(in_ECX + 400) != '\0')) ||
         (cVar4 = FUN_00417430(0x1000a00,0), cVar4 != '\0')) {
        *(float *)(in_ECX + 0x418) = DAT_00c7b640;
        *(float *)(in_ECX + 0x41c) = DAT_00c7b644;
        *(float *)(in_ECX + 0x420) = DAT_00c7b640;
        *(float *)(in_ECX + 0x424) = DAT_00c7b644;
        *(float *)(in_ECX + 0x334) = DAT_00c7b640;
        *(float *)(in_ECX + 0x338) = DAT_00c7b644;
      }
      *(undefined4 *)(in_ECX + 0x37c) = 0x42a00000;
    }
    if (*(int *)(in_ECX + 0x2c) == 2) {
      if (((*(float *)(in_ECX + 0x334) != DAT_00c7b640) ||
          (*(float *)(in_ECX + 0x338) != DAT_00c7b644)) &&
         ((*(int *)(in_ECX + 0x7c) != 0 && (cVar4 = FUN_0040add0("Sound"), cVar4 != '\0')))) {
        FUN_006d6ba0(0x1ee,0x3f800000,2,0,0x3f800000);
      }
    }
    else if (*(int *)(in_ECX + 0xba4) < 1) {
      FUN_0067f1d0();
      local_24 = 0.6;
      if (*(int *)(in_ECX + 0x2c) == 1) {
        local_24 = 0.92;
      }
      FUN_0041a790(local_5c,in_ECX + 0x33c,0xffffffff);
      local_14 = 0;
      local_38 = (float *)0x0;
      if (local_50 != (float *)0x0) {
        do {
          local_30 = *(int **)(local_58 + (int)local_38 * 4);
          cVar4 = FUN_004e50d0();
          if (cVar4 != '\0') {
            piVar18 = (int *)((float)local_30[0xcf] - *(float *)(in_ECX + 0x33c));
            local_28 = (float)local_30[0xd0] - *(float *)(in_ECX + 0x340);
            fVar13 = (float)piVar18 * (float)piVar18 + local_28 * local_28;
            local_30 = piVar18;
            FUN_00435a50();
            piVar18 = local_30;
            fVar17 = local_28;
            if (0.0 < fVar13) {
              piVar18 = (int *)((float)local_30 * (1.0 / fVar13));
              fVar17 = local_28 * (1.0 / fVar13);
            }
            if (local_24 < (float)local_3c * fVar17 + local_40 * (float)piVar18) {
              *(undefined4 *)(in_ECX + 0xf10) = *(undefined4 *)(in_ECX + 0xf0c);
              *(undefined4 *)(in_ECX + 0xb64) = 8;
              *(undefined1 *)(in_ECX + 0x148) = 0;
              if (*(int *)(in_ECX + 0xbc0) == 1) {
                FUN_0040a380("AttackUp",0);
              }
              else if (*(int *)(in_ECX + 0xbc0) == 3) {
                FUN_0040a380("AttackDown",0);
              }
              else {
                FUN_0040a380("AttackHori",0);
                *(bool *)(in_ECX + 0x148) = *(int *)(in_ECX + 0xbc0) == 0;
              }
              if (*(int *)(in_ECX + 0xbc0) == 1) {
                pcVar7 = "HeadLaughUp";
              }
              else if (*(int *)(in_ECX + 0xbc0) == 3) {
                pcVar7 = "HeadLaughDown";
              }
              else {
                pcVar7 = "HeadLaughRight";
              }
              cVar4 = FUN_0040aaf0(pcVar7,1);
              if (cVar4 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(in_ECX + 0xac) = 1;
              }
              *(undefined4 *)(in_ECX + 0x410) = 0;
              *(float *)(in_ECX + 0x334) = DAT_00c7b640;
              *(float *)(in_ECX + 0x338) = DAT_00c7b644;
              *(undefined4 *)(in_ECX + 0xba4) = 10;
              fVar17 = *(float *)(in_ECX + 0x36c);
              if (fVar17 != 0.0) {
                *local_34 = (local_40 * 5.0) / fVar17 + *local_34;
                local_34[1] = ((float)local_3c * 5.0) / fVar17 + local_34[1];
              }
              break;
            }
          }
          local_38 = (float *)((int)local_38 + 1);
        } while (local_38 < local_50);
      }
      local_14 = 0xffffffff;
      if (local_5c[0] == '\0') {
        local_14 = 1;
        FUN_00a648b0(0,0);
        local_14 = 0xffffffff;
      }
    }
    else {
      *(int *)(in_ECX + 0xba4) = *(int *)(in_ECX + 0xba4) + -1;
    }
    goto LAB_004e5dd8;
  }
  *(undefined4 *)(in_ECX + 0xb64) = 4;
  *(undefined4 *)(in_ECX + 0x410) = 0;
  *(undefined4 *)(in_ECX + 0xbc0) = 0;
  *(undefined4 *)(in_ECX + 0xba0) = 0;
  *(undefined4 *)(in_ECX + 0xba4) = 0;
  *(float *)(in_ECX + 0xbb0) = DAT_00c7b640;
  *(float *)(in_ECX + 0xbb4) = DAT_00c7b644;
  *(float *)(in_ECX + 0x334) = DAT_00c7b640;
  *(float *)(in_ECX + 0x338) = DAT_00c7b644;
  pbVar8 = *(byte **)(in_ECX + 0x9c);
  if (pbVar8 == (byte *)0x0) {
LAB_004e5d88:
    cVar4 = FUN_0040aaf0("HeadDown",1);
    puVar10 = puStack_20;
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0xac) = 1;
      puVar10 = puStack_20;
    }
  }
  else {
    if (0xf < *(uint *)(pbVar8 + 0x14)) {
      pbVar8 = *(byte **)pbVar8;
    }
    pcVar7 = "HeadDown";
    do {
      bVar1 = *pbVar8;
      bVar15 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_004e5d70:
        uVar5 = -(uint)bVar15 | 1;
        goto LAB_004e5d75;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar8[1];
      bVar15 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_004e5d70;
      pbVar8 = pbVar8 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_004e5d75:
    if ((uVar5 != 0) ||
       ((puVar10 = &stack0xfffffffc, *(char *)(*(int *)(in_ECX + 0x9c) + 0x34) != '\0' &&
        (puVar10 = &stack0xfffffffc, *(char *)(in_ECX + 0xac) == '\0')))) goto LAB_004e5d88;
  }
  puStack_20 = puVar10;
  cVar4 = FUN_0040a5d0("WalkDown",1);
  if (((cVar4 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
     (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
    *(undefined1 *)(in_ECX + 0x8c) = 0;
  }
LAB_004e5dd8:
  if ((*(int *)(in_ECX + 0x2c) == 2) && (uVar5 = FUN_006eef60(), (uVar5 & 7) == 0)) {
    iVar9 = FUN_006eef60();
    FUN_006b64d0((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 0.4 + 0.3);
  }
  FUN_006b6c20(&local_98,"Hitbox");
  if (local_78 <= 0.0) {
    if (*(int *)(in_ECX + 0x2c) == 2) {
      *(undefined4 *)(in_ECX + 0xf10) = *(undefined4 *)(in_ECX + 0xf0c);
    }
  }
  else {
    if ((*(uint *)(DAT_00c71678 + 0x26544) >> 5 & 1) != 0) {
      iVar9 = FUN_0042eb10(*(undefined4 *)(in_ECX + 0x20),1);
      *(undefined4 *)(iVar9 + 4) = 1;
      FUN_0042eef0(&local_98);
    }
    local_48 = 0.0;
    local_4c = 0.0;
    iVar9 = (int)((local_98 - 40.0) / 40.0 + 0.5);
    puVar12 = (undefined4 *)(iVar9 + 2);
    fVar17 = (float)(iVar9 + -2);
    iVar9 = (int)((local_94 - 120.0) / 40.0 + 0.5);
    local_3c = puVar12;
    local_28 = fVar17;
    if ((int)fVar17 <= (int)puVar12) {
      local_38 = (float *)(iVar9 + -2);
      fVar13 = (float)(iVar9 + 2);
      local_24 = fVar13;
      do {
        local_34 = local_38;
        pfVar14 = local_38;
        local_28 = fVar17;
        if ((int)local_38 <= (int)fVar13) {
          do {
            if (((-1 < (int)fVar17) && (fVar13 = local_24, (int)fVar17 < (int)local_44[3])) &&
               ((-1 < (int)pfVar14 &&
                (((int)pfVar14 < (int)local_44[4] &&
                 (iVar9 = local_44[3] * (int)pfVar14 + (int)fVar17, -1 < iVar9)))))) {
              if (iVar9 < 0x1c0) {
                local_30 = (int *)local_44[iVar9 + 9];
              }
              else {
                local_30 = (int *)0x0;
              }
              if (local_30 != (int *)0x0) {
                iVar9 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
                local_54 = (float)(local_30[9] % iVar9) * 40.0 + 40.0;
                local_50 = (float *)((float)(local_30[9] / iVar9) * 40.0 + 120.0);
                local_34 = pfVar14;
                FUN_00945190(&local_54,&DAT_00c3793c,0);
                cVar4 = FUN_00945470(&local_4c);
                fVar13 = local_24;
                fVar17 = local_28;
                if (cVar4 != '\0') {
                  pcVar2 = *(code **)(*local_30 + 0x10);
                  FUN_00431310(in_ECX);
                  (*pcVar2)(1,local_c0);
                  fVar13 = local_24;
                  fVar17 = local_28;
                  pfVar14 = local_34;
                }
              }
            }
            pfVar14 = (float *)((int)pfVar14 + 1);
            puVar12 = local_3c;
            local_34 = pfVar14;
          } while ((int)pfVar14 <= (int)fVar13);
        }
        fVar17 = (float)((int)fVar17 + 1);
        local_28 = fVar17;
      } while ((int)fVar17 <= (int)puVar12);
    }
    FUN_0041a790(local_70,&local_98,0xffffffff);
    local_14 = 2;
    local_38 = (float *)0x0;
    if (local_64 != 0) {
      do {
        piVar18 = *(int **)(local_6c + (int)local_38 * 4);
        local_30 = piVar18;
        if (((float)piVar18[0xdc] != 0.0) && (piVar18[0x62] != 0)) {
          FUN_006a9ba0(local_c0,&DAT_00c7b640);
          cVar4 = FUN_00945470(&local_4c);
          if (cVar4 != '\0') {
            local_34 = (float *)FUN_006b62b0();
            local_44 = *(undefined4 **)(in_ECX + 0xf10);
            puVar12 = *(undefined4 **)(in_ECX + 0xf0c);
            uVar5 = (int)local_44 - (int)puVar12 >> 2;
            while (uVar3 = uVar5, 0 < (int)uVar3) {
              uVar5 = uVar3 >> 1;
              local_3c = puVar12 + uVar5;
              piVar18 = local_30;
              in_ECX = local_60;
              if ((float *)*local_3c < local_34) {
                puVar12 = local_3c + 1;
                uVar5 = uVar3 + (-1 - uVar5);
                local_3c = puVar12;
              }
            }
            if ((puVar12 == local_44) || ((float *)*puVar12 != local_34)) {
              local_24 = (float)piVar18[0xcf] - *(float *)(in_ECX + 0x33c);
              local_28 = (float)piVar18[0xd0] - *(float *)(in_ECX + 0x340);
              fVar17 = local_24 * local_24 + local_28 * local_28;
              FUN_00435a50();
              if (0.0 < fVar17) {
                local_28 = local_28 * (1.0 / fVar17);
                local_24 = local_24 * (1.0 / fVar17);
              }
              iVar9 = piVar18[10];
              if ((iVar9 == 0xf5) || (iVar9 == 0x124)) {
                local_29 = '\x01';
              }
              else {
                local_29 = '\0';
              }
              if (iVar9 == 4) {
                if ((*(uint *)(in_ECX + 0x168) & 0x100) != 0) {
LAB_004e62d4:
                  if ((local_29 == '\0') && (cVar4 = FUN_004e50d0(), cVar4 == '\0')) {
                    if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (piVar18[10] != 1)) {
                      if (0x3dd < piVar18[10] - 10U) goto LAB_004e64fa;
                      if ((piVar18[10] == 0x21) && (piVar18[0xb] != 0xb)) {
                        pcVar2 = *(code **)(*piVar18 + 0x20);
                        FUN_00431310(in_ECX);
                        (*pcVar2)(0x447a0000,0,0,local_c0,0x1e);
                        piVar18 = local_30;
                      }
                    }
                    if (*(int *)(in_ECX + 0x2c) == 2) {
                      fVar17 = (float)piVar18[0xdb];
                      if (fVar17 != 0.0) {
                        piVar18[0xd8] = (int)((local_24 * 15.0) / fVar17 + (float)piVar18[0xd8]);
                        piVar18[0xd9] = (int)((local_28 * 15.0) / fVar17 + (float)piVar18[0xd9]);
                      }
                    }
                  }
                  else {
                    fVar13 = 15.0;
                    fVar17 = *(float *)(in_ECX + 0x388);
                    if (*(int *)(in_ECX + 0x2c) == 1) {
                      fVar13 = -15.0;
                    }
                    fVar16 = (float)piVar18[0xdb];
                    if (fVar16 != 0.0) {
                      piVar18[0xd8] = (int)((local_24 * fVar13) / fVar16 + (float)piVar18[0xd8]);
                      piVar18[0xd9] = (int)((local_28 * fVar13) / fVar16 + (float)piVar18[0xd9]);
                    }
                    if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (piVar18[10] != 1)) {
                      bVar15 = piVar18[10] - 10U < 0x3de;
                    }
                    else {
                      bVar15 = true;
                    }
                    local_34 = *(float **)(*piVar18 + 0x20);
                    if (bVar15) {
                      FUN_00431310(in_ECX);
                      fVar17 = fVar17 * 10.0;
                      puVar10 = local_c0;
                    }
                    else {
                      FUN_00431310(in_ECX);
                      puVar10 = local_e8;
                    }
                    (*(code *)local_34)(fVar17,0,0,puVar10,0x1e);
                    local_34 = (float *)0x1ef;
                    FUN_00956780();
                    FUN_0092dc30(local_34,0x3f800000,2,0,0x3f800000,0);
                    *(undefined4 *)(in_ECX + 0xba4) = 0;
                    if (local_29 == '\0') goto LAB_004e64e6;
                  }
                  goto LAB_004e64fa;
                }
                fVar17 = (float)piVar18[0xdb];
                if (fVar17 != 0.0) {
                  piVar18[0xd8] = (int)((local_24 * 15.0) / fVar17 + (float)piVar18[0xd8]);
                  piVar18[0xd9] = (int)((local_28 * 15.0) / fVar17 + (float)piVar18[0xd9]);
                }
              }
              else {
                if ((iVar9 != 2) || ((*(uint *)(in_ECX + 0x168) & 0x100) != 0)) goto LAB_004e62d4;
                fVar17 = local_24 * local_24 + local_28 * local_28;
                FUN_00435a50();
                if (0.0 < fVar17) {
                  local_24 = local_24 * (1.0 / fVar17);
                  local_28 = local_28 * (1.0 / fVar17);
                }
                fVar17 = (float)piVar18[0xd8] * (float)piVar18[0xd8] +
                         (float)piVar18[0xd9] * (float)piVar18[0xd9];
                FUN_00435a50();
                piVar18[0xd8] = (int)(local_24 * fVar17);
                piVar18[0xd9] = (int)(local_28 * fVar17);
              }
LAB_004e64e6:
              uVar11 = FUN_006b62b0();
              FUN_00431570(uVar11);
            }
          }
        }
LAB_004e64fa:
        local_38 = (float *)((int)local_38 + 1);
      } while (local_38 < local_64);
    }
    if (local_70[0] == '\0') {
      local_14 = 3;
      FUN_00a648b0(0,0);
      ExceptionList = local_1c;
      return;
    }
  }
  ExceptionList = local_1c;
  return;
}

