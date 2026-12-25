/* Static decompiler output; not original source. Address 0x00587aa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00587aa0(void)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int *piVar9;
  int **ppiVar10;
  float *pfVar11;
  int iVar12;
  undefined4 uVar13;
  int in_ECX;
  char *pcVar14;
  byte *pbVar15;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  uint uVar16;
  int iVar17;
  bool bVar18;
  float fVar19;
  int *piVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 *puVar24;
  float fVar25;
  float fVar26;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  int local_218;
  char local_214 [4];
  int local_210;
  undefined1 local_20c [4];
  uint local_208;
  float local_204;
  int *local_200;
  int local_1fc;
  int *local_1f8;
  int *local_1f4;
  float local_1f0;
  int local_1ec;
  float local_1e8;
  float *local_1e4;
  int *local_1e0;
  int *local_1dc;
  int *local_1d8;
  int *local_1d4;
  undefined1 local_1d0 [88];
  undefined4 local_178;
  undefined4 local_174;
  undefined1 local_128 [12];
  undefined4 local_11c;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined8 local_dc;
  undefined4 local_d4;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af5450;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_218 = *(int *)(DAT_00c71678 + 0x18300);
  local_200 = (int *)((*(float *)(local_218 + 0x20) + *(float *)(local_218 + 0x18)) * 0.5);
  iVar17 = (int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0);
  local_204 = (*(float *)(local_218 + 0x1c) + *(float *)(local_218 + 0x14)) * 0.5;
  local_1f0 = local_204;
  local_1ec = iVar17;
  local_1d8 = local_200;
  local_24 = uVar6;
  if (*(int *)(in_ECX + 0xb74) == 1) {
    if (*(int *)(in_ECX + 0xb64) != 0x12) {
      return;
    }
    if (*(int *)(in_ECX + 0x7c) == 0) {
      return;
    }
    if (*(char *)(in_ECX + 0x8c) == '\0') {
      return;
    }
    pbVar7 = *(byte **)(in_ECX + 0x7c);
    if (pbVar7 == (byte *)0x0) {
      pbVar7 = &DAT_00b1a4ec;
    }
    else if (0xf < *(uint *)(pbVar7 + 0x14)) {
      pbVar7 = *(byte **)pbVar7;
    }
    pcVar14 = "Death";
    do {
      bVar1 = *pbVar7;
      bVar18 = bVar1 < (byte)*pcVar14;
      if (bVar1 != *pcVar14) {
LAB_00587bc2:
        uVar6 = -(uint)bVar18 | 1;
        goto LAB_00587bc7;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar18 = bVar1 < (byte)pcVar14[1];
      if (bVar1 != pcVar14[1]) goto LAB_00587bc2;
      pbVar7 = pbVar7 + 2;
      pcVar14 = pcVar14 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_00587bc7:
    if (uVar6 != 0) {
      return;
    }
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    cVar3 = FUN_0040add0("Shoot");
    if (cVar3 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    local_1f0 = 1.0;
    local_1d8 = (int *)0x3f800000;
    if (*(int *)(in_ECX + 0xc64) == 0x12) {
      local_1d8 = (int *)0x3fc00000;
    }
    else if (*(int *)(in_ECX + 0xc64) == 0x13) {
      local_1d8 = (int *)0x3f000000;
    }
    local_1dc = (int *)0x13a;
    FUN_00956780();
    FUN_0092dc30(local_1dc,0x3f800000,2,0,local_1d8,0);
    if (*(int *)(in_ECX + 0xc64) == 0x12) {
      local_1f0 = 1.5;
    }
    else if (*(int *)(in_ECX + 0xc64) == 0x13) {
      local_1f0 = 0.5;
    }
    local_1dc = (int *)0x1e;
    FUN_00956780();
    FUN_0092dc30(local_1dc,0x3f800000,2,0,local_1f0,0);
    uVar8 = FUN_006eef60();
    piVar9 = (int *)FUN_00428b20(1000,2,in_ECX + 0x33c,&DAT_00c7b640,0,3,uVar8);
    (**(code **)(*piVar9 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff,0,1);
    piVar9[0x37] = 0;
    piVar9[0x38] = -0x3d900000;
    piVar9[0xd6] = 0x41200000;
    ExceptionList = local_1c;
    return;
  }
  ExceptionList = &local_1c;
  local_1fc = in_ECX;
  puVar24 = &stack0xfffffffc;
  if (*(uint *)(in_ECX + 0xc14) < 2) {
    FUN_004f83a0(2);
    puVar24 = puStack_20;
  }
  puStack_20 = puVar24;
  switch(*(undefined4 *)(in_ECX + 0xb64)) {
  case 0:
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0xbb0) = 0;
    *(undefined4 *)(in_ECX + 0xbb4) = 0xc2f00000;
    FUN_004071f0(&DAT_00c34e80);
    *(undefined4 *)(in_ECX + 0xf18) = 1;
    *(undefined4 *)(in_ECX + 3000) = 0;
    *(undefined2 *)(in_ECX + 0xbbc) = 0;
    *(undefined4 *)(in_ECX + 0xba0) = 0;
    *(undefined2 *)(in_ECX + 0xba4) = 0;
    *(undefined4 *)
     (*(int *)(*(int *)(in_ECX + 0xc08) +
              (*(int *)(in_ECX + 0xc0c) - 1U & *(uint *)(in_ECX + 0xc10) >> 1) * 4) +
     (*(uint *)(in_ECX + 0xc10) & 1) * 8) = 0;
    *(undefined4 *)
     (*(int *)(*(int *)(in_ECX + 0xc08) +
              (*(int *)(in_ECX + 0xc0c) - 1U & *(uint *)(in_ECX + 0xc10) >> 1) * 4) + 4 +
     (*(uint *)(in_ECX + 0xc10) & 1) * 8) = 0;
    uVar6 = *(int *)(in_ECX + 0xc10) + 1;
    *(undefined4 *)
     (*(int *)(*(int *)(in_ECX + 0xc08) + (*(int *)(in_ECX + 0xc0c) - 1U & uVar6 >> 1) * 4) +
     (uVar6 & 1) * 8) = 0;
    local_208 = *(uint *)(in_ECX + 0xc10);
    *(undefined4 *)
     (*(int *)(*(int *)(in_ECX + 0xc08) + (*(int *)(in_ECX + 0xc0c) - 1U & local_208 + 1 >> 1) * 4)
      + 4 + (local_208 + 1 & 1) * 8) = 0;
    break;
  case 3:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    iVar12 = FUN_006be840();
    local_1e8 = *(float *)(iVar12 + 0x33c) + *(float *)(in_ECX + 0xbb0);
    local_1e4 = (float *)(*(float *)(iVar12 + 0x340) + *(float *)(in_ECX + 0xbb4));
    pfVar11 = (float *)FUN_00812f50(local_20c,&local_1e8,0x40800000,0x40800000,0x40800000);
    local_1d8 = (int *)((*pfVar11 - *(float *)(in_ECX + 0x33c)) * 0.1);
    local_1f0 = (pfVar11[1] - *(float *)(in_ECX + 0x340)) * 0.1;
    fVar22 = (float)local_1d8 * (float)local_1d8 + local_1f0 * local_1f0;
    FUN_00435a50();
    piVar9 = local_1d8;
    fVar23 = local_1f0;
    if ((1.0 < fVar22) && (0.0 < fVar22)) {
      fVar23 = local_1f0 * (1.0 / fVar22);
      piVar9 = (int *)((float)local_1d8 * (1.0 / fVar22));
    }
    *(float *)(in_ECX + 0x360) =
         (float)piVar9 * 1.2 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) =
         fVar23 * 1.2 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
    iVar12 = FUN_006be840();
    local_1d4 = (int *)(*(float *)(iVar12 + 0x33c) - *(float *)(in_ECX + 0x33c));
    local_1e0 = (int *)(*(float *)(iVar12 + 0x340) - *(float *)(in_ECX + 0x340));
    pcVar14 = *(char **)(in_ECX + 0x7c);
    if ((pcVar14 == (char *)0x0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
LAB_0058804d:
      pbVar7 = *(byte **)(in_ECX + 0x7c);
      if (pbVar7 != (byte *)0x0) {
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar7 = *(byte **)pbVar7;
        }
        pbVar15 = &DAT_00b1bc54;
        do {
          bVar1 = *pbVar7;
          bVar18 = bVar1 < *pbVar15;
          if (bVar1 != *pbVar15) {
LAB_00588083:
            uVar6 = -(uint)bVar18 | 1;
            goto LAB_00588088;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar18 = bVar1 < pbVar15[1];
          if (bVar1 != pbVar15[1]) goto LAB_00588083;
          pbVar7 = pbVar7 + 2;
          pbVar15 = pbVar15 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_00588088:
        if ((uVar6 == 0) &&
           ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0' || (*(char *)(in_ECX + 0x8c) != '\0')
            ))) goto LAB_005880c8;
      }
      cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
        iVar17 = local_1ec;
      }
    }
    else {
      if (0xf < *(uint *)(pcVar14 + 0x14)) {
        pcVar14 = *(char **)pcVar14;
      }
      iVar12 = strncmp(pcVar14,"Idle",4);
      if (iVar12 != 0) goto LAB_0058804d;
    }
LAB_005880c8:
    if ((ABS((float)local_1d4) <= ABS((float)local_1e0)) || ((float)local_1e0 <= 0.0)) {
      pcVar14 = "Idle";
    }
    else {
      pcVar14 = "IdleLeft";
      if (0.0 <= (float)local_1d4) {
        pcVar14 = "IdleRight";
      }
    }
    FUN_0040a5d0(pcVar14,0);
    uVar6 = FUN_006eef60();
    if (uVar6 % 0x14 == 0) {
      iVar12 = FUN_006eef60();
      local_1dc = (int *)((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                          2.3283064e-10 * 40.0 - 200.0);
      iVar12 = FUN_006eef60();
      piVar20 = (int *)(((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                         2.3283064e-10 * 90.0 - 45.0) * 0.017453292);
      local_1d4 = piVar20;
      FUN_0041d540();
      piVar9 = local_1d4;
      local_1e0 = piVar20;
      FUN_0041d520();
      *(float *)(in_ECX + 0xbb0) = (float)local_1e0 * 0.0 - (float)local_1dc * (float)piVar9;
      *(float *)(in_ECX + 0xbb4) = (float)local_1dc * (float)local_1e0 + (float)piVar9 * 0.0;
    }
    *(short *)(in_ECX + 0xba2) = *(short *)(in_ECX + 0xba2) + (short)iVar17;
    if ((0x1e < *(short *)(in_ECX + 0xba2)) && (uVar6 = FUN_006eef60(), uVar6 % 10 == 0)) {
      FUN_005864b0();
    }
    break;
  case 6:
    local_1e4 = (float *)(in_ECX + 0x33c);
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
    local_1f4 = (int *)(((float)local_1d8 - *(float *)(in_ECX + 0x340)) * 0.1);
    local_1f8 = (int *)((local_1f0 - *local_1e4) * 0.1);
    fVar23 = (float)local_1f4 * (float)local_1f4 + (float)local_1f8 * (float)local_1f8;
    local_1e0 = local_1f4;
    local_1d4 = local_1f8;
    FUN_00435a50(uVar6);
    piVar20 = local_1e0;
    piVar9 = local_1d4;
    if (2.0 < fVar23) {
      FUN_00a0ffc0();
      piVar20 = (int *)((float)local_1f4 * 2.0);
      piVar9 = (int *)((float)local_1f8 * 2.0);
    }
    *(float *)(in_ECX + 0x360) =
         (float)piVar9 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) =
         (float)piVar20 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
    if ((-1 < *(short *)(in_ECX + 0xba0)) && (0 < iVar17)) {
      do {
        if (((*(ushort *)(in_ECX + 0xba0) & 1) == 0) && ((short)*(ushort *)(in_ECX + 0xba0) < 0xf1))
        {
          local_1dc = *(int **)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                        (*(int *)(in_ECX + 0xc0c) - 1U &
                                        *(uint *)(in_ECX + 0xc10) >> 1) * 4) +
                               (*(uint *)(in_ECX + 0xc10) & 1) * 8);
          fVar23 = (float)local_1d8 - *(float *)(local_218 + 0x18);
          fVar22 = local_1f0 - *(float *)(local_218 + 0x14);
          piVar9 = (int *)(fVar23 * fVar23 + fVar22 * fVar22);
          FUN_00435a50();
          local_1d4 = piVar9;
          iVar17 = FUN_006eef60();
          piVar9 = (int *)0x0;
          local_1e0 = (int *)0x0;
          local_54 = DAT_00c34ea8;
          local_1d4 = (int *)((float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                              2.3283064e-10 * 20.0 + (float)local_1d4 + 60.0);
          local_7c = _DAT_00c34e80;
          uStack_78 = uRam00c34e84;
          uStack_74 = uRam00c34e88;
          uStack_70 = 0;
          local_6c = _DAT_00c34e90;
          uStack_68 = uRam00c34e94;
          uStack_64 = uRam00c34e98;
          uStack_60 = uRam00c34e9c;
          local_5c = DAT_00c34ea0;
          piVar20 = (int *)((float)local_1dc * 0.017453292);
          local_1dc = piVar20;
          FUN_0041d520();
          local_200 = piVar20;
          FUN_0041d540();
          local_1dc = (int *)((float)local_1dc * (float)local_1d4);
          local_1f4 = (int *)((float)local_1d4 * (float)local_200);
          do {
            if (piVar9 == (int *)0x0) {
              puVar24 = &DAT_bf800000;
            }
            else {
              puVar24 = (undefined1 *)0x3f800000;
            }
            local_228 = (float)local_1dc * (float)puVar24 + local_1f0;
            local_224 = (float)local_1f4 * (float)puVar24 + (float)local_1d8;
            uVar8 = FUN_006eef60();
            piVar9 = (int *)FUN_006fe410(9,0,&local_228,&DAT_00c7b640,in_ECX,0,uVar8,0);
            (**(code **)(*piVar9 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff,0,1);
            (**(code **)(*piVar9 + 0x3c))(&local_7c,0x1e,0xff,1,1);
            if (piVar9[0xef] != 0) {
              local_200 = piVar9 + 0xef;
              FUN_004cf210(&local_200);
            }
            piVar9[0xef] = in_ECX;
            FUN_004cdcf0(piVar9 + 0xef);
            piVar9[0xcd] = (int)local_1f0;
            piVar9[0xce] = (int)local_1d8;
            piVar9[0x10e] = 0x2080;
            piVar9[0x10f] = 0x100000;
            piVar9[0x106] = -0x42b33333;
            uVar6 = FUN_006eef60();
            piVar9[0x109] = 0x3dcccccd;
            piVar9[0xdb] = 0x3f4ccccd;
            uVar16 = uVar6 % 3 + 5;
            uVar6 = 0xd;
            if (uVar16 < 0xd) {
              uVar6 = uVar16;
            }
            piVar9[0x108] = (int)(((float)uVar6 - 3.0) / 3.0);
            piVar9 = (int *)((int)local_1e0 + 1);
            local_1e0 = piVar9;
          } while ((int)piVar9 < 2);
          if ((int)*(short *)(in_ECX + 0xba0) % 0xc == 0) {
            iVar17 = FUN_006eef60();
            piVar20 = (int *)((float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                              2.3283064e-10 * 360.0 * 0.017453292);
            local_1f4 = piVar20;
            FUN_0041d520();
            piVar9 = local_1f4;
            local_200 = piVar20;
            FUN_0041d540();
            local_220 = (float)piVar9 * (float)local_1d4 + local_1f0;
            local_21c = (float)local_1d4 * (float)local_200 + (float)local_1d8;
            uVar8 = FUN_006eef60();
            piVar9 = (int *)FUN_006fe410(9,0,&local_220,&DAT_00c7b640,in_ECX,0,uVar8,0);
            local_50 = 0x3f800000;
            uStack_4c = 0x3f800000;
            uStack_48 = 0x3f800000;
            uStack_44 = 0x3f800000;
            local_40 = 0x40000000;
            uStack_3c = 0x40400000;
            uStack_38 = 0x3f800000;
            uStack_34 = 0x3f800000;
            local_30 = 0;
            local_2c = 0;
            local_28 = 0;
            (**(code **)(*piVar9 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
            local_50 = 0x3f800000;
            uStack_4c = 0x3f800000;
            uStack_48 = 0x3f800000;
            uStack_44 = 0;
            local_40 = 0x40000000;
            uStack_3c = 0x40400000;
            uStack_38 = 0x3f800000;
            uStack_34 = 0x3f800000;
            local_30 = 0;
            local_2c = 0;
            local_28 = 0;
            (**(code **)(*piVar9 + 0x3c))(&local_50,0x1e,0xff,1,1);
            if (piVar9[0xef] != 0) {
              local_1f4 = piVar9 + 0xef;
              FUN_004cf210(&local_1f4);
            }
            piVar9[0xef] = in_ECX;
            FUN_004cdcf0(piVar9 + 0xef);
            piVar9[0xcd] = (int)local_1f0;
            piVar9[0xce] = (int)local_1d8;
            piVar9[0x10e] = 0x2080;
            piVar9[0x10f] = 0x100000;
            piVar9[0x106] = -0x42b33333;
            piVar9[0x108] = 0x3faaaaab;
            piVar9[0x109] = 0x3dcccccd;
            piVar9[0xdb] = 0x3f7d70a4;
          }
          local_1d4 = *(int **)(in_ECX + 0xc10);
          local_1f4 = *(int **)(local_1fc + 0xc08);
          fVar23 = *(float *)(local_1f4[*(int *)(in_ECX + 0xc0c) - 1U & (uint)local_1d4 >> 1] + 4 +
                             ((uint)local_1d4 & 1) * 8) +
                   *(float *)(local_1f4[*(int *)(local_1fc + 0xc0c) - 1U & (uint)local_1d4 >> 1] +
                             ((uint)local_1d4 & 1) * 8);
          if (360.0 < ABS(fVar23)) {
            FUN_00499d20();
          }
          if (fVar23 <= 180.0) {
            if (fVar23 < -180.0) {
              fVar23 = fVar23 + 360.0;
            }
          }
          else {
            fVar23 = fVar23 - 360.0;
          }
          *(float *)(*(int *)(*(int *)(local_1fc + 0xc08) +
                             (*(int *)(local_1fc + 0xc0c) - 1U & (uint)local_1d4 >> 1) * 4) +
                    ((uint)local_1d4 & 1) * 8) = fVar23;
          local_208 = *(uint *)(local_1fc + 0xc10);
          uVar8 = *(undefined4 *)
                   (*(int *)(*(int *)(local_1fc + 0xc08) +
                            (*(int *)(local_1fc + 0xc0c) - 1U & local_208 >> 1) * 4) + 4 +
                   (local_208 & 1) * 8);
          FUN_00682a50();
          in_ECX = local_1fc;
          *(undefined4 *)
           (*(int *)(*(int *)(local_1fc + 0xc08) +
                    (*(int *)(local_1fc + 0xc0c) - 1U & local_208 >> 1) * 4) + 4 +
           (local_208 & 1) * 8) = uVar8;
          uVar6 = FUN_006eef60();
          iVar17 = local_1ec;
          if (uVar6 % 0x32 == 0) {
            local_1f4 = *(int **)(in_ECX + 0xc10);
            uVar6 = (int)local_1f4 + 1U >> 1;
            uVar16 = (int)local_1f4 + 1U & 1;
            *(uint *)(*(int *)(*(int *)(local_1fc + 0xc08) +
                              (*(int *)(local_1fc + 0xc0c) - 1U & uVar6) * 4) + uVar16 * 8) =
                 *(uint *)(*(int *)(*(int *)(local_1fc + 0xc08) +
                                   (*(int *)(local_1fc + 0xc0c) - 1U & uVar6) * 4) + uVar16 * 8) ^
                 0x80000000;
            in_ECX = local_1fc;
          }
        }
        *(short *)(in_ECX + 0xba0) = *(short *)(in_ECX + 0xba0) + 1;
        sVar5 = *(short *)(in_ECX + 0xba0);
        if (299 < sVar5) {
          FUN_0040a380("HoverEnd",0);
          sVar5 = *(short *)(in_ECX + 0xba0);
          *(undefined4 *)(in_ECX + 0xb64) = 7;
        }
        if (sVar5 < 300) {
          if ((int)sVar5 % 6 == 0) {
            uVar8 = FUN_006eef60();
            piVar9 = (int *)FUN_006fe410(1000,0x97,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar8,0);
            piVar9[0xd3] = 0;
            piVar9[0xd4] = -0x3e400000;
            pcVar2 = *(code **)(*piVar9 + 0x3c);
            FUN_00682ed0();
            local_50 = 0x3f000000;
            uStack_4c = 0x3f19999a;
            uStack_48 = 0x3e99999a;
            uStack_44 = 0x3f800000;
            (*pcVar2)(&local_50,0xffffffff,0xff,0,1);
            (**(code **)(*piVar9 + 0xc))();
            sVar5 = *(short *)(local_1fc + 0xba0);
          }
          iVar17 = local_1ec;
          if ((int)sVar5 % 3 == 0) {
            uVar8 = FUN_006eef60();
            piVar9 = (int *)FUN_006fe410(1000,0x97,local_1e4,&DAT_00c7b640,0,1,uVar8,0);
            piVar9[0xd3] = 0;
            piVar9[0xd4] = -0x3e400000;
            pcVar2 = *(code **)(*piVar9 + 0x3c);
            FUN_00682ed0();
            local_50 = 0x3f000000;
            uStack_4c = 0x3f19999a;
            uStack_48 = 0x3e99999a;
            uStack_44 = 0x3f800000;
            (*pcVar2)(&local_50,0xffffffff,0xff,0,1);
            (**(code **)(*piVar9 + 0xc))();
            iVar17 = local_1ec;
          }
        }
        iVar17 = iVar17 + -1;
        in_ECX = local_1fc;
        local_1ec = iVar17;
      } while (iVar17 != 0);
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      FUN_0040a380("HoverLoop",0);
    }
    break;
  case 7:
  case 9:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
LAB_00589c3a:
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) break;
    goto LAB_00589c49;
  case 8:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
    cVar3 = FUN_0040b030("Sound");
    if (cVar3 != '\0') {
      FUN_006d6ba0(0x13a,0x3f800000,2,0,0x3f800000);
    }
    cVar3 = FUN_0040b030("Shoot");
    if (cVar3 == '\0') {
      uVar4 = *(ushort *)(in_ECX + 0xba4);
      if (0 < (short)uVar4) goto LAB_005883f3;
    }
    else {
      FUN_006d6ba0(0x1ee,0x3f800000,2,0,0x3f800000);
      local_1e8 = -4.0;
      local_1e4 = (float *)0x0;
      local_1f8 = (int *)0xc1a00000;
      local_1f4 = (int *)0x41a00000;
      local_1e0 = (int *)FUN_00582b60(0);
      if (*(int *)(in_ECX + 0x3c0) != 0) {
        local_1d4 = (int *)(in_ECX + 0x3c0);
        FUN_004cf210(&local_1d4);
      }
      *(int *)(in_ECX + 0x3c0) = (int)local_1e0;
      if (local_1e0 != (int *)0x0) {
        FUN_004cdcf0((int *)(in_ECX + 0x3c0));
      }
      local_1e8 = 4.0;
      local_1e4 = (float *)0x0;
      local_1f8 = (int *)0x41a00000;
      local_1f4 = (int *)0x41a00000;
      local_1e0 = (int *)FUN_00582b60(0);
      if (*(int *)(in_ECX + 0xbec) != 0) {
        local_1d4 = (int *)(in_ECX + 0xbec);
        FUN_004cf210(&local_1d4);
      }
      *(int *)(in_ECX + 0xbec) = (int)local_1e0;
      if (local_1e0 != (int *)0x0) {
        FUN_004cdcf0((int *)(in_ECX + 0xbec));
      }
      uVar4 = 0xe;
LAB_005883f3:
      uVar6 = (uint)uVar4;
      local_1d4 = (int *)0x40800000;
      uVar4 = 0;
      if (0 < (int)(uVar6 - iVar17)) {
        uVar4 = (ushort)(uVar6 - iVar17);
      }
      *(ushort *)(in_ECX + 0xba4) = uVar4;
      local_1e0 = (int *)(float)(int)(short)uVar4;
      ppiVar10 = &local_1d4;
      if ((float)(int)(short)uVar4 <= 4.0) {
        ppiVar10 = &local_1e0;
      }
      *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) - (float)*ppiVar10;
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      FUN_0040a380("TrapLoopDown",0);
      uVar4 = *(ushort *)(in_ECX + 0xba4);
    }
    if (-1 < (short)uVar4) {
      iVar17 = *(int *)(in_ECX + 0x3c0);
      if (((iVar17 == 0) || (local_1d8 = *(int **)(in_ECX + 0xbec), local_1d8 == (int *)0x0)) ||
         (300 < (short)*(ushort *)(in_ECX + 0xba0))) {
LAB_005885c8:
        *(undefined4 *)(in_ECX + 0xb64) = 9;
        *(undefined2 *)(in_ECX + 0xba0) = 0xffff;
        if (iVar17 != 0) {
          FUN_00582f60();
        }
        if (*(int *)(in_ECX + 0xbec) != 0) {
          FUN_00582f60();
        }
        FUN_0040a380("TrapEndDown",0);
        iVar17 = local_1ec;
      }
      else {
        local_1d4 = (int *)(uint)*(ushort *)(in_ECX + 0xba0);
        iVar17 = FUN_006ac760();
        if (iVar17 == 0) {
          sVar5 = (short)local_1d4;
        }
        else {
          iVar12 = FUN_006be840();
          iVar17 = *(int *)(in_ECX + 0x3c0);
          fVar23 = *(float *)(iVar12 + 0x33c);
          fVar22 = *(float *)(iVar12 + 0x340);
          if ((iVar17 == 0) || (local_1d8 = *(int **)(in_ECX + 0xbec), local_1d8 == (int *)0x0))
          goto LAB_005885c8;
          cVar3 = FUN_00582ad0();
          piVar9 = extraout_EDX;
          if ((cVar3 != '\0') && (cVar3 = FUN_00582ad0(), piVar9 = extraout_EDX_00, cVar3 != '\0'))
          {
            pfVar11 = (float *)FUN_00582b00(local_20c);
            fVar21 = *(float *)(in_ECX + 0x33c);
            fVar19 = *(float *)(in_ECX + 0x340);
            fVar26 = *pfVar11 - fVar21;
            fVar25 = pfVar11[1] - fVar19;
            pfVar11 = (float *)FUN_00582b00(&local_220);
            if (((fVar23 - fVar21) * fVar25 - (fVar22 - fVar19) * fVar26 < 0.0) ||
               (0.0 < (fVar23 - fVar21) * (pfVar11[1] - fVar19) -
                      (fVar22 - fVar19) * (*pfVar11 - fVar21))) {
              bVar18 = false;
            }
            else {
              bVar18 = true;
            }
            piVar9 = local_1d8;
            if (!bVar18) goto LAB_005885c8;
          }
          local_1d8 = piVar9;
          sVar5 = *(short *)(in_ECX + 0xba0);
        }
        iVar17 = local_1ec;
        if (((sVar5 < 0) && (cVar3 = FUN_00582ad0(), iVar17 = local_1ec, cVar3 != '\0')) &&
           (cVar3 = FUN_00582ad0(), iVar17 = local_1ec, cVar3 != '\0')) {
          *(undefined2 *)(in_ECX + 0xba0) = 0;
          local_208 = *(uint *)(in_ECX + 0xc10);
          *(undefined4 *)
           (*(int *)(*(int *)(in_ECX + 0xc08) +
                    (*(int *)(in_ECX + 0xc0c) - 1U & local_208 + 1 >> 1) * 4) + 4 +
           (local_208 + 1 & 1) * 8) = 0;
          uVar4 = FUN_006eef60();
          *(ushort *)(in_ECX + 0xba6) = uVar4 & 1;
          iVar17 = local_1ec;
          if (20.0 < ABS(*(float *)(*(int *)(in_ECX + 0x3c0) + 0x340) -
                         *(float *)(*(int *)(in_ECX + 0xbec) + 0x340))) {
            *(undefined2 *)(in_ECX + 0xba6) = 0;
          }
        }
      }
    }
    if (-1 < *(short *)(in_ECX + 0xba0)) {
      sVar5 = *(short *)(in_ECX + 0xba0) + (short)iVar17;
      iVar12 = (int)sVar5;
      *(short *)(in_ECX + 0xba0) = sVar5;
      local_1dc = (int *)(iVar12 - iVar17);
      if (*(short *)(in_ECX + 0xba6) == 0) {
        if ((((int)local_1dc / 0x1e < iVar12 / 0x1e) && (*(int *)(in_ECX + 0x3c0) != 0)) &&
           (*(int *)(in_ECX + 0xbec) != 0)) {
          FUN_00586c40();
        }
      }
      else if ((((int)local_1dc / 0xf < iVar12 / 0xf) && (*(int *)(in_ECX + 0x3c0) != 0)) &&
              (*(int *)(in_ECX + 0xbec) != 0)) {
        FUN_00587480();
      }
    }
    if ((*(int *)(in_ECX + 0x3c0) != 0) && (cVar3 = FUN_00582ad0(), cVar3 != '\0')) {
      FUN_00582aa0();
      uVar13 = 0x3dcccccd;
      uVar8 = FUN_00582b00(local_20c);
      FUN_00586b50(uVar8,uVar13);
    }
    if ((*(int *)(in_ECX + 0xbec) != 0) && (cVar3 = FUN_00582ad0(), cVar3 != '\0')) {
      FUN_00582aa0();
      uVar13 = 0x3dcccccd;
      uVar8 = FUN_00582b00(local_20c);
      FUN_00586b50(uVar8,uVar13);
    }
    break;
  case 10:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
    if (*(short *)(in_ECX + 0xba0) < 0) {
      cVar3 = FUN_0040b030("Sound");
      if (cVar3 != '\0') {
        FUN_006d6ba0(0x13a,0x3f800000,2,0,0x3f800000);
        iVar17 = FUN_006be840();
        uVar8 = *(undefined4 *)(iVar17 + 0x340);
        *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(iVar17 + 0x33c);
        *(undefined4 *)(in_ECX + 0x338) = uVar8;
      }
      cVar3 = FUN_0040b030("Shoot");
      if (cVar3 == '\0') {
        if (*(short *)(in_ECX + 0xba4) < 0) goto LAB_00588e89;
      }
      else {
        local_1e8 = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
        local_1e4 = (float *)(*(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340));
        FUN_00a0ffc0();
        uVar6 = FUN_006eef60();
        local_1d8 = (int *)(uVar6 & 1);
        local_1dc = (int *)CONCAT31(local_1dc._1_3_,(char)local_1d8);
        FUN_006d6ba0(0x1ee,0x3f800000,2,0,0x3f800000);
        if (*(short *)(in_ECX + 0xba6) == 0) {
          local_1f8 = (int *)(local_1e8 * 26.0);
          local_1f4 = (int *)((float)local_1e4 * 26.0);
          local_1e0 = (int *)FUN_00582b60(1);
          if (*(int *)(in_ECX + 0x3c0) != 0) {
            local_1d4 = (int *)(in_ECX + 0x3c0);
            FUN_004cf210(&local_1d4);
          }
          *(int **)(in_ECX + 0x3c0) = local_1e0;
          if (local_1e0 != (int *)0x0) {
            FUN_004cdcf0(in_ECX + 0x3c0);
          }
          FUN_00582b40();
          FUN_00583110(local_1dc);
          local_1e8 = -local_1e8 * 26.0;
          local_1e4 = (float *)(-(float)local_1e4 * 26.0);
          local_1e0 = (int *)FUN_00582b60(1);
          if (*(int *)(in_ECX + 0xbec) != 0) {
            local_1d4 = (int *)(in_ECX + 0xbec);
            FUN_004cf210(&local_1d4);
          }
          *(float *)(in_ECX + 0xbec) = (float)local_1e0;
          if (local_1e0 != (int *)0x0) {
            FUN_004cdcf0((float *)(in_ECX + 0xbec));
          }
        }
        else {
          local_1e8 = local_1e8 * 26.0;
          local_1e4 = (float *)((float)local_1e4 * 26.0);
          local_1e0 = (int *)FUN_00582b60(2);
          if (*(int *)(in_ECX + 0x3c0) != 0) {
            local_1d4 = (int *)(in_ECX + 0x3c0);
            FUN_004cf210(&local_1d4);
          }
          *(int **)(in_ECX + 0x3c0) = local_1e0;
          if (local_1e0 != (int *)0x0) {
            FUN_004cdcf0(in_ECX + 0x3c0);
          }
          FUN_00582b40();
        }
        FUN_00583110(local_1d8);
        *(undefined2 *)(in_ECX + 0xba4) = 0;
      }
      if (*(int *)(in_ECX + 0x3c0) == 0) {
        bVar18 = *(int *)(in_ECX + 0xbec) == 0;
        iVar17 = 0;
      }
      else {
        cVar3 = FUN_00582ad0();
        bVar18 = cVar3 == '\0';
        iVar17 = extraout_EDX_01;
      }
      if (!bVar18) {
        iVar12 = 0;
        if (*(int *)(in_ECX + 0xbec) != 0) {
          cVar3 = FUN_00582ad0();
          if (cVar3 == '\0') goto LAB_00588e89;
          iVar12 = *(int *)(in_ECX + 0xbec);
          iVar17 = extraout_EDX_02;
        }
        *(undefined2 *)(in_ECX + 0xba0) = 0;
        if ((iVar17 != 0) || (iVar17 = iVar12, iVar12 != 0)) {
          pcVar14 = "SlicePullLeft";
          if (*(char *)(iVar17 + 0x148) == '\0') {
            pcVar14 = "SlicePullRight";
          }
          FUN_0040a380(pcVar14,0);
          if ((*(short *)(in_ECX + 0xba6) != 0) && (*(int *)(in_ECX + 0x7c) != 0)) {
            FUN_00408e00();
          }
        }
      }
    }
    else {
      cVar3 = FUN_0040b030("Shoot");
      if (cVar3 != '\0') {
        if (*(int *)(in_ECX + 0x3c0) != 0) {
          FUN_005830e0();
        }
        if (*(int *)(in_ECX + 0xbec) != 0) {
          FUN_005830e0();
        }
      }
      if (((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) &&
         ((iVar12 = *(int *)(in_ECX + 0x3c0), iVar12 != 0 ||
          (iVar12 = *(int *)(in_ECX + 0xbec), iVar12 != 0)))) {
        pcVar14 = "SlicePullLoopLeft";
        if (*(char *)(iVar12 + 0x148) == '\0') {
          pcVar14 = "SlicePullLoopRight";
        }
        FUN_0040a380(pcVar14,0);
      }
      if (0 < iVar17) {
        do {
          sVar5 = *(short *)(in_ECX + 0xba0) + 1;
          *(short *)(in_ECX + 0xba0) = sVar5;
          if (((*(short *)(in_ECX + 0xba6) == 0) && (0x1d < sVar5)) && ((int)sVar5 % 0x1e == 0)) {
            FUN_0043ef30();
            local_d4 = DAT_00c34cf0;
            local_fc = _DAT_00c34cc8;
            uStack_f8 = uRam00c34ccc;
            uStack_f4 = uRam00c34cd0;
            uStack_f0 = uRam00c34cd4;
            local_11c = 0xbdf5c28f;
            local_1e8 = 6.0;
            local_ec = _DAT_00c34cd8;
            uStack_e8 = uRam00c34cdc;
            uStack_e4 = uRam00c34ce0;
            uStack_e0 = uRam00c34ce4;
            local_dc = DAT_00c34ce8;
            local_1e4 = (float *)0x41400000;
            FUN_006cb2e0(in_ECX + 0x33c,&local_1e8,9,local_128);
            uVar8 = FUN_006eef60();
            piVar9 = (int *)FUN_00428b20(1000,2,in_ECX + 0x33c,&DAT_00c7b640,0,2,uVar8);
            (**(code **)(*piVar9 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff,0,1);
            piVar9[0x37] = 0;
            piVar9[0x38] = -0x3e600000;
            piVar9[0xd6] = 0x41200000;
            local_1d8 = (int *)0x3f800000;
            if (*(int *)(in_ECX + 0xc64) == 0x12) {
              local_1d8 = (int *)0x3fc00000;
            }
            else if (*(int *)(in_ECX + 0xc64) == 0x13) {
              local_1d8 = (int *)0x3f000000;
            }
            local_1dc = (int *)0xb2;
            FUN_00956780();
            FUN_0092dc30(local_1dc,0x3f800000,2,0,local_1d8,0);
            iVar17 = local_1ec;
          }
          iVar17 = iVar17 + -1;
          local_1ec = iVar17;
        } while (iVar17 != 0);
      }
    }
LAB_00588e89:
    if (-1 < *(short *)(in_ECX + 0xba4)) {
      FUN_00586b50(&local_204,0x3d4ccccd);
      sVar5 = 0xf0;
      if (*(short *)(in_ECX + 0xba6) != 0) {
        sVar5 = 0x3c;
      }
      if ((sVar5 < *(short *)(in_ECX + 0xba0)) ||
         ((*(int *)(in_ECX + 0x3c0) == 0 && (*(int *)(in_ECX + 0xbec) == 0)))) {
        *(undefined4 *)(in_ECX + 0xb64) = 9;
        *(undefined2 *)(in_ECX + 0xba0) = 0xffff;
        if (*(int *)(in_ECX + 0x3c0) != 0) {
          FUN_00582f60();
        }
        if (*(int *)(in_ECX + 0xbec) != 0) {
          FUN_00582f60();
        }
        FUN_0040a380("TrapEndDown",0);
      }
    }
    break;
  case 0xb:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
    cVar3 = FUN_0040b030("Sound");
    if (cVar3 != '\0') {
      sVar5 = *(short *)(in_ECX + 0xba0) + 1;
      *(short *)(in_ECX + 0xba0) = sVar5;
      if (sVar5 == 0) {
LAB_00588f9f:
        uVar8 = 0x48;
      }
      else {
        if (sVar5 != 1) {
          if (sVar5 != 2) goto LAB_00588fbc;
          goto LAB_00588f9f;
        }
        uVar8 = 0xa6;
      }
      FUN_006d6ba0(uVar8,0x3f800000,2,0,0x3f800000);
    }
LAB_00588fbc:
    cVar3 = FUN_0040b030("Shoot");
    if (cVar3 != '\0') {
      FUN_006d6ba0(0xe2,0x3f800000,2,0,0x3f800000);
      FUN_006d6ba0(0xd5,0x3f800000,2,0,0x3f800000);
      FUN_00703670(7);
      *(undefined2 *)(in_ECX + 0xba4) = 10;
      iVar12 = FUN_006be840();
      local_1e8 = *(float *)(iVar12 + 0x33c) - *(float *)(in_ECX + 0x33c);
      local_1e4 = (float *)(*(float *)(iVar12 + 0x340) - *(float *)(in_ECX + 0x340));
      FUN_00a0ffc0();
      *(float *)(in_ECX + 0x334) = local_1e8 * -10.0;
      *(float *)(in_ECX + 0x338) = (float)local_1e4 * -10.0;
      FUN_0043ef30();
      FUN_004071f0(&DAT_00c34e80);
      local_178 = 0;
      local_174 = 0x200000;
      iVar12 = FUN_006ccdd0(1,&DAT_00c7b640,0,local_1d0);
      *(undefined4 *)(iVar12 + 0x410) = 0xc1b80000;
      *(float *)(iVar12 + 0x360) = local_1e8 * 14.0;
      *(undefined4 *)(iVar12 + 0x418) = 0xbda3d70a;
      *(float *)(iVar12 + 0x364) = (float)local_1e4 * 14.0;
      *(undefined4 *)(iVar12 + 0x414) = 0;
      *(undefined4 *)(iVar12 + 0x424) = 0x3f000000;
      fVar23 = *(float *)(in_ECX + 0x380) / *(float *)(in_ECX + 900);
      if (0.5 <= fVar23) {
        uVar8 = 0x3f800000;
      }
      else {
        uVar8 = 0x3f19999a;
      }
      uVar13 = 5;
      if (0.5 <= fVar23) {
        uVar13 = 0xe;
      }
      *(undefined4 *)(iVar12 + 0x30) = uVar13;
      *(undefined4 *)(iVar12 + 0x420) = uVar8;
      local_7c = 0x3f800000;
      uStack_78 = 0x3f800000;
      uStack_74 = 0x3f800000;
      uStack_70 = 0x3f800000;
      local_6c = 0x40000000;
      uStack_68 = 0x40800000;
      uStack_64 = 0x3f800000;
      uStack_60 = 0x3f800000;
      local_5c = 0;
      local_54 = 0;
      local_1e8 = 0.0;
      local_1e4 = (float *)0xc1a00000;
      FUN_006d7cf0(&local_1e8,&local_7c,&DAT_00c7b640);
      *(int *)(in_ECX + 0xbc0) = *(int *)(in_ECX + 0xbc0) + -1;
    }
    if (0 < *(short *)(in_ECX + 0xba4)) {
      *(short *)(in_ECX + 0xba4) = *(short *)(in_ECX + 0xba4) - (short)iVar17;
      *(float *)(in_ECX + 0x364) =
           *(float *)(in_ECX + 0x39c) * *(float *)(in_ECX + 0x338) + *(float *)(in_ECX + 0x364);
      fVar22 = 0.8;
      *(float *)(in_ECX + 0x360) =
           *(float *)(in_ECX + 0x39c) * *(float *)(in_ECX + 0x334) + *(float *)(in_ECX + 0x360);
      fVar23 = *(float *)(in_ECX + 0x39c);
      if (fVar23 != 1.0) {
        fVar22 = 0.8 / ((fVar23 + 0.8) - fVar23 * 0.8);
      }
      *(float *)(in_ECX + 0x338) = fVar22 * *(float *)(in_ECX + 0x338);
      *(float *)(in_ECX + 0x334) = fVar22 * *(float *)(in_ECX + 0x334);
    }
    if ((*(float *)(in_ECX + 0x88) <= 56.0) || (*(int *)(in_ECX + 0xbc0) < 1)) goto LAB_00589c3a;
    if (*(int *)(in_ECX + 0x7c) != 0) {
      FUN_00408e00();
      goto LAB_00589c3a;
    }
LAB_00589c49:
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined2 *)(in_ECX + 0xba0) = 0xffff;
    *(undefined2 *)(in_ECX + 0xba4) = 0xffff;
    *(undefined2 *)(in_ECX + 0xba2) = 0;
  }
  iVar17 = FUN_006ac760();
  if (iVar17 != 0) {
    if (*(char *)(in_ECX + 3000) != '\0') {
      *(char *)(in_ECX + 3000) = *(char *)(in_ECX + 3000) + -1;
    }
    if (*(char *)(in_ECX + 0xbb9) != '\0') {
      *(char *)(in_ECX + 0xbb9) = *(char *)(in_ECX + 0xbb9) + -1;
    }
    if (*(char *)(in_ECX + 0xbba) != '\0') {
      *(char *)(in_ECX + 0xbba) = *(char *)(in_ECX + 0xbba) + -1;
    }
    if (*(char *)(in_ECX + 0xbbb) != '\0') {
      *(char *)(in_ECX + 0xbbb) = *(char *)(in_ECX + 0xbbb) + -1;
    }
    if (*(char *)(in_ECX + 0xbbc) != '\0') {
      *(char *)(in_ECX + 0xbbc) = *(char *)(in_ECX + 0xbbc) + -1;
    }
    if (*(char *)(in_ECX + 0xbbd) != '\0') {
      *(char *)(in_ECX + 0xbbd) = *(char *)(in_ECX + 0xbbd) + -1;
    }
  }
  if (*(char *)(in_ECX + 0x173) != '\0') {
    FUN_0041af60(local_214,9,0,0xffffffff,0,0);
    uVar6 = 0;
    if (local_208 != 0) {
      do {
        iVar17 = *(int *)(local_210 + uVar6 * 4);
        if ((iVar17 == 0) || (*(int *)(iVar17 + 0x28) != 9)) {
          iVar17 = 0;
        }
        if (*(int *)(iVar17 + 0x3bc) == in_ECX) {
          *(undefined1 *)(iVar17 + 0x173) = 1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < local_208);
    }
    if (local_214[0] == '\0') {
      local_14 = 0;
      FUN_00a648b0(0,0);
    }
  }
  if (2 < *(int *)(in_ECX + 0x2f8)) {
    *(undefined4 *)(in_ECX + 0x2f8) = 2;
  }
  ExceptionList = local_1c;
  return;
}

