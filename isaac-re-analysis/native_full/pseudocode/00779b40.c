/* Static decompiler output; not original source. Address 0x00779b40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00779b40(void)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  char *local_58;
  float local_54;
  undefined8 local_3c;
  uint local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff2ed;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(float *)(in_ECX + 0x1e70) <= 0.0 && *(float *)(in_ECX + 0x1e70) != 0.0) {
    return;
  }
  if (*(float *)(in_ECX + 0x350) <= 0.0 && *(float *)(in_ECX + 0x350) != 0.0) {
    return;
  }
  iVar5 = *(int *)(in_ECX + 0x3c4);
  if (iVar5 != 0) {
    fVar10 = *(float *)(iVar5 + 0x340);
    *(float *)(in_ECX + 0x360) = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
    *(float *)(in_ECX + 0x364) = fVar10 - *(float *)(in_ECX + 0x340);
    return;
  }
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x1660) = *(undefined4 *)(in_ECX + 0x360);
  *(undefined4 *)(in_ECX + 0x1664) = *(undefined4 *)(in_ECX + 0x364);
  local_5c = DAT_00c7b640;
  local_2c = DAT_00c7b640;
  local_54 = DAT_00c7b644;
  local_28 = DAT_00c7b644;
  local_14 = uVar3;
  if ((*(char *)(in_ECX + 0x410) != '\0') && (*(int *)(in_ECX + 0x414) < 1)) {
    pfVar4 = (float *)FUN_00779360(local_24 + 2);
    local_5c = *pfVar4;
    local_54 = pfVar4[1];
    local_2c = local_5c;
    local_28 = local_54;
    cVar2 = FUN_00417430(0x8000,0);
    if ((cVar2 != '\0') && (*(char *)(in_ECX + 0x1570) == '\0')) {
      local_54 = 0.0;
      local_28 = 0.0;
    }
    fVar10 = local_5c * local_5c + local_54 * local_54;
    FUN_00435a50();
    if (1.0 < fVar10) {
      FUN_00a0ffc0();
      local_54 = local_28;
      local_5c = local_2c;
    }
  }
  iVar5 = *(int *)(in_ECX + 0x13c0);
  if ((((iVar5 == 0x23) && (*(char *)(in_ECX + 0x20a9) == '\0')) || (*(int *)(in_ECX + 0x1f2c) != 0)
      ) || (*(char *)(in_ECX + 0x2004) != '\0')) {
    local_5c = DAT_00c7b640;
    local_2c = DAT_00c7b640;
    local_54 = DAT_00c7b644;
    local_28 = DAT_00c7b644;
  }
  if ((((((iVar5 == 0x13) || (iVar5 == 0x14)) || ((iVar5 == 0x1d || (iVar5 == 0x26)))) &&
       (*(int *)(in_ECX + 0x1e68) != 0)) || (iVar5 == 0x1a)) &&
     ((pfVar4 = (float *)FUN_00779360(local_24 + 2), *pfVar4 != DAT_00c7b640 ||
      (pfVar4[1] != DAT_00c7b644)))) {
    *(undefined4 *)(in_ECX + 0x17c0) = 0;
  }
  cVar2 = FUN_00930680(0x3f);
  if (cVar2 == '\0') {
    *(undefined4 *)(in_ECX + 0x1ed0) = 0;
    fVar10 = local_5c;
    fVar11 = local_54;
  }
  else {
    fVar10 = local_5c * local_5c + local_54 * local_54;
    FUN_00435a50(uVar3);
    if (fVar10 <= 0.25) {
      iVar5 = *(int *)(in_ECX + 0x1ed0) + -1;
    }
    else if (*(int *)(in_ECX + 0x1ed0) < 1) {
      pfVar4 = (float *)FUN_00a10030(local_24 + 2);
      fVar10 = pfVar4[1];
      *(float *)(in_ECX + 0x360) =
           (*pfVar4 + *pfVar4) * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           (fVar10 + fVar10) * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
      iVar5 = 5;
    }
    else {
      iVar7 = *(int *)(in_ECX + 0x1ed0) + -1;
      iVar5 = 1;
      if (1 < iVar7) {
        iVar5 = iVar7;
      }
    }
    *(int *)(in_ECX + 0x1ed0) = iVar5;
    fVar10 = DAT_00c7b640;
    fVar11 = DAT_00c7b644;
  }
  fVar13 = 0.6;
  if (0 < *(int *)(in_ECX + 0x1888)) {
    pfVar4 = (float *)FUN_0067f170();
    fVar10 = fVar10 + (*pfVar4 - fVar10) * fVar13;
    fVar11 = fVar11 + (pfVar4[1] - fVar11) * fVar13;
  }
  *(float *)(in_ECX + 0x1644) = fVar10;
  *(float *)(in_ECX + 0x1648) = fVar11;
  if ((fVar10 != DAT_00c7b640) || (fVar11 != DAT_00c7b644)) {
    *(float *)(in_ECX + 0x1654) = fVar10;
    *(float *)(in_ECX + 0x1658) = fVar11;
  }
  *(undefined4 *)(in_ECX + 0x1624) = 0xffffffff;
  fVar13 = *(float *)(in_ECX + 0x1568) * 0.25 + 0.75;
  fVar10 = fVar10 * fVar13;
  fVar13 = fVar13 * fVar11;
  local_68 = fVar13;
  if (ABS(fVar10) <= ABS(fVar13)) {
    if (0.0 <= fVar13) {
      iVar5 = -1;
      if (0.0 < fVar13) {
        *(undefined4 *)(in_ECX + 0x1624) = 3;
        iVar5 = 3;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x1624) = 1;
      iVar5 = 1;
    }
  }
  else {
    iVar5 = 0;
    if (0.0 <= fVar10) {
      iVar5 = 2;
    }
    *(int *)(in_ECX + 0x1624) = iVar5;
  }
  local_5c = fVar10;
  if (*(int *)(in_ECX + 0x1f2c) == 1) {
    iVar5 = FUN_006ac8d0();
    *(int *)(in_ECX + 0x1624) = iVar5;
  }
  if (iVar5 != -1) {
    FUN_00499d60();
    uVar8 = *(undefined4 *)(in_ECX + 0x1ae4);
    FUN_006828b0();
    *(undefined4 *)(in_ECX + 0x1ae4) = uVar8;
    fVar10 = local_5c;
    fVar13 = local_68;
  }
  local_60 = *(float *)(in_ECX + 0x360);
  local_58 = *(char **)(in_ECX + 0x364);
  local_54 = ((float)*(int *)(in_ECX + 0x165c) - 0.0) / 60.0;
  if ((*(int *)(in_ECX + 0x13c0) == 0x23) && (*(char *)(in_ECX + 0x20a9) == '\0')) {
    cVar2 = FUN_00417430(0x4000,0);
    if (cVar2 == '\0') {
      cVar2 = FUN_00417430(0,0x4000000);
      fVar11 = local_60;
      if (cVar2 == '\0') {
        local_64 = local_54 * 0.51 + 0.45;
      }
      else {
        local_64 = 0.97;
      }
    }
    else {
      local_64 = 1.0;
      fVar11 = local_60;
    }
  }
  else {
    fVar11 = *(float *)(in_ECX + 0x168);
    uVar3 = *(uint *)(in_ECX + 0x16c);
    if (((uint)fVar11 & 0x80) != 0) {
      local_54 = 0.0;
    }
    if (((fVar10 != 0.0) || (local_2c = fVar11, fVar13 != 0.0)) &&
       ((((uint)fVar11 & 0x8000) == 0 || (local_2c = fVar11, *(char *)(in_ECX + 0x1570) != '\0'))))
    {
      local_64 = *(float *)(in_ECX + 0x360);
      local_6c = (float)local_58 * fVar13 + local_64 * fVar10;
      local_60 = fVar10 * local_6c;
      local_6c = local_6c * fVar13;
      fVar10 = local_54 * 0.19999999 + 0.8;
      FUN_00435a50();
      *(float *)(in_ECX + 0x360) = (local_64 - local_60) * fVar10 + local_60;
      *(float *)(in_ECX + 0x364) = ((float)local_58 - local_6c) * fVar10 + local_6c;
      local_2c = *(float *)(in_ECX + 0x168);
      uVar3 = *(uint *)(in_ECX + 0x16c);
      fVar10 = local_5c;
    }
    local_58 = *(char **)(in_ECX + 0x364);
    local_64 = 0.0;
    local_60 = *(float *)(in_ECX + 0x360);
    local_6c = (local_54 * 0.7 - 0.2) *
               (*(float *)(in_ECX + 0x360) * fVar10 + (float)local_58 * local_68);
    pfVar4 = &local_6c;
    if (local_6c <= 0.0) {
      pfVar4 = &local_64;
    }
    local_6c = (*pfVar4 / *(float *)(in_ECX + 0x1568) + 3.0) * 0.4;
    if ((uVar3 & 0x4000000) == 0) {
      cVar2 = FUN_00930680(0x3f);
      if (((cVar2 == '\0') && (*(int *)(in_ECX + 0x1f2c) < 2)) &&
         ((*(int *)(in_ECX + 0x13c0) != 0x23 || (*(char *)(in_ECX + 0x20a9) != '\0')))) {
        fVar10 = local_54 * 0.185 + 0.775;
      }
      else {
        fVar10 = local_54 * 0.51 + 0.45;
      }
    }
    else {
      fVar10 = 1.0;
    }
    FUN_00435a50();
    fVar12 = *(float *)(in_ECX + 0x1568) * 4.41;
    fVar13 = (local_6c * 0.25 - local_6c) * local_54 + local_6c;
    fVar11 = local_5c * 0.5 * fVar13 + local_60;
    local_28 = local_68 * 0.5 * fVar13 + *(float *)(in_ECX + 0x364);
    *(float *)(in_ECX + 0x364) = local_28;
    bVar1 = 0.0 < local_54;
    local_64 = fVar10;
    local_54 = fVar11;
    if ((bVar1) && (local_6c = fVar11 * fVar11 + local_28 * local_28, fVar12 * fVar12 < local_6c)) {
      fVar11 = local_60 * local_60 + (float)local_58 * (float)local_58;
      FUN_00435a50();
      fVar10 = local_6c;
      local_24[3] = fVar11;
      FUN_00435a50();
      fVar11 = local_54;
      if (0.0 < fVar10) {
        fVar11 = local_54 * (local_24[3] / fVar10);
        *(float *)(in_ECX + 0x360) = fVar11;
        *(float *)(in_ECX + 0x364) = (local_24[3] / fVar10) * local_28;
      }
    }
  }
  local_28 = fVar11 * local_64;
  *(float *)(in_ECX + 0x360) = local_28;
  if (((*(uint *)(in_ECX + 0x168) & 0x8000) == 0) || (*(char *)(in_ECX + 0x1570) != '\0')) {
    *(float *)(in_ECX + 0x364) = local_64 * *(float *)(in_ECX + 0x364);
  }
  else {
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) + 0.225;
  }
  cVar2 = FUN_00930680(0x32);
  if (cVar2 != '\0') {
    *(float *)(in_ECX + 0x360) = local_60 * 0.05 + local_28;
    *(float *)(in_ECX + 0x364) = (float)local_58 * 0.05 + *(float *)(in_ECX + 0x364);
    if (*(char *)(in_ECX + 400) != '\0') {
      fVar10 = *(float *)(in_ECX + 0x19c) * *(float *)(in_ECX + 0x194) +
               *(float *)(in_ECX + 0x1a0) * *(float *)(in_ECX + 0x198);
      fVar11 = *(float *)(in_ECX + 0x19c) * fVar10 * 0.8;
      fVar10 = *(float *)(in_ECX + 0x1a0) * fVar10 * 0.8;
      *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x194) - (fVar11 + fVar11);
      *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x198) - (fVar10 + fVar10);
    }
  }
  if ((*(uint *)(in_ECX + 0x168) & 0x4000) != 0) goto LAB_0077ae15;
  cVar2 = FUN_009305f0(0x5d);
  if (cVar2 != '\0') {
    switch(*(undefined4 *)(in_ECX + 0x1624)) {
    case 0:
    case 1:
      uVar8._0_1_ = 'L';
      uVar8._1_1_ = 'e';
      uVar8._2_1_ = 'f';
      uVar8._3_1_ = 't';
      local_2c = 1.12104e-44;
      local_3c = 0x7466654c64616548;
      local_34 = local_34 & 0xffffff00;
      local_8 = 1;
      break;
    default:
      local_2c = 1.26117e-44;
      local_3c = 0x6867695264616548;
      local_34 = CONCAT22(local_34._2_2_,0x74);
      local_8 = 0;
      uVar8 = extraout_ECX;
    }
    local_28 = 2.10195e-44;
    FUN_00759f50(0x5d,0,&local_3c,0xffffffff,uVar8);
    local_8 = 0xffffffff;
    if (0xf < (uint)local_28) {
      uVar3 = (int)local_28 + 1;
      iVar5 = (int)local_3c;
      if (0xfff < uVar3) {
        iVar5 = *(int *)((int)local_3c + -4);
        uVar3 = (int)local_28 + 0x24;
        if (0x1f < ((int)local_3c - iVar5) - 4U) goto LAB_0077a500;
      }
      FUN_00aef15c(iVar5,uVar3);
    }
  }
  cVar2 = FUN_009305f0(0x4d);
  if (cVar2 == '\0') {
    cVar2 = FUN_009305f0(0x12a);
    if (cVar2 == '\0') {
      cVar2 = FUN_009305f0(299);
      if ((cVar2 == '\0') || (iVar5 = FUN_00930980(299), *(int *)(iVar5 + 8) < 1)) {
        cVar2 = FUN_009305f0(0x3a);
        if (cVar2 != '\0') {
          switch(*(undefined4 *)(in_ECX + 0x1624)) {
          case 0:
            local_58 = "WalkLeft";
            break;
          case 1:
            local_58 = "WalkUp";
            break;
          case 2:
            local_58 = "WalkRight";
            break;
          default:
            local_58 = "WalkDown";
          }
          iVar5 = FUN_00930980(0x3a);
          pcVar6 = "Blink";
          if (0x59 < *(int *)(iVar5 + 8)) {
            pcVar6 = local_58;
          }
          FUN_0040c340(pcVar6);
          local_8 = 5;
          FUN_00759f50(0x3a,1,&local_3c,0xffffffff,extraout_ECX_03);
          local_8 = 0xffffffff;
          if (0xf < (uint)local_28) {
            uVar3 = (int)local_28 + 1;
            iVar5 = (int)local_3c;
            if (0xfff < uVar3) {
              iVar5 = *(int *)((int)local_3c + -4);
              iVar7 = (int)local_3c - iVar5;
              goto joined_r0x0077a7e1;
            }
            goto LAB_0077a7e7;
          }
        }
      }
      else {
        switch(*(undefined4 *)(in_ECX + 0x1624)) {
        case 0:
          pcVar6 = "HeadLeft";
          break;
        case 1:
          pcVar6 = "HeadUp";
          break;
        case 2:
          pcVar6 = "HeadRight";
          break;
        default:
          pcVar6 = "HeadDown";
        }
        FUN_0040c340(pcVar6);
        local_8 = 4;
        FUN_00759f50(299,0,&local_3c,0,extraout_ECX_02);
        local_8 = 0xffffffff;
        if (0xf < (uint)local_28) {
          uVar3 = (int)local_28 + 1;
          iVar5 = (int)local_3c;
          if (0xfff < uVar3) {
            iVar5 = *(int *)((int)local_3c + -4);
            iVar7 = (int)local_3c - iVar5;
            goto joined_r0x0077a7e1;
          }
          goto LAB_0077a7e7;
        }
      }
    }
    else {
      switch(*(undefined4 *)(in_ECX + 0x1624)) {
      case 0:
        pcVar6 = "HeadLeft";
        break;
      case 1:
        pcVar6 = "HeadUp";
        break;
      case 2:
        pcVar6 = "HeadRight";
        break;
      default:
        pcVar6 = "HeadDown";
      }
      FUN_0040c340(pcVar6);
      local_8 = 3;
      FUN_00759f50(0x12a,0,&local_3c,0xffffffff,extraout_ECX_01);
      local_8 = 0xffffffff;
      if (0xf < (uint)local_28) {
        uVar3 = (int)local_28 + 1;
        iVar5 = (int)local_3c;
        if (0xfff < uVar3) {
          iVar5 = *(int *)((int)local_3c + -4);
          iVar7 = (int)local_3c - iVar5;
          goto joined_r0x0077a7e1;
        }
        goto LAB_0077a7e7;
      }
    }
  }
  else {
    switch(*(undefined4 *)(in_ECX + 0x1624)) {
    case 0:
      pcVar6 = "HeadLeft";
      break;
    case 1:
      pcVar6 = "HeadUp";
      break;
    case 2:
      pcVar6 = "HeadRight";
      break;
    default:
      pcVar6 = "HeadDown";
    }
    FUN_0040c340(pcVar6);
    local_8 = 2;
    FUN_00759f50(0x4d,0,&local_3c,0xffffffff,extraout_ECX_00);
    local_8 = 0xffffffff;
    if (0xf < (uint)local_28) {
      uVar3 = (int)local_28 + 1;
      iVar5 = (int)local_3c;
      if (0xfff < uVar3) {
        iVar5 = *(int *)((int)local_3c + -4);
        iVar7 = (int)local_3c - iVar5;
joined_r0x0077a7e1:
        uVar3 = (int)local_28 + 0x24;
        if (0x1f < iVar7 - 4U) goto LAB_0077a500;
      }
LAB_0077a7e7:
      local_8 = 0xffffffff;
      FUN_00aef15c(iVar5,uVar3);
    }
  }
  cVar2 = FUN_009305f0(0x139);
  if (cVar2 != '\0') {
    local_28 = 2.10195e-44;
    local_2c = 9.80909e-45;
    local_3c = 0x72656d6d696853;
    local_8 = 6;
    FUN_00759f50(0x139,1,&local_3c,0xffffffff,extraout_ECX_04);
    local_8 = 0xffffffff;
    if (0xf < (uint)local_28) {
      uVar3 = (int)local_28 + 1;
      iVar5 = (int)local_3c;
      if (0xfff < uVar3) {
        iVar5 = *(int *)((int)local_3c + -4);
        uVar3 = (int)local_28 + 0x24;
        if (0x1f < ((int)local_3c - iVar5) - 4U) {
LAB_0077a500:
          local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar5,uVar3);
    }
  }
  cVar2 = FUN_007706e0(0x252,0);
  if (cVar2 == '\0') {
    *(undefined4 *)(in_ECX + 0x1ee8) = 0;
  }
  else {
    local_54 = *(float *)(in_ECX + 0x1ee8);
    if ((local_5c == DAT_00c7b640) && (local_68 == DAT_00c7b644)) {
      if (*(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
          *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364) < 1.0) {
        fVar10 = *(float *)(in_ECX + 0x39c) / 60.0 + local_54;
        if (1.0 <= fVar10) {
          fVar10 = 1.0;
        }
        *(float *)(in_ECX + 0x1ee8) = fVar10;
      }
    }
    else {
      local_28 = local_54 - *(float *)(in_ECX + 0x39c) / 60.0;
      if (local_28 <= 0.0) {
        local_28 = 0.0;
      }
      *(float *)(in_ECX + 0x1ee8) = local_28;
      if (0.0 < local_28) {
        local_60 = 2.0;
        iVar5 = FUN_006ac760();
        if (iVar5 != 0) {
          if (0.3 < local_28) {
            uVar3 = FUN_006eef60();
            FUN_006b6470(0x25,(uVar3 & 7) + 5,0,0x3f800000);
          }
          if (*(float *)(in_ECX + 0x1654) * *(float *)(in_ECX + 0x1654) +
              *(float *)(in_ECX + 0x1658) * *(float *)(in_ECX + 0x1658) <= 0.01) {
            pfVar4 = (float *)FUN_0067f1d0();
          }
          else {
            pfVar4 = (float *)FUN_00a10030(&local_2c);
          }
          local_68 = -*pfVar4;
          local_58 = (char *)((uint)pfVar4[1] ^ 0x80000000);
          uVar8 = FUN_006eef60();
          iVar5 = FUN_006eef60();
          fVar10 = ((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                    2.3283064e-10 * 40.0 - 20.0) * 0.017453292;
          local_28 = fVar10;
          FUN_0041d540();
          local_24[3] = fVar10;
          FUN_0041d520();
          iVar5 = FUN_006eef60();
          fVar10 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 20.0 + 6.0;
          local_70 = local_68 * 4.0 + *(float *)(in_ECX + 0x33c);
          local_2c = (local_24[3] * local_68 - local_28 * (float)local_58) * fVar10;
          local_28 = (local_28 * local_68 + local_24[3] * (float)local_58) * fVar10;
          local_6c = (float)local_58 * 4.0 + *(float *)(in_ECX + 0x340);
          piVar9 = (int *)FUN_00428b20(1000,99,&local_70,&local_2c,0,1,uVar8);
          iVar5 = FUN_006eef60();
          fVar10 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 1.5 + 1.0;
          piVar9[0x3a] = (int)(fVar10 * (float)piVar9[0x3a]);
          piVar9[0x39] = (int)(fVar10 * (float)piVar9[0x39]);
          uVar8 = FUN_004238f0(0x3f800000);
          FUN_004073d0(uVar8);
          (**(code **)(*piVar9 + 0xc))();
          iVar5 = FUN_006eef60();
          fVar10 = ((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                    2.3283064e-10 * 40.0 - 20.0) * 0.017453292;
          local_28 = fVar10;
          FUN_0041d540();
          local_24[3] = fVar10;
          FUN_0041d520();
          iVar5 = FUN_006eef60();
          fVar10 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 10.0 + 10.0;
          local_2c = (local_24[3] * local_68 - local_28 * (float)local_58) * fVar10;
          local_28 = (local_28 * local_68 + local_24[3] * (float)local_58) * fVar10;
          uVar8 = FUN_006eef60();
          iVar5 = FUN_006eef60();
          fVar10 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 * 3.0 + 2.0;
          local_24[3] = fVar10 * (float)local_58 + *(float *)(in_ECX + 0x340);
          local_24[2] = fVar10 * local_68 + *(float *)(in_ECX + 0x33c);
          piVar9 = (int *)FUN_00428b20(1000,0x8d,local_24 + 2,&local_2c,in_ECX,0,uVar8);
          uVar3 = FUN_006eef60();
          iVar5 = uVar3 % 0x1e + 0x3c;
          piVar9[0x117] = iVar5;
          piVar9[0x118] = iVar5;
          cVar2 = FUN_00771550(0x86,0);
          if (cVar2 == '\0') {
            local_60 = 1.0;
          }
          iVar5 = FUN_006eef60();
          fVar11 = ((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                    2.3283064e-10 * 0.4 + 0.6) * local_60;
          fVar10 = fVar11 * DAT_00c3793c;
          piVar9[0x3a] = (int)(fVar11 * DAT_00c37940);
          piVar9[0x39] = (int)fVar10;
          (**(code **)(*piVar9 + 0x40))(*(float *)(in_ECX + 0x157c) * 0.5);
          (**(code **)(*piVar9 + 0xc))();
        }
      }
    }
    if (*(float *)(in_ECX + 0x1ee8) != local_54) {
      *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0x10;
      *(undefined1 *)(in_ECX + 0x1518) = 1;
    }
  }
LAB_0077ae15:
  cVar2 = FUN_007706e0(0x251,0);
  if ((cVar2 != '\0') && (*(char *)(in_ECX + 0x410) != '\0')) {
    iVar5 = 0;
    local_24[0] = 0.0;
    local_24[1] = 1.4013e-45;
    local_24[2] = 2.8026e-45;
    local_24[3] = 4.2039e-45;
    do {
      cVar2 = FUN_009561e0(local_24[iVar5],*(undefined4 *)(in_ECX + 0x1618),in_ECX,0);
      if (cVar2 != '\0') {
        if ((((*(int *)(in_ECX + 0x1e9c) == iVar5) && (*(int *)(in_ECX + 0x1ea0) < 0xb)) &&
            (cVar2 = FUN_007706e0(0x251,0), cVar2 != '\0')) && (*(int *)(in_ECX + 0x1e90) < 1)) {
          if ((0x944 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                            0xfffffffcU)) &&
             (uVar3 = *(uint *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x944), uVar3 != 0)) {
            local_2c = *(float *)(uVar3 + 0x78);
            local_30 = 0;
            local_28 = 0.0;
            local_34 = uVar3;
            FUN_00930220(&local_34,0,1);
          }
          *(undefined4 *)(in_ECX + 0x1e94) = *(undefined4 *)(in_ECX + 0x1e9c);
          *(undefined4 *)(in_ECX + 0x1e90) = *(undefined4 *)(in_ECX + 0x1e8c);
          *(undefined1 *)(in_ECX + 0x1e98) = 0;
        }
        *(int *)(in_ECX + 0x1e9c) = iVar5;
        *(undefined4 *)(in_ECX + 0x1ea0) = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 4);
  }
  iVar5 = *(int *)(in_ECX + 0x1ea0) + 1;
  if (10000 < iVar5) {
    iVar5 = 10000;
  }
  *(int *)(in_ECX + 0x1ea0) = iVar5;
  cVar2 = FUN_00771550(0x6d,0);
  if ((cVar2 == '\0') || (iVar5 = FUN_007cb6e0(0x6d), iVar5 < 2)) {
    *(undefined4 *)(in_ECX + 0x1ef0) = 0;
  }
  else if ((*(char *)(in_ECX + 0x410) != '\0') &&
          (cVar2 = FUN_009561e0(0xb,*(undefined4 *)(in_ECX + 0x1618),in_ECX,0), cVar2 != '\0')) {
    uVar3 = *(int *)(in_ECX + 0x1ef0) + 1U & 0x80000003;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
    }
    *(uint *)(in_ECX + 0x1ef0) = uVar3;
    if (uVar3 == 0) {
      *(undefined4 *)(in_ECX + 0x1ef0) = 1;
    }
  }
  ExceptionList = local_10;
  return;
}

