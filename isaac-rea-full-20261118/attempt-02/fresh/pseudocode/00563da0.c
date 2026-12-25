/* Static decompiler output; not original source. Address 0x00563da0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00563da0(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  byte *pbVar7;
  int in_ECX;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  byte *pbVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float local_15c;
  float local_158;
  int local_154;
  int local_150;
  byte *local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  byte *local_134;
  byte *local_130;
  byte *local_12c;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  uint uStack_68;
  char acStack_64 [4];
  uint uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int iStack_3c;
  char acStack_38 [4];
  uint uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af4ee5;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar10 = (int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0);
  local_154 = in_ECX;
  local_150 = iVar10;
  local_24 = uVar3;
  FUN_006d8e40(1);
  iVar4 = *(int *)(in_ECX + 0xb64);
  if (iVar4 == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    cVar2 = FUN_0040a5d0("WalkVert",1);
    if (((cVar2 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(uVar3), *(int *)(in_ECX + 0x7c) != 0)) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      uVar3 = FUN_006eef60();
      iVar4 = uVar3 % 0x96 + 0x3c;
    }
    else {
      iVar4 = 0x3c;
    }
    *(int *)(in_ECX + 0xba0) = iVar4;
    *(undefined4 *)(in_ECX + 0xbc0) = 0;
    iVar4 = FUN_006eef60();
    fVar13 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
             360.0;
    if (360.0 < ABS(fVar13)) {
      FUN_00499d20();
    }
    if (fVar13 <= 180.0) {
      if (fVar13 < -180.0) {
        fVar13 = fVar13 + 360.0;
      }
    }
    else {
      fVar13 = fVar13 - 360.0;
    }
    *(float *)(in_ECX + 0xbb4) = fVar13;
    *(float *)(in_ECX + 0xbb0) = fVar13;
    ExceptionList = local_1c;
    return;
  }
  if (iVar4 == 4) {
    local_28 = 0xf;
    local_2c = 8;
    iStack_3c._0_1_ = 'W';
    iStack_3c._1_1_ = 'a';
    iStack_3c._2_1_ = 'l';
    iStack_3c._3_1_ = 'k';
    builtin_strncpy(acStack_38,"Vert",4);
    uStack_34 = uStack_34 & 0xffffff00;
    local_54 = 0xf;
    local_58 = 8;
    uStack_68._0_1_ = 'W';
    uStack_68._1_1_ = 'a';
    uStack_68._2_1_ = 'l';
    uStack_68._3_1_ = 'k';
    builtin_strncpy(acStack_64,"Hori",4);
    uStack_60 = uStack_60 & 0xffffff00;
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    FUN_006c1330(&uStack_68,&iStack_3c,0x3dcccccd);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_54) {
      uVar9 = local_54 + 1;
      uVar3 = uStack_68;
      if (0xfff < uVar9) {
        uVar3 = *(uint *)(uStack_68 - 4);
        uVar9 = local_54 + 0x24;
        if (0x1f < (uStack_68 - uVar3) - 4) goto LAB_0056458d;
      }
      FUN_00aef15c(uVar3,uVar9);
    }
    local_14 = -1;
    local_58 = 0;
    local_54 = 0xf;
    uStack_68 = uStack_68 & 0xffffff00;
    if (0xf < local_28) {
      uVar3 = local_28 + 1;
      iVar4 = iStack_3c;
      if (0xfff < uVar3) {
        iVar4 = *(int *)(iStack_3c + -4);
        uVar3 = local_28 + 0x24;
        if (0x1f < (iStack_3c - iVar4) - 4U) {
LAB_0056458d:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar3);
    }
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      local_144 = *(float *)(in_ECX + 0x16c);
      if (((*(uint *)(in_ECX + 0x168) & 0x1000b00) != 0) || (*(int *)(in_ECX + 0xf38) != 0)) {
        *(undefined4 *)(in_ECX + 0xbc0) = 10;
      }
      if ((*(uint *)(in_ECX + 0x168) & 0x200) == 0) {
        cVar2 = FUN_00417430(0x100,0);
        if ((cVar2 == '\0') && (*(int *)(in_ECX + 0xf38) == 0)) {
          cVar2 = FUN_00417430(0x1000800,0);
          if (cVar2 != '\0') {
            iVar4 = FUN_006be840();
            fVar13 = *(float *)(in_ECX + 0x340) - *(float *)(iVar4 + 0x340);
            FUN_00499d60();
            *(float *)(in_ECX + 0xbb0) = fVar13 * 57.295776;
          }
        }
        else {
          local_13c = (float)FUN_006be840();
          cVar2 = FUN_006ac710(5,*(undefined4 *)(in_ECX + 0x20));
          if (cVar2 != '\0') {
            local_140 = *(float *)(in_ECX + 0x33c);
            local_12c = *(byte **)(in_ECX + 0x340);
            local_14c = *(byte **)(in_ECX + 0x360);
            local_130 = *(byte **)(in_ECX + 0x364);
            local_134 = *(byte **)(in_ECX + 0x36c);
            FUN_007e3260();
            local_148 = *(float *)((int)local_13c + 0x33c);
            local_144 = *(float *)((int)local_13c + 0x340);
            FUN_007e33c0(&local_148,0x3f800000,900,1);
            fVar13 = *(float *)(in_ECX + 0x364);
            FUN_00499d60();
            *(float *)(in_ECX + 0xbb0) = fVar13 * 57.295776;
            *(float *)(in_ECX + 0x33c) = local_140;
            *(byte **)(in_ECX + 0x340) = local_12c;
            *(byte **)(in_ECX + 0x360) = local_14c;
            *(byte **)(in_ECX + 0x364) = local_130;
            *(byte **)(in_ECX + 0x36c) = local_134;
            iVar10 = local_150;
          }
        }
      }
      else {
        uVar3 = FUN_006eef60();
        if (uVar3 % 5 == 0) {
          iVar4 = FUN_006eef60();
          fVar13 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                   2.3283064e-10 * 360.0;
          FUN_00682740();
          *(float *)(in_ECX + 0xbb0) = fVar13;
        }
      }
      *(int *)(in_ECX + 0xbc0) = *(int *)(in_ECX + 0xbc0) - iVar10;
      pbVar12 = (byte *)(*(float *)(in_ECX + 0xbb4) * 0.017453292);
      local_134 = pbVar12;
      FUN_0041d540();
      local_12c = pbVar12;
      FUN_0041d520();
      *(float *)(in_ECX + 0x360) =
           (float)local_12c * 1.2 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           (float)local_134 * 1.2 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
      uVar14 = *(undefined4 *)(in_ECX + 0xbb4);
      FUN_00682a50();
      *(undefined4 *)(in_ECX + 0xbb4) = uVar14;
      if ((*(char *)(in_ECX + 400) != '\0') && (uVar3 = FUN_006eef60(), (uVar3 & 3) == 0)) {
        fVar13 = *(float *)(in_ECX + 0x1a0);
        fVar13 = (float)local_134 -
                 (fVar13 + fVar13) *
                 (fVar13 * (float)local_134 + *(float *)(in_ECX + 0x19c) * (float)local_12c);
        FUN_00499d60();
        *(float *)(in_ECX + 0xbb0) = fVar13 * 57.295776;
      }
      if (*(int *)(in_ECX + 0xbc0) < 1) {
        iVar4 = FUN_006eef60();
        fVar13 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                 * 360.0;
        FUN_00682740();
        *(float *)(in_ECX + 0xbb0) = fVar13;
        uVar3 = FUN_006eef60();
        *(uint *)(in_ECX + 0xbc0) = uVar3 % 0x78 + 0x2d;
      }
    }
    else {
      pfVar6 = (float *)FUN_006d82d0(&local_148);
      fVar13 = pfVar6[1];
      *(float *)(in_ECX + 0x360) =
           *pfVar6 * 1.2 * 1.25 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           fVar13 * 1.2 * 1.25 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
    }
    uVar3 = FUN_006eef60();
    if (uVar3 % 0x14 == 0) {
      FUN_006d6ba0(0xa7,0x3f800000,0x3c,0,0x3f800000);
    }
    if (((0 < *(int *)(in_ECX + 0xba0)) &&
        (iVar10 = *(int *)(in_ECX + 0xba0) - iVar10, *(int *)(in_ECX + 0xba0) = iVar10, 0 < iVar10))
       || ((*(int *)(in_ECX + 0xf1c) != -1 && (cVar2 = FUN_006cae60(0,7), cVar2 == '\0'))))
    goto LAB_00564d05;
    *(undefined4 *)(in_ECX + 0xb64) = 8;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      local_12c = (byte *)0x0;
      do {
        fVar13 = *(float *)(in_ECX + 0x364);
        FUN_00499d60();
        local_134 = (byte *)fVar13;
        iVar4 = FUN_006eef60();
        fVar13 = ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                  * 90.0 + (float)local_134 * 57.295776) - 45.0;
        if (360.0 < ABS(fVar13)) {
          FUN_00499d20();
        }
        if (fVar13 <= 180.0) {
          if (fVar13 < -180.0) {
            fVar13 = fVar13 + 360.0;
          }
        }
        else {
          fVar13 = fVar13 - 360.0;
        }
        uVar3 = (int)(fVar13 / 45.0 + 8.0) & 0x80000007;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
        }
        *(uint *)(in_ECX + 0xbc4) = uVar3;
        pbVar12 = (byte *)((float)(int)uVar3 * 45.0 * 0.017453292);
        local_134 = pbVar12;
        FUN_0041d540();
        local_148 = (float)pbVar12 * 80.0 + *(float *)(in_ECX + 0x33c);
        pbVar12 = local_134;
        FUN_0041d520();
        local_144 = (float)pbVar12 * 80.0 + *(float *)(in_ECX + 0x340);
        cVar2 = FUN_00813360(&local_148,0);
      } while ((cVar2 == '\0') && (local_12c = (byte *)((int)local_12c + 1), local_12c < 8));
    }
    else {
      iVar4 = FUN_006d85a0(&local_148);
      fVar13 = *(float *)(iVar4 + 4);
      FUN_00499d60();
      fVar13 = (fVar13 * 57.295776) / 45.0;
      FUN_00682740();
      uVar3 = (int)(fVar13 + 8.0) & 0x80000007;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
      }
      *(uint *)(in_ECX + 0xbc4) = uVar3;
      FUN_006d9050(1);
    }
    pbVar12 = *(byte **)(in_ECX + 0x7c);
    local_12c = (&PTR_s_AttackRight_00b61894)[*(int *)(in_ECX + 0xbc4)];
    if (pbVar12 == (byte *)0x0) {
LAB_00564cc4:
      cVar2 = FUN_0040a5d0(local_12c,1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar7 = pbVar12;
      pbVar8 = local_12c;
      if (0xf < *(uint *)(pbVar12 + 0x14)) {
        pbVar7 = *(byte **)pbVar12;
      }
      do {
        bVar1 = *pbVar7;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_00564ca1:
          uVar3 = -(uint)bVar11 | 1;
          goto LAB_00564ca6;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_00564ca1;
        pbVar7 = pbVar7 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_00564ca6:
      if ((uVar3 != 0) || ((pbVar12[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
      goto LAB_00564cc4;
    }
    *(bool *)(in_ECX + 0x148) = *(int *)(in_ECX + 0xbc4) - 3U < 3;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    goto LAB_00564d05;
  }
  if (iVar4 != 8) goto LAB_00564d05;
  FUN_006d9050(0);
  if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_0056445a:
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      uVar3 = FUN_006eef60();
      iVar4 = uVar3 % 0x96 + 0x3c;
    }
    else {
      iVar4 = 0x3c;
    }
    *(int *)(in_ECX + 0xba0) = iVar4;
  }
  else {
    cVar2 = FUN_0040add0("Shoot");
    if (cVar2 != '\0') {
      uVar17 = 0x3f800000;
      uVar16 = 0;
      uVar15 = 10;
      uVar14 = 0x3f800000;
      uVar3 = FUN_006eef60(0x3f800000,10,0,0x3f800000);
      FUN_006d6ba0((~uVar3 & 1) + 0xb,uVar14,uVar15,uVar16,uVar17);
      FUN_006d6ba0(0xd5,0x3f19999a,10,0,0x3f800000);
    }
    if (*(int *)(in_ECX + 0x7c) == 0) goto LAB_0056445a;
    cVar2 = FUN_0040ae70("Shoot");
    if (cVar2 != '\0') {
      pbVar12 = (byte *)((float)*(int *)(in_ECX + 0xbc4) * 45.0);
      if ((*(int *)(in_ECX + 0xf1c) != -1) &&
         (local_130 = pbVar12, cVar2 = FUN_00a10630(&DAT_00c7b640), cVar2 != '\0')) {
        FUN_00499d60();
        pbVar12 = local_130;
        FUN_00682a50();
      }
      pbVar12 = (byte *)((float)pbVar12 * 0.017453292);
      local_130 = pbVar12;
      FUN_0041d540();
      pbVar7 = local_130;
      local_14c = pbVar12;
      FUN_0041d520();
      local_130 = (byte *)0x0;
      local_12c = pbVar7;
      if (0 < local_150) {
        do {
          if (7 < *(int *)(in_ECX + 0x410)) break;
          iVar4 = *(int *)(in_ECX + 0x410) + 1;
          *(int *)(in_ECX + 0x410) = iVar4;
          fVar13 = (float)iVar4 * 25.0;
          local_134 = (byte *)(fVar13 * (float)local_12c + *(float *)(in_ECX + 0x340));
          local_138 = fVar13 * (float)local_14c + *(float *)(in_ECX + 0x33c);
          uVar14 = FUN_006eef60();
          piVar5 = (int *)FUN_00428b20(1000,0x17,&local_138,&DAT_00c7b640,in_ECX,0,uVar14);
          iVar4 = *(int *)(in_ECX + 0x410);
          piVar5[0x117] = 0x5a;
          piVar5[0x118] = 0x5a;
          local_13c = (float)iVar4 * 0.07 + 0.9;
          piVar5[0x39] = (int)local_13c;
          piVar5[0x3a] = (int)local_13c;
          (**(code **)(*piVar5 + 0xc))();
          cVar2 = FUN_00813360(&local_138,0);
          if (cVar2 != '\0') {
            iVar4 = FUN_006eef60();
            local_30 = 0x3da3d70a;
            local_2c = 0x3f000000;
            local_28 = 0x3c23d70a;
            local_15c = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                        2.3283064e-10;
            local_158 = local_15c * *(float *)(in_ECX + 0x338);
            local_15c = local_15c * *(float *)(in_ECX + 0x334);
            local_158 = local_158 + local_158;
            local_15c = local_15c + local_15c;
            local_40 = 0;
            iStack_3c = 0;
            acStack_38[0] = '\0';
            acStack_38[1] = '\0';
            acStack_38[2] = '\0';
            acStack_38[3] = '\0';
            uStack_34 = 0;
            local_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            uStack_44 = 0x3f800000;
            iVar4 = FUN_006eef60();
            local_140 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                        2.3283064e-10 * -16.0;
            local_148 = local_138 - *(float *)(in_ECX + 0x334) * 5.0;
            local_144 = (float)local_134 - *(float *)(in_ECX + 0x338) * 5.0;
            uVar14 = FUN_006eef60();
            piVar5 = (int *)FUN_00428b20(1000,2,&local_148,&local_15c,0,2,uVar14);
            (**(code **)(*piVar5 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
            piVar5[0x37] = 0;
            piVar5[0x38] = (int)local_140;
            piVar5[0xd6] = 0x41200000;
            iVar10 = FUN_006eef60();
            iVar4 = DAT_00c71678;
            piVar5[0x3b] = (int)((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]
                                        ) * 2.3283064e-10 * 360.0);
            pfVar6 = (float *)(*(int *)(iVar4 + 0x18300) + 0x7240);
            if (*pfVar6 <= 0.2 && *pfVar6 != 0.2) {
              uVar14 = FUN_006eef60();
              piVar5 = (int *)FUN_00428b20(1000,7,&local_138,&DAT_00c7b640,0,0,uVar14);
              piVar5[0xdd] = (int)local_13c;
              piVar5[0xde] = (int)local_13c;
              FUN_00682ed0();
              local_30 = 0x3da3d70a;
              local_50 = 0;
              uStack_4c = 0;
              uStack_48 = 0;
              uStack_44 = 0x3f000000;
              local_2c = 0x3f000000;
              local_28 = 0x3c23d70a;
              (**(code **)(*piVar5 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
              (**(code **)(*piVar5 + 0xc))();
            }
          }
          if ((*(byte *)(in_ECX + 0x410) & 1) == 0) {
            uVar14 = FUN_0043ef30();
            piVar5 = (int *)FUN_006ccdd0(1,&DAT_00c7b640,0x41200000,uVar14);
            piVar5[0x108] = (int)((float)piVar5[0x108] * 0.65);
            iVar4 = FUN_006eef60();
            fVar13 = ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                      2.3283064e-10 * 20.0 - 10.0) * 0.017453292;
            local_13c = fVar13;
            FUN_0041d540();
            local_140 = fVar13;
            FUN_0041d520();
            iVar4 = FUN_006eef60();
            fVar13 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                     2.3283064e-10 * 4.0 + 4.0;
            piVar5[0xd8] = (int)(((float)local_14c * local_140 - (float)local_12c * local_13c) *
                                fVar13);
            piVar5[0xd9] = (int)(((float)local_14c * local_13c + (float)local_12c * local_140) *
                                fVar13);
            FUN_00682ed0();
            local_50 = 0x3f800000;
            uStack_4c = 0x3f800000;
            uStack_48 = 0x3f800000;
            uStack_44 = 0x3f800000;
            local_40 = 0x3ecccccd;
            iStack_3c = 0x40000000;
            acStack_38[0] = '\0';
            acStack_38[1] = '\0';
            acStack_38[2] = '\0';
            acStack_38[3] = '?';
            uStack_34 = 0x3f800000;
            (**(code **)(*piVar5 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
          }
          local_130 = (byte *)((int)local_130 + 1);
        } while ((int)local_130 < local_150);
      }
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) goto LAB_0056445a;
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.4;
LAB_00564d05:
  if (0.0 < *(float *)(in_ECX + 0x14)) {
    iVar10 = (int)(*(float *)(in_ECX + 0x14) * 8.0);
    iVar4 = 1;
    if (1 < iVar10) {
      iVar4 = iVar10;
    }
    *(int *)(in_ECX + 0xba0) = *(int *)(in_ECX + 0xba0) - iVar4;
  }
  if (*(char *)(in_ECX + 0x173) != '\0') {
    uVar14 = FUN_006eef60();
    piVar5 = (int *)FUN_00428b20(1000,0x84,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar14);
    local_5c = 0;
    local_7c = 0x3f800000;
    uStack_78 = 0x3f800000;
    uStack_74 = 0x3f800000;
    uStack_70 = 0x3f800000;
    local_6c = 0x3e800000;
    uStack_68 = 0x3f4ccccd;
    acStack_64[0] = '3';
    acStack_64[1] = '3';
    acStack_64[2] = -0x4d;
    acStack_64[3] = '>';
    uStack_60 = 0x3f800000;
    local_58 = 0;
    local_54 = 0;
    (**(code **)(*piVar5 + 0x3c))(&local_7c,0xffffffff,0xff,0,1);
    (**(code **)(*piVar5 + 0xc))();
    uVar14 = FUN_006eef60();
    piVar5 = (int *)FUN_00428b20(1000,0x17,in_ECX + 0x33c,&DAT_00c7b640,local_154,0,uVar14);
    piVar5[0x39] = 0x40000000;
    piVar5[0x3a] = 0x40000000;
    piVar5[0x117] = 0x5a;
    piVar5[0x118] = 0x5a;
    (**(code **)(*piVar5 + 0xc))();
  }
  ExceptionList = local_1c;
  return;
}

