/* Static decompiler output; not original source. Address 0x00859290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00859290(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  short *psVar4;
  undefined3 uVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  tm *ptVar11;
  char *pcVar12;
  short *psVar13;
  undefined *puVar14;
  int *in_ECX;
  char **ppcVar15;
  int *piVar16;
  int iVar17;
  int extraout_EDX;
  float fVar18;
  double dVar19;
  undefined1 local_5d0 [16];
  char *local_5c0;
  char *local_5bc;
  undefined4 local_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  float local_5a0;
  float local_59c;
  undefined4 local_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  float local_588;
  int *local_584;
  int *local_580;
  int local_57c;
  int *local_578;
  undefined4 *local_574;
  int *local_570;
  int *local_56c;
  float local_568;
  float local_564;
  int local_560;
  float *local_55c;
  float local_558;
  float local_554;
  float local_550;
  float local_54c;
  float local_548;
  float local_544;
  float local_540;
  int local_53c;
  char *local_538;
  undefined1 *local_534;
  bool local_52d;
  char *local_52c;
  char local_526;
  bool local_525;
  undefined4 local_524;
  int local_520;
  undefined4 local_51c;
  undefined4 local_518;
  undefined4 local_514;
  undefined4 local_510;
  uint local_50c;
  undefined4 local_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined2 local_4f8;
  undefined8 local_4f0;
  tm tStack_4e8;
  undefined4 local_4c4;
  undefined1 local_4c0 [880];
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  int local_13c;
  int local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_118;
  undefined4 local_114;
  int local_104;
  int local_f8;
  uint local_c4;
  char local_c0 [72];
  undefined1 local_78 [32];
  short sStack_58;
  short local_56 [19];
  undefined1 local_30 [12];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b037a1;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_538 = (char *)0x0;
  local_56c = in_ECX;
  if (in_ECX[0x56] == 0) {
    local_520 = 0;
    local_510 = 0;
    local_50c = 0xf;
    puStack_20 = &stack0xfffffffc;
  }
  else {
    FUN_0040cf50();
  }
  iVar8 = local_520;
  local_534 = &DAT_00000004;
  local_526 = FUN_0040cae0();
  if (0xf < local_50c) {
    if ((0xfff < local_50c + 1) && (0x1f < (iVar8 - *(int *)(iVar8 + -4)) - 4U)) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    FUN_00aef15c();
  }
  if (local_526 != '\0') {
    iVar8 = FUN_0040b430();
    if (iVar8 == 0) {
      FUN_00a112c0(4);
    }
    else {
      FUN_0040a7e0();
    }
    iVar8 = FUN_0040b430();
    if (iVar8 == 0) {
      FUN_00a112c0(4);
    }
    else {
      FUN_0040a7e0();
    }
    iVar8 = FUN_0040b430();
    if (iVar8 == 0) {
      FUN_00a112c0(4);
    }
    else {
      FUN_0040a7e0();
    }
    local_52c = (char *)(uint)(*in_ECX != 0);
    iVar8 = FUN_0040b430();
    if (iVar8 == 0) {
      FUN_00a112c0(4);
    }
    else {
      FUN_0040a7e0();
    }
    local_52c = (char *)(uint)(*in_ECX != 0);
    iVar8 = FUN_0040b430();
    if (iVar8 == 0) {
      FUN_00a112c0(4);
    }
    else {
      FUN_0040a7e0();
    }
    cVar6 = FUN_00857c90();
    local_52c = (char *)(uint)(cVar6 == '\0');
    iVar8 = FUN_0040b430();
    if (iVar8 == 0) {
      FUN_00a112c0(4);
    }
    else {
      FUN_0040a7e0();
    }
    cVar6 = FUN_00857e40();
    local_52c = (char *)(uint)(cVar6 == '\0');
    iVar8 = FUN_0040b430();
    if (iVar8 == 0) {
      FUN_00a112c0(4);
    }
    else {
      FUN_0040a7e0();
    }
    local_52c = (char *)(uint)(in_ECX[0xeb] < 1);
    iVar8 = FUN_0040b430();
    if (iVar8 == 0) {
      FUN_00a112c0(4);
    }
    else {
      FUN_0040a7e0();
    }
    cVar6 = FUN_00857ff0();
    local_52c = (char *)(uint)(cVar6 == '\0');
    iVar8 = FUN_0040b430();
    if (iVar8 == 0) {
      FUN_00a112c0(4);
    }
    else {
      FUN_0040a7e0();
    }
    local_52c = (char *)(uint)(in_ECX[2] != 0);
    iVar8 = FUN_0040b430();
    if (iVar8 == 0) {
      FUN_00a112c0(4);
    }
    else {
      FUN_0040a7e0();
    }
    if ((in_ECX[2] == 0) || (local_548 = 1.4013e-45, in_ECX[2] != 1)) {
      local_548 = 0.0;
    }
    iVar8 = FUN_0040b430();
    if (iVar8 == 0) {
      FUN_00a112c0(4);
    }
    else {
      FUN_0040a7e0();
    }
    local_52c = (char *)0x2;
    if (in_ECX[2] != 2) {
      local_52c = (char *)0x0;
    }
    iVar8 = FUN_0040b430();
    if (iVar8 == 0) {
      FUN_00a112c0(4);
    }
    else {
      FUN_0040a7e0();
    }
    if ((in_ECX[2] == 2) || (local_548 = 4.2039e-45, in_ECX[2] != 3)) {
      local_548 = 0.0;
    }
    iVar8 = FUN_0040b430();
    if (iVar8 == 0) {
      FUN_00a112c0(4);
    }
    else {
      FUN_0040a7e0();
    }
  }
  iVar8 = FUN_0040b430();
  if (iVar8 == 0) {
    FUN_00a112c0(4);
  }
  else {
    FUN_0040a7e0();
  }
  local_52c = (char *)0x7;
  if ((char)in_ECX[0xb7] == '\0') {
    switch(in_ECX[0xaa]) {
    case 6:
      break;
    default:
      break;
    case 8:
      break;
    case 10:
      break;
    case 0xb:
    }
  }
  iVar8 = FUN_0040b430();
  if (iVar8 == 0) {
    FUN_00a112c0(4);
  }
  else {
    FUN_0040a7e0();
  }
  iVar8 = FUN_00858370();
  local_526 = iVar8 != 0;
  local_525 = iVar8 == 0;
  iVar8 = FUN_0040b430();
  *(bool *)(iVar8 + 0x74) = local_525;
  iVar8 = FUN_0040b430();
  *(bool *)(iVar8 + 0x74) = local_525;
  local_558 = (DAT_00c78dc4 - 480.0) * 0.5;
  local_54c = (DAT_00c78edc - 270.0) * 0.5;
  local_550 = local_558;
  if (*(char *)((int)in_ECX + 0x22d) != '\0') {
    local_540 = local_54c;
    if ((char)in_ECX[0x65] == '\0') {
      FUN_0040a030(&local_550);
    }
    else {
      FUN_0040a030(&local_550);
    }
    FUN_0040a030(&local_550);
  }
  local_53c = DAT_00c7169c + 0x4ae74;
  local_558 = local_550;
  local_540 = local_54c;
  if ((local_526 != '\0') && (in_ECX[0x56] != 0)) {
    pfVar9 = (float *)FUN_0040ace0();
    if (pfVar9 != (float *)0x0) {
      local_550 = local_558 + *pfVar9;
      local_54c = local_540 + pfVar9[1];
      uVar10 = FUN_00858370();
      FUN_0095adf0(uVar10,0x18,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,0,0,0);
    }
    if ((in_ECX[0x56] != 0) && (pfVar9 = (float *)FUN_0040ace0(), pfVar9 != (float *)0x0)) {
      local_550 = local_558 + *pfVar9;
      local_54c = local_540 + pfVar9[1];
      uVar10 = FUN_00858370();
      FUN_0095adf0(uVar10,0x19,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,0,0,0);
    }
  }
  *(undefined1 *)((int)in_ECX + 0x3aa) = 0;
  if (in_ECX[0x56] != 0) {
    pfVar9 = (float *)FUN_0040ace0();
    if (pfVar9 != (float *)0x0) {
      local_52c = (char *)(local_558 + *pfVar9 + 0.0);
      local_564 = (local_540 + pfVar9[1]) - 7.0;
      FUN_0085af30();
      if ((local_4f8 & 2) != 0) {
        local_4f0 = _mkgmtime64(&tStack_4e8);
      }
      bVar7 = (byte)local_4f8;
      if (((byte)local_4f8 & 3) != 0) {
        ptVar11 = _gmtime64(&local_4f0);
        tStack_4e8.tm_sec = ptVar11->tm_sec;
        tStack_4e8.tm_min = ptVar11->tm_min;
        tStack_4e8.tm_hour = ptVar11->tm_hour;
        tStack_4e8.tm_mday = ptVar11->tm_mday;
        tStack_4e8.tm_mon = ptVar11->tm_mon;
        tStack_4e8.tm_year = ptVar11->tm_year;
        tStack_4e8.tm_wday = ptVar11->tm_wday;
        tStack_4e8.tm_yday = ptVar11->tm_yday;
        tStack_4e8.tm_isdst = ptVar11->tm_isdst;
        bVar7 = (byte)local_4f8;
      }
      local_4f8 = CONCAT11(local_4f8._1_1_,bVar7) & 0xfffc;
      strftime(local_c0,0x48,"%a, %m/%d/%Y",&tStack_4e8);
      FUN_00a1b8e0();
      local_524 = 0;
      local_520 = 0xffff;
      local_51c = 0;
      local_518 = 0x3f800000;
      local_514 = 0xffffffff;
      local_510 = 0;
      local_50c = 0;
      local_14 = 0;
      FUN_00a0f550();
      FUN_00a1af90(local_c0);
      local_14 = 0xffffffff;
    }
    if (in_ECX[0x56] != 0) {
      local_55c = (float *)FUN_0040ace0();
      if (in_ECX[0x56] == 0) {
        local_564 = 0.0;
      }
      else {
        local_564 = (float)FUN_0040ace0();
      }
      goto LAB_00859cda;
    }
  }
  local_564 = 0.0;
  local_55c = (float *)0x0;
LAB_00859cda:
  if ((local_55c != (float *)0x0) && (local_564 != 0.0)) {
    pcVar12 = (char *)in_ECX[0x93];
    if ((int)pcVar12 < 1) {
      if (pcVar12 == (char *)0x0) {
        local_540 = (local_540 + local_55c[1]) - 7.0;
        local_56c = (int *)(DAT_00c78dc4 * 0.5);
        FUN_009586f0();
        FUN_0041e420(local_c0);
        pcVar12 = local_c0;
        do {
          cVar6 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar6 != '\0');
        FUN_00a2c250(0,local_4c0);
        FUN_00a1ba10();
        FUN_00a1a540();
        local_14 = 0xc;
        FUN_00a0f550();
        FUN_00a1b210(local_4c0);
      }
    }
    else if (in_ECX[0x92] != 0) {
      local_538 = (char *)0x0;
      if (in_ECX[3] == 1) {
        local_538 = (char *)in_ECX[0xeb];
        local_52c = local_538 + 10;
        ppcVar15 = &local_52c;
        if ((int)pcVar12 < (int)(local_538 + 10)) {
          ppcVar15 = (char **)(in_ECX + 0x93);
        }
        pcVar12 = *ppcVar15;
      }
      local_548 = local_558 + *local_55c;
      local_52c = pcVar12 + -(int)local_538;
      local_544 = local_540 + local_55c[1];
      local_554 = (float)(int)local_52c * -7.5;
      dVar19 = floor((double)local_554);
      local_554 = (float)dVar19;
      local_548 = local_548 + 0.0;
      local_544 = local_544 + local_554;
      if ((int)local_538 < (int)pcVar12) {
        local_59c = local_548 + 55.0;
        iVar8 = (int)local_538 * 0x28;
        local_568 = local_548 + 75.0;
        do {
          local_560 = iVar8;
          FUN_009e5300();
          local_14 = 1;
          piVar16 = (int *)(in_ECX[0x92] + iVar8);
          local_554 = (float)local_c4;
          local_52d = true;
          local_525 = true;
          if (0x47 < (uint)piVar16[5]) {
            puVar1 = (undefined4 *)piVar16[4];
            local_508 = 0;
            uStack_504 = 0;
            uStack_500 = 0;
            uStack_4fc = 0;
            local_4f8 = 0;
            local_150 = *puVar1;
            local_14c = puVar1[1];
            local_148 = puVar1[2];
            local_144 = puVar1[3];
            uVar2 = puVar1[0xe];
            tStack_4e8._16_8_ = *(undefined8 *)(puVar1 + 0xc);
            local_140 = puVar1[4];
            local_130 = puVar1[5];
            local_12c = puVar1[6];
            local_128 = puVar1[7];
            local_124 = puVar1[8];
            local_120 = puVar1[9];
            local_118 = puVar1[10];
            local_114 = puVar1[0xb];
            local_104 = tStack_4e8.tm_mon;
            local_f8 = tStack_4e8.tm_year;
            if (0x10900f7 < uVar2) {
              local_138 = tStack_4e8.tm_yday;
              local_13c = tStack_4e8.tm_isdst;
              local_134 = local_4c4;
            }
            local_52d = tStack_4e8.tm_year != 1;
            local_525 = (int)local_c4 < (int)uVar2;
            local_c4 = uVar2;
          }
          (**(code **)(*piVar16 + 0x14))();
          FUN_00a0f550();
          local_588 = local_5a0;
          local_554 = local_5a0;
          local_598 = local_5b0;
          uStack_594 = uStack_5ac;
          uStack_590 = uStack_5a8;
          uStack_58c = uStack_5a4;
          FUN_0041e420(local_30,10);
          pcVar12 = (char *)(**(code **)(*(int *)(in_ECX[0x92] + iVar8) + 4))();
          if (pcVar12 != (char *)0x0) {
            local_538 = pcVar12 + 1;
            do {
              cVar6 = *pcVar12;
              pcVar12 = pcVar12 + 1;
            } while (cVar6 != '\0');
          }
          FUN_00a2c250(0,&sStack_58);
          iVar17 = 0;
          psVar4 = &sStack_58;
          if (sStack_58 != 0) {
            do {
              psVar13 = psVar4;
              iVar17 = iVar17 + 1;
              psVar4 = psVar13 + 1;
            } while (psVar13[1] != 0);
            if (0x10 < iVar17) {
              psVar13[-0xffffffff00000001] = 0x2e;
              psVar13[0] = 0x2e;
            }
          }
          FUN_0040c550();
          local_14 = CONCAT31(local_14._1_3_,2);
          local_538 = (char *)((uint)local_534 | 9);
          local_534 = local_538;
          if (local_57c == 0) {
LAB_0085a121:
            local_526 = '\0';
          }
          else {
            FUN_0040c550();
            local_14 = 3;
            local_538 = (char *)((uint)local_534 | 0x12);
            local_534 = local_538;
            cVar6 = (**(code **)*local_574)();
            local_526 = '\x01';
            if (cVar6 == '\0') goto LAB_0085a121;
          }
          if (((uint)local_534 & 2) != 0) {
            local_538 = (char *)((uint)local_534 & 0xfffffffd);
            local_14 = 4;
            local_534 = local_538;
            if (((local_570 != (int *)0x0) &&
                (cVar6 = (**(code **)(*local_570 + 0xc))(), cVar6 != '\0')) &&
               (DAT_00c7163c != (code *)0x0)) {
              (*DAT_00c7163c)();
            }
          }
          local_14._1_3_ = 0;
          uVar5 = local_14._1_3_;
          if (((uint)local_534 & 1) != 0) {
            local_534 = (undefined1 *)((uint)local_534 & 0xfffffffe);
            local_14._1_3_ = 0;
            uVar5 = local_14._1_3_;
            local_14._0_1_ = 5;
            local_14._1_3_ = 0;
            if (((local_578 != (int *)0x0) &&
                (cVar6 = (**(code **)(*local_578 + 0xc))(), uVar5 = local_14._1_3_, cVar6 != '\0'))
               && (DAT_00c7163c != (code *)0x0)) {
              (*DAT_00c7163c)();
              uVar5 = local_14._1_3_;
            }
          }
          local_14._1_3_ = uVar5;
          local_14._0_1_ = 1;
          if (local_526 != '\0') {
            FUN_00a0f550();
            FUN_00a10d00();
            puVar14 = &DAT_00c79118;
            if ((DAT_00c7911c & 1) == 0) {
              puVar14 = DAT_00c379b8;
            }
            local_4f0 = CONCAT44(0x3f800000,(undefined4)local_4f0);
            tStack_4e8.tm_sec = 0x3f800000;
            tStack_4e8.tm_min = 0x3f800000;
            tStack_4e8.tm_hour = 0x3f800000;
            tStack_4e8.tm_yday = 0;
            tStack_4e8.tm_mday = 0;
            tStack_4e8.tm_mon = 0;
            tStack_4e8.tm_year = 0;
            tStack_4e8.tm_wday = 0;
            tStack_4e8.tm_isdst = 0;
            local_4c4 = 0;
            if (local_52d == false) {
              tStack_4e8.tm_mday = 0x3f800000;
              tStack_4e8.tm_mon = 0x3f800000;
              tStack_4e8.tm_year = 0x3f800000;
              tStack_4e8.tm_wday = 0x3f800000;
            }
            local_5a0 = 0.0;
            local_5b0 = 0x3f800000;
            uStack_5ac = 0x3f800000;
            uStack_5a8 = 0x3f800000;
            uStack_5a4 = 0x3f800000;
            if (local_525 != false) {
              uStack_5a4 = 0x3f000000;
            }
            local_538 = &stack0xfffff9ac;
            iVar8 = *(int *)(in_ECX[0x92] + 4 + iVar8);
            if ((iVar8 == 0) || (piVar16 = (int *)(iVar8 + 0x14), *piVar16 == 0)) {
              piVar16 = (int *)&DAT_00c799d8;
            }
            DAT_00c379b8 = puVar14;
            FUN_0040c550(piVar16);
            puVar3 = local_534;
            FUN_00683060(1);
            FUN_0040c550();
            local_534 = (undefined1 *)((uint)puVar3 | 0x60);
            local_14._0_1_ = 6;
            (**(code **)(*local_584 + 0x1c))();
            local_14._0_1_ = 7;
            if (((local_580 != (int *)0x0) &&
                (cVar6 = (**(code **)(*local_580 + 0xc))(), cVar6 != '\0')) &&
               (DAT_00c7163c != (code *)0x0)) {
              (*DAT_00c7163c)();
            }
            local_14._0_1_ = 1;
            FUN_00a14050();
            iVar8 = local_560;
          }
          local_524 = 0;
          local_520 = 0xffff;
          local_51c = 0;
          local_518 = 0x3f800000;
          local_514 = 0xffffffff;
          local_510 = 0;
          local_50c = 0;
          local_14._0_1_ = 8;
          FUN_00a1b8e0();
          FUN_00a1af90(local_30);
          iVar17 = FUN_00a1ba10();
          local_524 = 0;
          local_520 = 0xffff;
          local_51c = 0;
          local_518 = 0x3f800000;
          local_514 = 0xffffffff;
          local_510 = 0;
          local_50c = 0;
          local_5c0 = (char *)(160.0 / (float)iVar17);
          if (160.0 / (float)iVar17 <= 0.0) {
            local_5c0 = (char *)0x0;
          }
          if (1.0 <= (float)local_5c0) {
            local_5c0 = (char *)0x3f800000;
          }
          local_14._0_1_ = 9;
          local_5bc = local_5c0;
          local_538 = local_5c0;
          uVar10 = FUN_00a1c480(local_5d0,&sStack_58);
          local_14 = CONCAT31(local_14._1_3_,10);
          FUN_00a1c7d0(uVar10,local_538,local_538,local_598,uStack_594,uStack_590,uStack_58c);
          FUN_00a55d60();
          FUN_0069dac0();
          cVar6 = FUN_00856f50();
          if (cVar6 == '\0') {
            uVar2 = *(uint *)(extraout_EDX + 0xc + iVar8);
            FUN_0041e420(local_78,0x20,"Lv%2d  %d:%02d:%02d",0x7f - (uVar2 >> 0x18),
                         (uVar2 & 0xffffff) / 0x1a5e0);
            in_ECX = local_56c;
            iVar8 = local_560;
          }
          else {
            FUN_0041e420(local_78,0x20);
          }
          FUN_00a1b8e0();
          local_524 = 0;
          local_520 = 0xffff;
          local_51c = 0;
          local_518 = 0x3f800000;
          local_514 = 0xffffffff;
          local_510 = 0;
          local_50c = 0;
          local_14._0_1_ = 0xb;
          FUN_00a1af90(local_78);
          local_14 = CONCAT31(local_14._1_3_,1);
          local_544 = local_544 + 15.0;
          cVar6 = (**(code **)(*(int *)(in_ECX[0x92] + iVar8) + 0x14))();
          if (cVar6 != '\0') {
            *(undefined1 *)((int)in_ECX + 0x3aa) = 1;
            fVar18 = local_544 - (local_540 + local_55c[1] + 7.0);
            iVar17 = FUN_0040b430();
            *(float *)(iVar17 + 0x44) = fVar18;
          }
          local_14 = 0xffffffff;
          FUN_0069dac0();
          FUN_0069dac0();
          FUN_0069dac0();
          FUN_0069dac0();
          iVar8 = iVar8 + 0x28;
          local_52c = local_52c + -1;
        } while (local_52c != (char *)0x0);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

