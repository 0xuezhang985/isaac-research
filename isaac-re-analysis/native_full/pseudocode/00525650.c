/* Static decompiler output; not original source. Address 0x00525650 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00525650(void)

{
  char cVar1;
  float *pfVar2;
  undefined4 uVar3;
  int in_ECX;
  char *pcVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  int local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  bool local_c1;
  undefined1 local_c0 [8];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_ac;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_e4 = (int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0);
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb;
    *(undefined4 *)(in_ECX + 0xba4) = 0;
    *(undefined4 *)(in_ECX + 0xba0) = 0;
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    if (*(int *)(in_ECX + 0x2c) == 0) {
      *(undefined4 *)(in_ECX + 0xbc4) = 1;
      *(undefined4 *)(in_ECX + 0x184) = 5;
      return;
    }
    *(undefined4 *)(in_ECX + 0x184) = 3;
    return;
  }
  local_dc = (float)FUN_006be840();
  if ((local_dc == 0.0) || (*(int *)((int)local_dc + 0x28) != 1)) {
    local_f0 = 0.0;
    if (ABS(*(float *)((int)local_dc + 0x360)) <= ABS(*(float *)((int)local_dc + 0x364))) {
      iVar5 = (uint)(0.0 <= *(float *)((int)local_dc + 0x364)) * 2 + 1;
    }
    else {
      iVar5 = 2;
      if (*(float *)((int)local_dc + 0x360) < 0.0) {
        iVar5 = 0;
      }
    }
  }
  else {
    iVar5 = *(int *)((int)local_dc + 0x1628);
    local_f0 = local_dc;
  }
  local_e0 = 0.0;
  local_d4 = 0.0;
  local_d8 = 1.0;
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.75;
    local_cc = *(float *)((int)local_dc + 0x33c);
    local_e8 = *(float *)((int)local_dc + 0x340);
    FUN_00812d00(&local_f8);
    local_c8 = (float)(iVar5 + 2U & 0x80000003);
    if ((int)local_c8 < 0) {
      local_c8 = (float)(((int)local_c8 - 1U | 0xfffffffc) + 1);
    }
    if (((*(uint *)(in_ECX + 0x168) & 0x200) != 0) &&
       (local_c8 = (float)((int)local_c8 + 2U & 0x80000003), (int)local_c8 < 0)) {
      local_c8 = (float)(((int)local_c8 - 1U | 0xfffffffc) + 1);
    }
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    *(float *)(in_ECX + 0x33c) = local_f8 * 2.0 - local_cc;
    *(float *)(in_ECX + 0x340) = local_f4 * 2.0 - local_e8;
    fVar6 = *(float *)((int)local_dc + 0x364);
    *(float *)(in_ECX + 0x360) =
         -*(float *)((int)local_dc + 0x360) + -*(float *)((int)local_dc + 0x360);
    *(float *)(in_ECX + 0x364) = -fVar6 + -fVar6;
  }
  else {
    FUN_006d82d0(&local_d0);
    local_e0 = local_d0;
    local_d4 = local_cc;
    local_c8 = *(float *)(in_ECX + 0x360) * 0.5;
    *(float *)(in_ECX + 0x360) = local_c8;
    local_dc = *(float *)(in_ECX + 0x364) * 0.5;
    *(float *)(in_ECX + 0x364) = local_dc;
    fVar6 = 0.775;
    FUN_00435a50();
    local_e8 = local_e0 * 0.5;
    iVar5 = 2;
    local_cc = local_d4 * 0.5;
    local_f4 = fVar6;
    do {
      if ((local_e0 != 0.0) || (local_d4 != 0.0)) {
        fVar6 = local_c8 * local_e0 + local_dc * local_d4;
        fVar7 = fVar6 * local_d4;
        fVar6 = fVar6 * local_e0;
        fVar9 = 0.8;
        FUN_00435a50();
        local_dc = (local_dc - fVar7) * fVar9 + fVar7;
        local_c8 = (local_c8 - fVar6) * fVar9 + fVar6;
        fVar6 = local_f4;
      }
      fVar9 = *(float *)(in_ECX + 0x39c);
      fVar7 = (local_dc * local_d4 + local_c8 * local_e0) * -0.2;
      if (fVar7 <= 0.0) {
        fVar7 = 0.0;
      }
      fVar8 = (fVar7 + 3.0) * 0.4;
      fVar8 = (fVar8 * 0.25 - fVar8) * 0.0 + fVar8;
      fVar7 = fVar6;
      if (fVar9 != local_d8) {
        fVar7 = fVar6 / ((fVar9 + fVar6) - fVar9 * fVar6);
      }
      local_dc = (local_cc * fVar8 * fVar9 + local_dc) * fVar7;
      local_c8 = (local_e8 * fVar8 * fVar9 + local_c8) * fVar7;
      *(float *)(in_ECX + 0x364) = local_dc;
      *(float *)(in_ECX + 0x360) = local_c8;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    *(float *)(in_ECX + 0x360) = local_c8 + local_c8;
    *(float *)(in_ECX + 0x364) = local_dc + local_dc;
    pfVar2 = (float *)FUN_006d85a0(&local_d0);
    if ((*pfVar2 == DAT_00c7b640) && (pfVar2[1] == DAT_00c7b644)) {
      fVar6 = *(float *)(in_ECX + 0x364);
      fVar9 = *(float *)(in_ECX + 0x360);
      if (fVar9 * fVar9 + fVar6 * fVar6 <= 0.01) {
        local_c8 = 4.2039e-45;
      }
      else if (ABS(fVar9) <= ABS(fVar6)) {
        local_c8 = (float)((uint)(0.0 <= fVar6) * 2 + 1);
      }
      else {
        local_c8 = 2.8026e-45;
        if (fVar9 < 0.0) {
          local_c8 = 0.0;
        }
      }
    }
    else {
      pfVar2 = (float *)FUN_006d85a0(&local_d0);
      if (ABS(*pfVar2) <= ABS(pfVar2[1])) {
        local_c8 = (float)((uint)(0.0 <= pfVar2[1]) * 2 + 1);
      }
      else {
        local_c8 = 2.8026e-45;
        if (*pfVar2 < 0.0) {
          local_c8 = 0.0;
        }
      }
    }
  }
  if (0 < *(int *)(in_ECX + 0xba0)) {
    *(int *)(in_ECX + 0xba0) = *(int *)(in_ECX + 0xba0) - local_e4;
  }
  if (0 < *(int *)(in_ECX + 0xba4)) {
    *(int *)(in_ECX + 0xba4) = *(int *)(in_ECX + 0xba4) - local_e4;
  }
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    if (local_f0 != 0.0) {
      if (*(int *)((int)local_f0 + 0x13e0) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (int)*(float *)(*(int *)((int)local_f0 + 0x13e0) + 0xc);
      }
      if (*(int *)(in_ECX + 0xbc0) < iVar5) goto LAB_00525d33;
      goto LAB_00525f84;
    }
  }
  else {
    cVar1 = FUN_006cae60(0,7);
    if (cVar1 != '\0') {
LAB_00525d33:
      if (((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) && (*(int *)(in_ECX + 0xba0) < 1)) {
        FUN_0043ef30();
        local_b8 = 0x3f800000;
        local_b4 = 0xbdced917;
        local_ac = 0x3fb33333;
        FUN_0067f1d0();
        if (*(int *)(in_ECX + 0xf1c) != -1) {
          FUN_006d85a0(&local_f8);
          pfVar2 = (float *)FUN_0067f170();
          local_d0 = *pfVar2;
          local_cc = pfVar2[1];
        }
        fVar9 = *(float *)(in_ECX + 0x360) * 0.6;
        fVar7 = *(float *)(in_ECX + 0x364) * 0.6;
        fVar6 = fVar7 * local_cc + fVar9 * local_d0;
        fVar8 = local_cc * fVar6;
        fVar6 = local_d0 * fVar6;
        if (fVar6 * local_d0 + fVar8 * local_cc < 0.0) {
          fVar9 = fVar9 - fVar6;
          fVar7 = fVar7 - fVar8;
        }
        local_ec = *(float *)(in_ECX + 0x33c);
        local_d0 = local_d0 * 10.0 + fVar9;
        local_e8 = *(float *)(in_ECX + 0x340);
        local_cc = local_cc * 10.0 + fVar7;
        if (*(int *)(in_ECX + 0xbc4) != 0) {
          iVar5 = FUN_006eef60();
          fVar6 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10
                  * 0.2 + 0.3;
          local_ec = local_ec - (float)*(int *)(in_ECX + 0xbc4) * local_cc * fVar6;
          local_e8 = local_e8 - (float)*(int *)(in_ECX + 0xbc4) * local_d0 * fVar6;
        }
        if (*(int *)(in_ECX + 0x2c) == 1) {
          *(undefined4 *)(in_ECX + 0xba0) = 0x1e;
          uVar3 = 2;
        }
        else {
          if (*(int *)(in_ECX + 0xf1c) != -1) {
            *(undefined4 *)(in_ECX + 0xba0) = 10;
          }
          uVar3 = 0;
        }
        FUN_006cb2e0(&local_ec,&local_d0,uVar3,local_c0);
        *(undefined4 *)(in_ECX + 0xba4) = 3;
        *(int *)(in_ECX + 0xbc4) = -*(int *)(in_ECX + 0xbc4);
      }
    }
    if (local_f0 != 0.0) {
LAB_00525f84:
      if (*(int *)((int)local_f0 + 0x13e0) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (int)*(float *)(*(int *)((int)local_f0 + 0x13e0) + 0xc);
      }
      *(int *)(in_ECX + 0xbc0) = iVar5;
    }
  }
  local_e4 = *(int *)(in_ECX + 0xba4);
  if (local_c8 == 4.2039e-45) {
    local_cc = 2.8026e-45;
    if (local_e4 < 1) {
      local_cc = 0.0;
    }
    cVar1 = FUN_0040aaf0("HeadDown",1);
    if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
      FUN_00408e00();
    }
  }
  else if (local_c8 == 1.4013e-45) {
    cVar1 = FUN_0040aaf0("HeadUp",1);
    if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
      FUN_00408e00();
    }
  }
  else {
    cVar1 = FUN_0040aaf0("HeadHori",1);
    if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
      FUN_00408e00();
    }
    local_c1 = local_c8 == 0.0;
    iVar5 = FUN_0040b220(1);
    *(bool *)(iVar5 + 0x32) = local_c1;
  }
  if (*(int *)(in_ECX + 0xf1c) != -1) {
    iVar5 = *(int *)(in_ECX + 0x2c);
    pcVar4 = "WalkDown";
    if (iVar5 != 1) {
      pcVar4 = "WalkVert";
    }
    local_c1 = false;
    if ((local_e0 == DAT_00c7b640) && (local_d4 == DAT_00c7b644)) {
      if (iVar5 != 1) {
        cVar1 = FUN_0040a5d0(pcVar4,1);
        if (((cVar1 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
           (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
          *(undefined1 *)(in_ECX + 0x8c) = 0;
        }
        goto LAB_00526181;
      }
    }
    else if (ABS(local_e0) <= ABS(local_d4)) {
      if ((iVar5 == 1) && (pcVar4 = "WalkUp", 0.0 <= local_d4)) {
        pcVar4 = "WalkDown";
      }
    }
    else {
      pcVar4 = "WalkHori";
      local_c1 = local_e0 < 0.0;
    }
    FUN_0040a380(pcVar4,0);
LAB_00526181:
    iVar5 = FUN_0040b220(0);
    local_cc = local_d8;
    *(bool *)(iVar5 + 0x32) = local_c1;
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
      fVar9 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
              *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
      FUN_00435a50();
      fVar6 = local_cc;
      if (fVar9 < 2.3) {
        fVar6 = (fVar9 - local_d8) / 1.3;
        if (fVar6 <= 0.0) {
          fVar6 = 0.0;
        }
        if (local_d8 <= fVar6) {
          fVar6 = local_d8;
        }
        local_cc = local_d8;
        fVar6 = fVar6 * 0.5 + 0.5;
      }
      local_d8 = fVar6;
      if (6.0 < fVar9) {
        local_d8 = (fVar9 - 6.0) * 0.25;
        if (local_d8 <= 0.0) {
          local_d8 = 0.0;
        }
        if (local_cc <= local_d8) {
          local_d8 = local_cc;
        }
        local_d8 = local_d8 + local_cc;
      }
    }
    *(float *)(in_ECX + 0x14c) = local_d8;
    return;
  }
  fVar6 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
          *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
  FUN_00435a50();
  if (local_d8 <= fVar6) {
    if (ABS(*(float *)(in_ECX + 0x364)) < ABS(*(float *)(in_ECX + 0x360))) {
      FUN_0040a380("WalkHori",0);
      local_c1 = *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
      iVar5 = FUN_0040b220(0);
      *(bool *)(iVar5 + 0x32) = local_c1;
      return;
    }
    if (*(int *)(in_ECX + 0x2c) != 0) {
      if (*(float *)(in_ECX + 0x364) <= 0.0) {
        pcVar4 = "WalkUp";
      }
      else {
        pcVar4 = "WalkDown";
      }
      goto LAB_00526455;
    }
  }
  else {
    fVar6 = ABS(*(float *)(in_ECX + 0x33c) - *(float *)(in_ECX + 0x334));
    if ((fVar6 < local_d8) &&
       (ABS(*(float *)(in_ECX + 0x340) - *(float *)(in_ECX + 0x338)) < local_d8)) {
      if (*(int *)(in_ECX + 0x2c) == 0) {
        FUN_0040a6e0("WalkVert",0);
        return;
      }
      pcVar4 = "WalkUp";
      if (local_c8 != 1.4013e-45) {
        pcVar4 = "WalkDown";
      }
      FUN_0040a6e0(pcVar4,0);
      return;
    }
    fVar9 = ABS(*(float *)(in_ECX + 0x340) - *(float *)(in_ECX + 0x338));
    if (fVar9 < fVar6) {
      FUN_0040a380("WalkHori",0);
      local_c1 = *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
      iVar5 = FUN_0040b220(0);
      *(bool *)(iVar5 + 0x32) = local_c1;
      return;
    }
    if (*(int *)(in_ECX + 0x2c) != 0) {
      if (fVar9 <= 0.0) {
        pcVar4 = "WalkDown";
      }
      else {
        pcVar4 = "WalkUp";
      }
      goto LAB_00526455;
    }
  }
  pcVar4 = "WalkVert";
LAB_00526455:
  FUN_0040a380(pcVar4,0);
  return;
}

