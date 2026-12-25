/* Static decompiler output; not original source. Address 0x005769b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_005769b0(void)

{
  short sVar1;
  undefined1 *puVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 uVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  byte **ppbVar12;
  undefined4 *puVar13;
  float in_ECX;
  int iVar14;
  undefined **ppuVar15;
  byte *pbVar16;
  undefined *puVar17;
  undefined4 extraout_ECX;
  float *extraout_EDX;
  byte *pbVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  char local_104 [4];
  float *local_100;
  byte *local_f8;
  float local_f4;
  byte *local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  byte *local_d4;
  undefined1 local_d0 [148];
  undefined4 local_3c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af51b1;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar5;
  if (*(int *)((int)in_ECX + 0x2c) == 1) {
    pfVar6 = (float *)FUN_00576450();
    ExceptionList = local_1c;
    return pfVar6;
  }
  pfVar6 = *(float **)((int)in_ECX + 8);
  fVar20 = 0.0;
  puStack_20 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if (pfVar6 != *(float **)((int)in_ECX + 0xc)) {
    do {
      if ((pfVar6[4] == *(float *)((int)in_ECX + 0x28)) &&
         (bVar3 = FUN_004567b0(uVar5), pfVar6 = extraout_EDX,
         ((byte)((uint)extraout_EDX[0xc] >> 1) & 1) == bVar3)) {
        *(float *)((int)in_ECX + 0x14) = *(float *)((int)in_ECX + 0x14) - *extraout_EDX;
        *extraout_EDX = 0.0;
      }
      pfVar6 = pfVar6 + 0xe;
      puVar2 = puStack_20;
    } while (pfVar6 != *(float **)((int)in_ECX + 0xc));
  }
  puStack_20 = puVar2;
  if (*(float *)((int)in_ECX + 0x14) <= fVar20 && fVar20 != *(float *)((int)in_ECX + 0x14)) {
    *(undefined4 *)((int)in_ECX + 0x14) = 0;
  }
  iVar10 = *(int *)(DAT_00c71678 + 0x18300);
  local_e0 = (float)((int)*(float *)((int)in_ECX + 0x3a4) - (int)*(float *)((int)in_ECX + 0x3a0));
  local_f4 = (float)iVar10;
  if (*(int *)((int)in_ECX + 0xb74) == 1) {
    if (*(int *)((int)in_ECX + 0xb64) != 1) {
      ExceptionList = local_1c;
      return (float *)(int)*(float *)((int)in_ECX + 0x3a0);
    }
    local_e4 = 1.0;
    if ((((((*(int *)((int)in_ECX + 0x7c) != 0) && (cVar4 = FUN_0040add0("Shoot"), cVar4 == '\0'))
          && (*(int *)((int)in_ECX + 0x7c) != 0)) && (*(char *)((int)in_ECX + 0x8c) != '\0')) ||
        (*(undefined4 *)((int)in_ECX + 0x188) = 4, *(int *)((int)in_ECX + 0x7c) != 0)) &&
       (cVar4 = FUN_0040add0("Sound"), cVar4 != '\0')) {
      if (*(int *)((int)in_ECX + 0xc64) == 0x12) {
        local_e4 = 1.5;
      }
      else if (*(int *)((int)in_ECX + 0xc64) == 0x13) {
        local_e4 = 0.5;
      }
      local_d4 = (byte *)0x131;
      FUN_00956780();
      FUN_0092dc30(local_d4,0x3f800000,2,0,local_e4,0);
    }
    if (*(int *)((int)in_ECX + 0x7c) == 0) {
      ExceptionList = local_1c;
      return (float *)((int)in_ECX + 0x78);
    }
    pfVar6 = (float *)FUN_0040ae70("Sound");
    if ((char)pfVar6 == '\0') {
      ExceptionList = local_1c;
      return pfVar6;
    }
    if ((int)local_e0 < 1) {
      ExceptionList = local_1c;
      return pfVar6;
    }
    do {
      *(int *)((int)in_ECX + 0x410) = *(int *)((int)in_ECX + 0x410) + 1;
      pfVar6 = *(float **)((int)in_ECX + 0x410);
      if (((pfVar6 == (float *)0xa) || (pfVar6 == (float *)&DAT_00000014)) ||
         ((pfVar6 == (float *)0x1e || (pfVar6 == (float *)0x28)))) {
        FUN_0081e9d0(&local_dc,0);
        uVar7 = FUN_006eef60();
        piVar8 = (int *)FUN_00428b20(0xf0,2,&local_dc,&DAT_00c7b640,in_ECX,0,uVar7);
        (**(code **)(*piVar8 + 0xc))();
        local_d4 = (byte *)0x109;
        FUN_00956780();
        pfVar6 = (float *)FUN_0092dc30(local_d4,0x3f800000,2,0,0x3f800000,0);
      }
      local_e0 = (float)((int)local_e0 + -1);
    } while (local_e0 != 0.0);
    ExceptionList = local_1c;
    return pfVar6;
  }
  bVar3 = *(byte *)((int)in_ECX + 0xbc3);
  if (((-1 < (char)bVar3) && (bVar3 < 3)) &&
     (fVar20 = *(float *)(&DAT_00b61e64 + (char)bVar3 * 4) * *(float *)((int)in_ECX + 900),
     *(float *)((int)in_ECX + 0x380) <= fVar20 && fVar20 != *(float *)((int)in_ECX + 0x380))) {
    *(byte *)((int)in_ECX + 0xbc3) = bVar3 + 1;
    FUN_006b45c0();
    if (*(char *)((int)in_ECX + 0xbc3) == '\x01') {
      cVar4 = FUN_0040a5d0((&PTR_s_SummonLeft_00b61e70)[*(short *)((int)in_ECX + 0xbc0)],1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
      *(undefined4 *)((int)in_ECX + 0xb64) = 0xe;
      FUN_006d6ba0(0x70,0x3f800000,2,0,0x3f800000);
    }
    else {
      if (*(char *)((int)in_ECX + 0xbc3) != '\x02') goto LAB_00576d85;
      cVar4 = FUN_0040a5d0((&PTR_s_SummonArmLeft_00b61e80)[*(short *)((int)in_ECX + 0xbc0)],1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
      FUN_006d6ba0(0x70,0x3f800000,2,0,0x3f800000);
      *(undefined4 *)((int)in_ECX + 0xb64) = 0xf;
    }
    *(undefined4 *)((int)in_ECX + 0x410) = 0;
  }
LAB_00576d85:
  if (0 < *(int *)((int)in_ECX + 0xba4)) {
    *(int *)((int)in_ECX + 0xba4) = *(int *)((int)in_ECX + 0xba4) - (int)local_e0;
  }
  if (0 < *(int *)((int)in_ECX + 0xba0)) {
    *(int *)((int)in_ECX + 0xba0) = *(int *)((int)in_ECX + 0xba0) - (int)local_e0;
  }
  pfVar6 = *(float **)((int)in_ECX + 0xb64);
  if (&DAT_0000000f < pfVar6) {
    ExceptionList = local_1c;
    return pfVar6;
  }
  pfVar9 = (float *)(uint)*(byte *)(pfVar6 + 0x15e12b);
  switch(pfVar6) {
  case (float *)0x0:
    *(undefined4 *)((int)in_ECX + 0x188) = 0;
    *(undefined4 *)((int)in_ECX + 0xf18) = 1;
    FUN_004071f0(&DAT_00c34da4);
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    *(undefined4 *)((int)in_ECX + 0x34c) = 0;
    *(undefined4 *)((int)in_ECX + 0x350) = 0x41880000;
    iVar11 = (int)((*(float *)((int)in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
    if (((iVar11 < 0) || (iVar14 = *(int *)(iVar10 + 0xc), iVar14 <= iVar11)) ||
       (*(int *)(iVar10 + 0x10) < 2)) {
      iVar14 = *(int *)(iVar10 + 0xc);
      iVar11 = -1;
    }
    else {
      iVar11 = iVar11 + iVar14;
    }
    *(float *)((int)in_ECX + 0x334) = (float)(iVar11 % iVar14) * 40.0 + 40.0;
    *(float *)((int)in_ECX + 0x338) = (float)(iVar11 / iVar14) * 40.0 + 120.0;
    *(undefined4 *)((int)in_ECX + 0xbc0) = 0xff0003;
    uVar5 = FUN_006eef60();
    pfVar9 = (float *)(uVar5 / 0x3c);
    *(uint *)((int)in_ECX + 0xba4) = uVar5 % 0x3c + 0x3c;
    goto LAB_00578464;
  default:
    goto switchD_00576dbf_caseD_1;
  case (float *)0x3:
    ppuVar15 = &PTR_s_MoveLeftUp_00c5c340;
    if (*(char *)((int)in_ECX + 0xbc2) < '\x01') {
      ppuVar15 = &PTR_s_MoveLeftDown_00c5c350;
    }
    local_d4 = ppuVar15[*(short *)((int)in_ECX + 0xbc0)];
    pbVar18 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar18 == (byte *)0x0) {
LAB_00576f1b:
      cVar4 = FUN_0040a5d0(local_d4,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar16 = local_d4;
      if (0xf < *(uint *)(pbVar18 + 0x14)) {
        pbVar18 = *(byte **)pbVar18;
      }
      do {
        bVar3 = *pbVar18;
        bVar19 = bVar3 < *pbVar16;
        if (bVar3 != *pbVar16) {
LAB_00576f00:
          uVar5 = -(uint)bVar19 | 1;
          goto LAB_00576f05;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar18[1];
        bVar19 = bVar3 < pbVar16[1];
        if (bVar3 != pbVar16[1]) goto LAB_00576f00;
        pbVar18 = pbVar18 + 2;
        pbVar16 = pbVar16 + 2;
      } while (bVar3 != 0);
      uVar5 = 0;
LAB_00576f05:
      if ((uVar5 != 0) ||
         ((*(char *)(*(int *)((int)in_ECX + 0x7c) + 0x34) != '\0' &&
          (*(char *)((int)in_ECX + 0x8c) == '\0')))) goto LAB_00576f1b;
    }
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.6;
    FUN_00576090();
    FUN_0067f1d0();
    iVar10 = FUN_006be840();
    fVar20 = *(float *)((int)in_ECX + 0x340) - *(float *)(iVar10 + 0x340);
    fVar21 = *(float *)((int)in_ECX + 0x33c) - *(float *)(iVar10 + 0x33c);
    fVar20 = fVar20 * fVar20 + fVar21 * fVar21;
    FUN_00435a50();
    local_f4 = (fVar20 * 0.1 * *(float *)(iVar10 + 0x364) + *(float *)(iVar10 + 0x340)) -
               *(float *)((int)in_ECX + 0x340);
    local_e4 = (fVar20 * 0.1 * *(float *)(iVar10 + 0x360) + *(float *)(iVar10 + 0x33c)) -
               *(float *)((int)in_ECX + 0x33c);
    pbVar18 = (byte *)0x3fc90fdb;
    FUN_0041d540();
    fVar20 = 1.5707964;
    local_d4 = pbVar18;
    FUN_0041d520();
    if ((24.0 <= ABS(((float)local_d4 * local_dc - local_d8 * fVar20) * local_e4 +
                     (fVar20 * local_dc + (float)local_d4 * local_d8) * local_f4)) ||
       (0 < *(int *)((int)in_ECX + 0xba0))) {
      if (*(int *)((int)in_ECX + 0xba4) < 1) {
        *(undefined4 *)((int)in_ECX + 0xb64) = 8;
        FUN_0040a380((&PTR_s_BrimstoneLeft_00b61e24)[*(short *)((int)in_ECX + 0xbc0)],0);
        *(undefined4 *)((int)in_ECX + 0x410) = 0;
      }
    }
    else {
      if (*(char *)((int)in_ECX + 0xbc3) == '\0') {
        puVar17 = (&PTR_s_DashLeft_00b61e44)[*(short *)((int)in_ECX + 0xbc0)];
      }
      else {
        puVar17 = (&PTR_s_DashAltLeft_00b61e54)[*(short *)((int)in_ECX + 0xbc0)];
      }
      *(uint *)((int)in_ECX + 0xb64) = (*(char *)((int)in_ECX + 0xbc3) != '\0') + 6;
      FUN_0040a380(puVar17,0);
    }
    iVar10 = FUN_006ac760();
    if (iVar10 == 0) {
      ExceptionList = local_1c;
      return (float *)0x0;
    }
    uVar5 = FUN_006eef60();
    if (uVar5 % 5 != 0) {
      ExceptionList = local_1c;
      return (float *)(uVar5 / 5);
    }
    FUN_006d0c60(local_104,0xf0,0xffffffff);
    pbVar18 = (byte *)0x0;
    local_14 = 0;
    iVar10 = 0;
    if (local_f8 != (byte *)0x0) {
      do {
        pfVar6 = (float *)local_100[(int)pbVar18];
        iVar11 = iVar10 + 1;
        if (pfVar6[0xf2] != in_ECX) {
          iVar11 = iVar10;
        }
        pbVar18 = pbVar18 + 1;
        iVar10 = iVar11;
      } while (pbVar18 < local_f8);
      if (1 < iVar11) goto LAB_005771ba;
    }
    *(undefined4 *)((int)in_ECX + 0xb64) = 0xd;
    pfVar6 = (float *)FUN_0040a380((&PTR_s_SummonLeft_00b61e70)[*(short *)((int)in_ECX + 0xbc0)],0);
    if (*(int *)((int)in_ECX + 0x7c) != 0) {
      pfVar6 = (float *)FUN_00408e00();
    }
    *(undefined4 *)((int)in_ECX + 0x410) = 0;
LAB_005771ba:
    if (local_104[0] != '\0') {
      ExceptionList = local_1c;
      return pfVar6;
    }
    local_14 = 1;
    pfVar6 = (float *)FUN_00a648b0(0,0);
    ExceptionList = local_1c;
    return pfVar6;
  case (float *)0x6:
  case (float *)0x7:
    *(undefined4 *)((int)in_ECX + 0x36c) = 0x3f19999a;
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (cVar4 = FUN_0040add0("DashStart"), cVar4 == '\0')) {
      if (*(int *)((int)in_ECX + 0x410) == 1) goto LAB_0057747b;
    }
    else {
      FUN_006d6ba0(0x73,0x3f800000,2,0,0x3f800000);
      *(undefined4 *)((int)in_ECX + 0x410) = 1;
      *(undefined4 *)((int)in_ECX + 0xbb4) = 0x41900000;
LAB_0057747b:
      iVar11 = FUN_0040a780();
      if ((((iVar11 != 0x1a) || (*(int *)((int)in_ECX + 0xb64) != 7)) ||
          ((*(int *)((int)in_ECX + 0x7c) != 0 &&
           (FUN_00408e00(), *(int *)((int)in_ECX + 0x410) == 1)))) &&
         ((*(int *)((int)in_ECX + 0x7c) != 0 && (cVar4 = FUN_0040add0("DashEnd"), cVar4 != '\0'))))
      {
        if (*(int *)((int)in_ECX + 0xb64) == 7) {
          if ((&PTR_s_TurnDownFromLeft_00b61e34)[*(short *)((int)in_ECX + 0xbc0)] ==
              (undefined *)0x0) {
            FUN_0040a380("DashAltShoot",0);
            *(float *)((int)in_ECX + 0xbb4) = *(float *)((int)in_ECX + 0xbb4) * 0.5;
            *(undefined4 *)((int)in_ECX + 0x410) = 4;
          }
          else {
            FUN_0040a380((&PTR_s_TurnDownFromLeft_00b61e34)[*(short *)((int)in_ECX + 0xbc0)],0);
            *(undefined4 *)((int)in_ECX + 0x410) = 3;
          }
        }
        else {
          local_e4 = *(float *)((int)in_ECX + 0x33c);
          local_e0 = *(float *)((int)in_ECX + 0x340);
          *(undefined4 *)((int)in_ECX + 0x410) = 2;
          local_dc = local_e4;
          local_d8 = local_e0;
          FUN_0067f1d0();
          local_d4 = (byte *)(local_ec * 40.0);
          local_f0 = (byte *)(local_e8 * 40.0);
          local_ec = (float)local_d4 + local_e4;
          local_e8 = local_e0 + (float)local_f0;
          cVar4 = FUN_00813360(&local_ec,0);
          while (cVar4 != '\0') {
            local_e4 = (float)local_d4 + local_e4;
            local_e0 = local_e0 + (float)local_f0;
            local_ec = local_e4 + (float)local_d4;
            local_e8 = (float)local_f0 + local_e0;
            local_dc = local_e4;
            local_d8 = local_e0;
            cVar4 = FUN_00813360(&local_ec,0);
          }
          iVar11 = FUN_00812c90(&local_dc);
          iVar10 = *(int *)(iVar10 + 0xc);
          *(float *)((int)in_ECX + 0x334) = (float)(iVar11 % iVar10) * 40.0 + 40.0;
          *(float *)((int)in_ECX + 0x338) = (float)(iVar11 / iVar10) * 40.0 + 120.0;
          uVar5 = (int)*(short *)((int)in_ECX + 0xbc0) + 2U & 0x80000003;
          if ((int)uVar5 < 0) {
            uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
          }
          *(short *)((int)in_ECX + 0xbc0) = (short)uVar5;
        }
      }
    }
    pfVar6 = *(float **)((int)in_ECX + 0x410);
    if (pfVar6 == (float *)0x1) {
      pfVar6 = (float *)FUN_0067f1d0();
      *(float *)((int)in_ECX + 0x360) =
           local_dc * *(float *)((int)in_ECX + 0xbb4) * *(float *)((int)in_ECX + 0x39c) +
           *(float *)((int)in_ECX + 0x360);
      *(float *)((int)in_ECX + 0x364) =
           local_d8 * *(float *)((int)in_ECX + 0xbb4) * *(float *)((int)in_ECX + 0x39c) +
           *(float *)((int)in_ECX + 0x364);
      fVar21 = *(float *)((int)in_ECX + 0xbb4) - *(float *)((int)in_ECX + 0x39c) * 0.4;
      fVar20 = 8.0;
      if (8.0 <= fVar21) {
        fVar20 = fVar21;
      }
      *(float *)((int)in_ECX + 0xbb4) = fVar20;
      if (((*(int *)((int)in_ECX + 0xb64) != 6) ||
          (pfVar6 = (float *)FUN_0040a780(), 0x4f < (int)pfVar6)) ||
         (pfVar6 = (float *)FUN_00812d00(&local_ec),
         (*(float *)((int)in_ECX + 0x340) - pfVar6[1]) * local_d8 +
         (*(float *)((int)in_ECX + 0x33c) - *pfVar6) * local_dc <= 0.0)) goto LAB_00577f90;
      if (*(int *)((int)in_ECX + 0x7c) != 0) {
        pfVar6 = (float *)FUN_00408e00();
        goto LAB_00577f90;
      }
    }
    else {
      if (pfVar6 == (float *)0x2) {
        local_f4 = *(float *)((int)in_ECX + 0x39c);
        fVar20 = local_f4 * 0.2 + *(float *)((int)in_ECX + 0xbb4);
        local_e4 = 12.0;
        if (fVar20 <= 12.0) {
          local_e4 = fVar20;
        }
        *(float *)((int)in_ECX + 0xbb4) = local_e4;
        local_f0 = (byte *)((*(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c)) *
                           0.05);
        local_d4 = (byte *)((*(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340)) *
                           0.05);
        fVar20 = (float)local_d4 * (float)local_d4 + (float)local_f0 * (float)local_f0;
        pfVar6 = (float *)FUN_00435a50();
        if ((local_e4 < fVar20) && (0.0 < fVar20)) {
          local_d4 = (byte *)((local_e4 / fVar20) * (float)local_d4);
          local_f0 = (byte *)((local_e4 / fVar20) * (float)local_f0);
        }
        *(float *)((int)in_ECX + 0x360) =
             (float)local_f0 * local_f4 + *(float *)((int)in_ECX + 0x360);
        *(float *)((int)in_ECX + 0x364) =
             (float)local_d4 * local_f4 + *(float *)((int)in_ECX + 0x364);
      }
      else if (pfVar6 == (float *)0x3) {
        pfVar6 = (float *)FUN_0067f1d0();
        *(float *)((int)in_ECX + 0x360) =
             local_dc * *(float *)((int)in_ECX + 0xbb4) * *(float *)((int)in_ECX + 0x39c) +
             *(float *)((int)in_ECX + 0x360);
        *(float *)((int)in_ECX + 0x364) =
             *(float *)((int)in_ECX + 0xbb4) * local_d8 * *(float *)((int)in_ECX + 0x39c) +
             *(float *)((int)in_ECX + 0x364);
        fVar21 = *(float *)((int)in_ECX + 0xbb4) -
                 (*(float *)((int)in_ECX + 0x39c) + *(float *)((int)in_ECX + 0x39c));
        fVar20 = 2.0;
        if (2.0 <= fVar21) {
          fVar20 = fVar21;
        }
        *(float *)((int)in_ECX + 0xbb4) = fVar20;
        if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
          pfVar6 = (float *)FUN_0040a380("DashAltShoot",0);
          *(undefined4 *)((int)in_ECX + 0x410) = 4;
        }
      }
      else if (pfVar6 == (float *)&DAT_00000004) {
        FUN_0067f1d0();
        local_f0 = (byte *)0x3f800000;
        *(float *)((int)in_ECX + 0x360) =
             *(float *)((int)in_ECX + 0xbb4) * local_dc * *(float *)((int)in_ECX + 0x39c) +
             *(float *)((int)in_ECX + 0x360);
        *(float *)((int)in_ECX + 0x364) =
             *(float *)((int)in_ECX + 0xbb4) * local_d8 * *(float *)((int)in_ECX + 0x39c) +
             *(float *)((int)in_ECX + 0x364);
        local_d4 = (byte *)(*(float *)((int)in_ECX + 0xbb4) - *(float *)((int)in_ECX + 0x39c));
        ppbVar12 = &local_f0;
        if (1.0 <= (float)local_d4) {
          ppbVar12 = &local_d4;
        }
        *(byte **)((int)in_ECX + 0xbb4) = *ppbVar12;
        cVar4 = FUN_0040b030("Shoot");
        if (cVar4 == '\0') {
          pfVar6 = (float *)FUN_0040b030("Shoot2");
          if ((char)pfVar6 != '\0') {
            FUN_006d6ba0(0x6a,0x3f800000,2,0,0x3f800000);
            FUN_0043ef30();
            local_3c = 2;
            FUN_004071f0(&DAT_00c34e28);
            local_dc = 10.0;
            local_d8 = 0.0;
            FUN_006cb2e0((int)in_ECX + 0x33c,&local_dc,6,local_d0);
            FUN_006d0c60(local_104,0x21,3);
            local_14 = 3;
            local_d4 = (byte *)0x0;
            pfVar6 = local_100;
            pbVar18 = local_f8;
            if (local_f8 != (byte *)0x0) {
              do {
                fVar20 = pfVar6[(int)local_d4];
                if ((fVar20 != 0.0) &&
                   ((((pfVar6 = local_100, 1 < *(int *)(DAT_00c71678 + 0x26614) &&
                      (*(int *)((int)fVar20 + 0x28) == 1)) ||
                     (*(int *)((int)fVar20 + 0x28) - 10U < 0x3de)) &&
                    ((*(int *)((int)fVar20 + 0x34) == *(int *)((int)in_ECX + 0x28) &&
                     (*(int *)((int)fVar20 + 0xb64) == 8)))))) {
                  local_ec = *(float *)((int)fVar20 + 0x33c);
                  local_e8 = *(float *)((int)fVar20 + 0x340);
                  local_dc = 10.0;
                  local_d8 = 0.0;
                  FUN_006cb2e0(&local_ec,&local_dc,6,local_d0);
                  cVar4 = FUN_0040aaf0("Shoot",1);
                  pfVar6 = local_100;
                  pbVar18 = local_f8;
                  if (cVar4 != '\0') {
                    FUN_0040a1b0();
                    *(undefined1 *)((int)fVar20 + 0xac) = 1;
                    pfVar6 = local_100;
                    pbVar18 = local_f8;
                  }
                }
                local_d4 = local_d4 + 1;
              } while (local_d4 < pbVar18);
            }
            goto LAB_00577db9;
          }
        }
        else {
          FUN_006d6ba0(0x68,0x3f800000,2,0,0x3f800000);
          FUN_0043ef30();
          local_3c = 2;
          FUN_004071f0(&DAT_00c34e28);
          local_dc = 10.0;
          local_d8 = 0.0;
          FUN_006cb2e0((int)in_ECX + 0x33c,&local_dc,7,local_d0);
          FUN_006d0c60(local_104,0x21,3);
          local_14 = 2;
          local_d4 = (byte *)0x0;
          pfVar6 = local_100;
          pbVar18 = local_f8;
          if (local_f8 != (byte *)0x0) {
            do {
              fVar20 = pfVar6[(int)local_d4];
              if (((fVar20 != 0.0) &&
                  (((pfVar6 = local_100, 1 < *(int *)(DAT_00c71678 + 0x26614) &&
                    (*(int *)((int)fVar20 + 0x28) == 1)) ||
                   (*(int *)((int)fVar20 + 0x28) - 10U < 0x3de)))) &&
                 ((*(int *)((int)fVar20 + 0x34) == *(int *)((int)in_ECX + 0x28) &&
                  (*(int *)((int)fVar20 + 0xb64) == 8)))) {
                local_ec = *(float *)((int)fVar20 + 0x33c);
                local_e8 = *(float *)((int)fVar20 + 0x340);
                local_dc = 10.0;
                local_d8 = 0.0;
                FUN_006cb2e0(&local_ec,&local_dc,7,local_d0);
                cVar4 = FUN_0040aaf0("Shoot",1);
                pfVar6 = local_100;
                pbVar18 = local_f8;
                if (cVar4 != '\0') {
                  FUN_0040a1b0();
                  *(undefined1 *)((int)fVar20 + 0xac) = 1;
                  pfVar6 = local_100;
                  pbVar18 = local_f8;
                }
              }
              local_d4 = local_d4 + 1;
            } while (local_d4 < pbVar18);
          }
LAB_00577db9:
          local_14 = 0xffffffff;
          pfVar6 = (float *)FUN_004175b0();
        }
        if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
          FUN_0040a380((&PTR_s_DashLeft_00b61e44)[*(short *)((int)in_ECX + 0xbc0)],1);
          local_e4 = *(float *)((int)in_ECX + 0x33c);
          local_e0 = *(float *)((int)in_ECX + 0x340);
          local_dc = local_e4;
          local_d8 = local_e0;
          FUN_0067f1d0();
          local_f0 = (byte *)(local_ec * 40.0);
          local_d4 = (byte *)(local_e8 * 40.0);
          local_ec = (float)local_f0 + local_e4;
          local_e8 = (float)local_d4 + local_e0;
          cVar4 = FUN_00813360(&local_ec,0);
          while (cVar4 != '\0') {
            local_e4 = (float)local_f0 + local_e4;
            local_e0 = (float)local_d4 + local_e0;
            local_ec = local_e4 + (float)local_f0;
            local_e8 = local_e0 + (float)local_d4;
            local_dc = local_e4;
            local_d8 = local_e0;
            cVar4 = FUN_00813360(&local_ec,0);
          }
          uVar7 = FUN_00812c90(&local_dc);
          puVar13 = (undefined4 *)FUN_00812f00(&local_dc,uVar7);
          *(undefined4 *)((int)in_ECX + 0x334) = *puVar13;
          *(undefined4 *)((int)in_ECX + 0x338) = puVar13[1];
          uVar5 = (int)*(short *)((int)in_ECX + 0xbc0) + 2U & 0x80000003;
          if ((int)uVar5 < 0) {
            uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
          }
          *(short *)((int)in_ECX + 0xbc0) = (short)uVar5;
          pfVar6 = (float *)FUN_0040a720(0x5a);
          *(undefined4 *)((int)in_ECX + 0x410) = 2;
        }
      }
LAB_00577f90:
      if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) {
        ExceptionList = local_1c;
        return pfVar6;
      }
    }
    pfVar9 = (float *)(uint)(byte)-*(char *)((int)in_ECX + 0xbc2);
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    *(char *)((int)in_ECX + 0xbc2) = -*(char *)((int)in_ECX + 0xbc2);
    *(undefined4 *)((int)in_ECX + 0xba0) = 0x3c;
    break;
  case (float *)0x8:
    *(undefined4 *)((int)in_ECX + 0x36c) = 0x3f19999a;
    sVar1 = *(short *)((int)in_ECX + 0xbc0);
    if (*(int *)((int)in_ECX + 0x7c) != 0) {
      FUN_0040ae70("Shoot");
    }
    FUN_00576090();
    if ((int)*(short *)((int)in_ECX + 0xbc0) != (int)sVar1) {
      FUN_0040a5d0((&PTR_s_BrimstoneLeft_00b61e24)[*(short *)((int)in_ECX + 0xbc0)],0);
      iVar10 = *(int *)((int)in_ECX + 0x3c0);
      if ((iVar10 != 0) && (*(int *)(iVar10 + 0x28) == 7)) {
        FUN_0096ce90((float)(int)*(short *)((int)in_ECX + 0xbc0) * 90.0 - 180.0);
        if (*(short *)((int)in_ECX + 0xbc0) == 1) {
          uVar7 = 0xc1200000;
        }
        else {
          uVar7 = 0x453b8000;
        }
        *(undefined4 *)(iVar10 + 0x358) = uVar7;
      }
    }
    if (*(int *)((int)in_ECX + 0x7c) != 0) {
      pfVar6 = (float *)FUN_0040add0("Shoot");
      if ((char)pfVar6 != '\0') {
        FUN_006d6ba0(0x131,0x3f800000,2,0,0x3f800000);
        *(undefined4 *)((int)in_ECX + 0x410) = 0;
        local_dc = 0.0;
        local_d8 = -24.0;
        *(float *)((int)in_ECX + 0xbb0) = (float)(int)*(short *)((int)in_ECX + 0xbc0) * 90.0 - 180.0
        ;
        piVar8 = (int *)FUN_0096f310(1,(int)in_ECX + 0x33c,
                                     (float)(int)*(short *)((int)in_ECX + 0xbc0) * 90.0 - 180.0,0x2d
                                     ,&local_dc);
        if (*(short *)((int)in_ECX + 0xbc0) == 1) {
          iVar10 = -0x3ee00000;
        }
        else {
          iVar10 = 0x453b8000;
        }
        piVar8[0xd6] = iVar10;
        (**(code **)(*piVar8 + 0x3c))(&DAT_00c34dd0,0xffffffff,0xff,0,1);
        if (*(int *)((int)in_ECX + 0x3c0) != 0) {
          local_d4 = (byte *)((int)in_ECX + 0x3c0);
          FUN_004cf210(&local_d4);
        }
        *(undefined4 *)((int)in_ECX + 0x3c0) = piVar8;
        pfVar6 = (float *)FUN_004cdcf0((undefined4 *)((int)in_ECX + 0x3c0));
      }
      if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) {
        ExceptionList = local_1c;
        return pfVar6;
      }
    }
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    *(undefined4 *)((int)in_ECX + 0x410) = 0;
    uVar5 = FUN_006eef60();
    *(uint *)((int)in_ECX + 0xba4) = uVar5 % 0x3c + 0x3c;
    ExceptionList = local_1c;
    return (float *)(uVar5 / 0x3c);
  case (float *)0xd:
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.6;
    cVar4 = FUN_0040b030("Sound");
    if (cVar4 != '\0') {
      FUN_006d6ba0(0x74,0x3f800000,2,0,0x3f800000);
    }
    pfVar9 = (float *)FUN_0040b030("Shoot");
    if ((char)pfVar9 != '\0') {
      FUN_0081e9d0(&local_dc,0);
      uVar7 = FUN_006eef60();
      piVar8 = (int *)FUN_00428b20(0xf0,2,&local_dc,&DAT_00c7b640,in_ECX,0,uVar7);
      (**(code **)(*piVar8 + 0xc))();
      pfVar9 = (float *)FUN_00956940(0x109,extraout_ECX,2,0,0x3f800000);
    }
    goto LAB_00578084;
  case (float *)0xe:
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.6;
    cVar4 = FUN_0040b030("Sound");
    if (cVar4 != '\0') {
      FUN_006d6ba0(0x74,0x3f800000,2,0,0x3f800000);
      FUN_00703670(8);
    }
    pfVar9 = (float *)FUN_0040b090("Shoot");
    if ((char)pfVar9 != '\0') {
      pfVar9 = (float *)FUN_006d0c60(local_104,0x21,3);
      local_14 = 4;
      if (0 < (int)local_e0) {
        local_f0 = (byte *)0x6;
        fVar20 = local_e0;
        do {
          iVar10 = *(int *)((int)in_ECX + 0x410);
          pfVar9 = (float *)(iVar10 + 1);
          *(float **)((int)in_ECX + 0x410) = pfVar9;
          if ((iVar10 % (int)local_f0 == 0) && (local_f8 != (byte *)0x0)) {
            pbVar18 = (byte *)0x0;
            do {
              piVar8 = (int *)local_100[(int)pbVar18];
              if ((piVar8 != (int *)0x0) &&
                 ((((1 < *(int *)(DAT_00c71678 + 0x26614) && (piVar8[10] == 1)) ||
                   (piVar8[10] - 10U < 0x3de)) &&
                  ((piVar8[0xd] == *(int *)((int)in_ECX + 0x28) && ((float)piVar8[0xe0] <= 1.0))))))
              {
                piVar8[0x2d9] = 9;
                pfVar9 = (float *)(**(code **)(*piVar8 + 0xc))();
                break;
              }
              pbVar18 = pbVar18 + 1;
              pfVar9 = local_100;
            } while (pbVar18 < local_f8);
          }
          fVar20 = (float)((int)fVar20 + -1);
        } while (fVar20 != 0.0);
      }
      if (local_104[0] == '\0') {
        local_14 = 5;
        pfVar9 = (float *)FUN_00a648b0(0,0);
      }
    }
LAB_00578084:
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) {
      ExceptionList = local_1c;
      return pfVar9;
    }
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    break;
  case (float *)0xf:
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.6;
    cVar4 = FUN_0040b030("DashStart");
    if (cVar4 != '\0') {
      puVar13 = (undefined4 *)FUN_00812d00(&local_dc);
      *(undefined4 *)((int)in_ECX + 0x334) = *puVar13;
      *(undefined4 *)((int)in_ECX + 0x338) = puVar13[1];
      *(float *)((int)in_ECX + 0x338) = *(float *)((int)in_ECX + 0x338) - 120.0;
    }
    cVar4 = FUN_0040b090("DashStart");
    if (cVar4 != '\0') {
      fVar20 = 0.9;
      FUN_00684cb0();
      *(float *)((int)in_ECX + 0x360) =
           ((*(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c)) -
           *(float *)((int)in_ECX + 0x360)) * (1.0 - fVar20) + *(float *)((int)in_ECX + 0x360);
      *(float *)((int)in_ECX + 0x364) =
           ((*(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340)) -
           *(float *)((int)in_ECX + 0x364)) * (1.0 - fVar20) + *(float *)((int)in_ECX + 0x364);
    }
    pfVar6 = (float *)FUN_0040b030("Sound");
    if ((char)pfVar6 != '\0') {
      uVar7 = FUN_006eef60();
      local_dc = *(float *)((int)in_ECX + 0x334) - 200.0;
      local_d8 = *(float *)((int)in_ECX + 0x338) + 0.0;
      piVar8 = (int *)FUN_00428b20(0x397,1,&local_dc,&DAT_00c7b640,in_ECX,0,uVar7);
      (**(code **)(*piVar8 + 0xc))();
      uVar7 = FUN_006eef60();
      local_dc = *(float *)((int)in_ECX + 0x334) + 200.0;
      local_d8 = *(float *)((int)in_ECX + 0x338) + 0.0;
      piVar8 = (int *)FUN_00428b20(0x397,1,&local_dc,&DAT_00c7b640,in_ECX,0,uVar7);
      *(undefined1 *)(piVar8 + 0x52) = 1;
      pfVar6 = (float *)(**(code **)(*piVar8 + 0xc))();
    }
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) {
      ExceptionList = local_1c;
      return pfVar6;
    }
    FUN_00812ea0((int)in_ECX + 0x33c,&local_f0,&local_d4);
    if ((((int)local_f0 < 0) || (*(int *)(iVar10 + 0xc) <= (int)local_f0)) ||
       (*(int *)(iVar10 + 0x10) < 2)) {
      local_f0 = (byte *)0xffffffff;
    }
    else {
      local_f0 = local_f0 + *(int *)(iVar10 + 0xc);
    }
    puVar13 = (undefined4 *)FUN_00812f00(&local_ec,local_f0);
    *(undefined4 *)((int)in_ECX + 0x334) = *puVar13;
    *(undefined4 *)((int)in_ECX + 0x338) = puVar13[1];
    pfVar9 = (float *)0x3;
    *(undefined2 *)((int)in_ECX + 0xbc0) = 3;
    *(undefined1 *)((int)in_ECX + 0xbc2) = 0xff;
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
  }
  *(undefined4 *)((int)in_ECX + 0xbb4) = 0;
LAB_00578464:
  *(undefined4 *)((int)in_ECX + 0x410) = 0;
switchD_00576dbf_caseD_1:
  ExceptionList = local_1c;
  return pfVar9;
}

