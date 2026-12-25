/* Static decompiler output; not original source. Address 0x004a9860 */

void FUN_004a9860(void)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  char *pcVar13;
  undefined4 local_24;
  uint local_1c;
  uint local_18;
  uint local_14;
  float local_10;
  float local_c;
  
  if (*(float *)(in_ECX + 0x380) == 0.0) {
    return;
  }
  uVar1 = *(uint *)(in_ECX + 0xbe0);
  uVar9 = uVar1 >> 7 & 0xff;
  uVar8 = uVar1 >> 0x19 | (*(uint *)(in_ECX + 0xbe4) & 7) << 7;
  if (*(float *)(in_ECX + 900) == 0.0) {
    FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
  }
  local_1c = FUN_00aefca0();
  local_c = *(float *)(in_ECX + 0x360);
  local_10 = *(float *)(in_ECX + 0x364);
  local_18 = local_1c + 1;
  uVar7 = 3 - local_1c;
  uVar4 = uVar9 - 1;
  if (uVar9 == 0) {
    uVar4 = 0;
    uVar9 = local_1c;
  }
  else {
    uVar9 = 3;
  }
  iVar5 = *(int *)(in_ECX + 0x28);
  iVar2 = (int)uVar9 >> 0x1f;
  if (iVar5 < 0x194) {
    if (iVar5 == 0x193) {
switchD_004a998d_caseD_45:
      fVar10 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-iVar2]) / 3.0;
      local_c = local_c * fVar10;
      local_10 = local_10 * fVar10;
      goto switchD_004a998d_caseD_15;
    }
    switch(iVar5) {
    case 0x13:
    case 0x1c:
    case 0x61:
    case 99:
    case 100:
    case 0xed:
    case 0x10b:
      fVar10 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-iVar2]) / 3.0;
      local_c = local_c * 0.20000005 * fVar10;
      local_10 = local_10 * 0.20000005 * fVar10;
      break;
    case 0x14:
    case 0x52:
      goto switchD_004a998d_caseD_14;
    case 0x24:
    case 0x2b:
    case 0x4e:
    case 0x106:
      if (uVar8 < 0x1e) {
        if (*(int *)(in_ECX + 0xb64) == 8) {
          *(undefined4 *)(in_ECX + 0xb64) = 3;
        }
      }
      else if (*(int *)(in_ECX + 0xb64) != 8) goto LAB_004a9b6d;
      if (*(float *)(in_ECX + 900) == 0.0) {
        FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
      }
      uVar9 = FUN_00aefca0();
      local_18 = uVar9 + 1;
      local_1c = uVar9;
      goto LAB_004a9b6d;
    case 0x2d:
      if ((0x3c < uVar8) && (iVar5 = FUN_0067f010(), iVar5 == 0)) {
        *(undefined4 *)(in_ECX + 0xba0) = 0;
      }
      if (*(float *)(in_ECX + 900) == 0.0) {
        FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
      }
      goto LAB_004a9d83;
    case 0x3e:
      if (*(int *)(in_ECX + 0x2c) == 0) {
        fVar10 = 1.2;
      }
      else {
        fVar10 = 2.0;
      }
      fVar11 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-iVar2]) / 3.0;
      local_c = local_c * (fVar10 - 1.0) * fVar11;
      local_10 = local_10 * (fVar10 - 1.0) * fVar11;
      break;
    case 0x3f:
      fVar10 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-iVar2]) / 3.0;
      local_c = local_c * 1.5 * fVar10;
      local_10 = local_10 * 1.5 * fVar10;
      break;
    case 0x41:
      fVar10 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-iVar2]) / 3.0;
      if (*(int *)(in_ECX + 0x2c) == 10) {
        local_c = local_c * 0.0 * fVar10;
        local_10 = local_10 * 0.0 * fVar10;
        break;
      }
      if (*(int *)(in_ECX + 0x2c) == 1) goto LAB_004a9b8f;
      local_c = local_c * 1.5;
      local_10 = local_10 * 1.5;
      goto LAB_004a9b9f;
    case 0x43:
      if (*(int *)(in_ECX + 0x2c) != 1) goto LAB_004aa3d4;
LAB_004a9b6d:
      fVar10 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-((int)uVar9 >> 0x1f)]) / 3.0;
LAB_004a9b8f:
      local_c = local_c * 0.39999998;
      local_10 = local_10 * 0.39999998;
LAB_004a9b9f:
      local_c = local_c * fVar10;
      local_10 = local_10 * fVar10;
      goto LAB_004aa3d4;
    case 0x44:
      if (*(int *)(in_ECX + 0x2c) != 1) goto LAB_004aa3d4;
      iVar5 = *(int *)(in_ECX + 0xb64);
      if (uVar8 < 0x1e) {
        if ((iVar5 == 9) || (iVar5 == 10)) {
          *(undefined4 *)(in_ECX + 0xb64) = 3;
        }
      }
      else if ((iVar5 != 9) && (iVar5 != 10)) goto LAB_004aa3d4;
      if (*(float *)(in_ECX + 900) == 0.0) {
        FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
      }
LAB_004a9d83:
      uVar9 = FUN_00aefca0();
      local_18 = uVar9 + 1;
      local_1c = uVar9;
      goto LAB_004aa3d4;
    case 0x45:
      goto switchD_004a998d_caseD_45;
    case 0x4a:
      goto switchD_004a998d_caseD_4a;
    case 0x4f:
      if (*(int *)(in_ECX + 0x2c) == 2) {
        fVar10 = 1.1;
      }
      else {
        fVar10 = 1.2;
      }
      fVar11 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-iVar2]) / 3.0;
      local_c = local_c * (fVar10 - 1.0) * fVar11;
      local_10 = local_10 * (fVar10 - 1.0) * fVar11;
      break;
    case 0x51:
      *(undefined4 *)(in_ECX + 900) = *(undefined4 *)(in_ECX + 0x380);
      goto switchD_004a998d_caseD_4a;
    case 0x54:
      if (*(int *)(in_ECX + 0x2c) == 10) {
        iVar5 = FUN_0067f010();
        if (iVar5 == 0) {
          *(undefined4 *)(in_ECX + 0x410) = 0;
        }
        fVar10 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-iVar2]) / 3.0;
        local_c = local_c * 0.20000005 * fVar10;
        local_10 = local_10 * 0.20000005 * fVar10;
        if (*(float *)(in_ECX + 900) == 0.0) {
          FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
        }
      }
      else {
        fVar10 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-iVar2]) / 3.0;
        local_c = local_c * 0.0 * fVar10;
        local_10 = local_10 * 0.0 * fVar10;
        if (*(float *)(in_ECX + 900) == 0.0) {
          FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
        }
      }
      goto LAB_004aa3bf;
    case 0x65:
      local_1c = 0;
      break;
    case 0x66:
      if (*(float *)(in_ECX + 900) == 0.0) {
        FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
      }
      uVar9 = FUN_00aefca0();
      fVar10 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-((int)uVar9 >> 0x1f)]) / 3.0;
      local_c = local_c * 0.6 * fVar10;
      local_10 = local_10 * 0.6 * fVar10;
      goto LAB_004aa3cc;
    case 0x105:
      local_18 = 2;
      fVar10 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-iVar2]) / 3.0;
      local_c = local_c * 0.20000005 * fVar10;
      local_10 = local_10 * 0.20000005 * fVar10;
      break;
    case 0x107:
      dVar12 = (double)(&DAT_00bacb00)[-iVar2];
      *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(in_ECX + 0x334);
      *(undefined4 *)(in_ECX + 0x340) = *(undefined4 *)(in_ECX + 0x338);
      fVar10 = (float)((double)(int)uVar9 + dVar12) / 3.0;
      local_c = local_c * -1.0 * fVar10;
      local_10 = local_10 * -1.0 * fVar10;
      break;
    case 0x109:
      if (*(int *)(in_ECX + 0xb64) == 6) goto switchD_004aa2e2_caseD_197;
      break;
    case 0x10c:
      fVar10 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-iVar2]) / 3.0;
      local_c = local_c * 0.20000005 * fVar10;
      local_10 = local_10 * 0.20000005 * fVar10;
      if (*(int *)(in_ECX + 0xb64) == 8) {
        if (*(float *)(in_ECX + 900) == 0.0) {
          FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
        }
      }
      else if (*(float *)(in_ECX + 900) == 0.0) {
        FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
      }
      goto LAB_004aa3bf;
    case 0x10f:
    case 0x110:
    case 0x111:
      local_18 = 1;
      fVar10 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-iVar2]) / 3.0;
      local_c = local_c * 0.20000005 * fVar10;
      local_10 = local_10 * 0.20000005 * fVar10;
    }
    goto switchD_004a998d_caseD_15;
  }
  switch(iVar5) {
  case 0x194:
    fVar10 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-iVar2]) / 3.0;
    local_c = local_c * fVar10;
    local_10 = local_10 * fVar10;
    goto LAB_004aa34b;
  case 0x195:
switchD_004a998d_caseD_14:
    fVar10 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-iVar2]) / 3.0;
    local_c = local_c * 0.39999998 * fVar10;
    local_10 = local_10 * 0.39999998 * fVar10;
    break;
  case 0x197:
switchD_004aa2e2_caseD_197:
    if (*(float *)(in_ECX + 900) == 0.0) {
      FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
    }
    goto LAB_004aa3bf;
  case 0x19a:
    fVar10 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-iVar2]) / 3.0;
    local_c = local_c * 0.6 * fVar10;
    local_10 = local_10 * 0.6 * fVar10;
LAB_004aa34b:
    if (*(float *)(in_ECX + 900) == 0.0) {
      FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
    }
LAB_004aa3bf:
    uVar9 = FUN_00aefca0();
LAB_004aa3cc:
    local_18 = uVar9 + 1;
    local_1c = uVar9;
  }
switchD_004a998d_caseD_15:
LAB_004aa3d4:
  if (uVar9 * 4 < uVar8) {
    local_14 = 0;
    do {
      dVar12 = 10.0;
      switch(*(undefined4 *)(in_ECX + 0x28)) {
      case 0x14:
      case 0x2b:
        if ((*(int *)(in_ECX + 0xb64) == 3) &&
           ((uVar7 == 0 || (uVar6 = FUN_006eef60(), uVar6 % uVar7 == 0)))) {
          uVar6 = FUN_006eef60();
          if ((uVar6 & 1) == 0) {
            *(undefined4 *)(in_ECX + 0xb64) = 8;
            pcVar13 = "Taunt";
          }
          else {
            if ((uVar6 & 1) != 1) break;
            *(undefined4 *)(in_ECX + 0xb64) = 6;
            local_24 = 0x3f800000;
            if (*(int *)(in_ECX + 0xc64) == 0x12) {
              local_24 = 0x3fc00000;
            }
            else if (*(int *)(in_ECX + 0xc64) == 0x13) {
              local_24 = 0x3f000000;
            }
            FUN_00956780();
            FUN_0092dc30(0xe,0x3f800000,2,0,local_24,0);
            pcVar13 = "JumpUp";
          }
LAB_004aa517:
          cVar3 = FUN_0040a5d0(pcVar13,1);
          if (cVar3 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x8c) = 1;
          }
        }
        break;
      case 0x1c:
        if ((((*(int *)(in_ECX + 0x2c) == 0) && (*(int *)(in_ECX + 0xb64) == 4)) &&
            ((uVar7 == 0 || (uVar6 = FUN_006eef60(), uVar6 % uVar7 == 0)))) &&
           (*(int *)(in_ECX + 0x410) == 0)) {
          *(undefined4 *)(in_ECX + 0xb64) = 0xd;
        }
        break;
      case 0x40:
        if (*(int *)(in_ECX + 0xb64) == 4) {
          libm_sse2_pow_precise();
          if (((int)dVar12 == 0) || (uVar6 = FUN_006eef60(), uVar6 % (uint)(int)dVar12 == 0)) {
            uVar6 = FUN_006eef60();
            *(undefined4 *)(in_ECX + 0x410) = 0;
            if ((uVar6 & 1) == 0) {
              *(undefined4 *)(in_ECX + 0xb64) = 0xd;
              pcVar13 = "Attack2";
              if (*(int *)(in_ECX + 0xbc0) != 0) {
                pcVar13 = "HeadlessAttack2";
              }
            }
            else {
              *(undefined4 *)(in_ECX + 0xb64) = 8;
              pcVar13 = "Attack1";
              if (*(int *)(in_ECX + 0xbc0) != 0) {
                pcVar13 = "HeadlessAttack1";
              }
            }
            goto LAB_004aa517;
          }
        }
        break;
      case 0x41:
        if ((*(int *)(in_ECX + 0xb64) == 4) && (*(int *)(in_ECX + 0x2c) != 10)) {
          libm_sse2_pow_precise();
          if (((int)dVar12 == 0) || (uVar6 = FUN_006eef60(), uVar6 % (uint)(int)dVar12 == 0)) {
            uVar6 = FUN_006eef60();
            if ((uVar6 & 1) == 0) {
              *(undefined4 *)(in_ECX + 0xb64) = 8;
              *(undefined4 *)(in_ECX + 0x410) = 0;
              pcVar13 = "Attack1";
            }
            else {
              uVar6 = FUN_006eef60();
              local_24 = 0x3f800000;
              if (*(int *)(in_ECX + 0xc64) == 0x12) {
                local_24 = 0x3fc00000;
              }
              else if (*(int *)(in_ECX + 0xc64) == 0x13) {
                local_24 = 0x3f000000;
              }
              FUN_00956780();
              FUN_0092dc30((uVar6 & 3) + 0x73,0x3f800000,2,0,local_24,0);
              *(undefined4 *)(in_ECX + 0xb64) = 6;
              *(undefined4 *)(in_ECX + 0x410) = 0;
              pcVar13 = "Attack2";
            }
            goto LAB_004aa517;
          }
        }
        break;
      case 0x42:
        if ((*(int *)(in_ECX + 0xb64) == 4) && (*(int *)(in_ECX + 0x2c) != 10)) {
          libm_sse2_pow_precise();
          if (((int)dVar12 == 0) || (uVar6 = FUN_006eef60(), uVar6 % (uint)(int)dVar12 == 0)) {
            if (*(int *)(in_ECX + 0x2c) == 0x1e) {
LAB_004aa7f9:
              *(undefined4 *)(in_ECX + 0xb64) = 0xd;
            }
            else {
              uVar6 = FUN_006eef60();
              uVar6 = uVar6 % 3;
              if (uVar6 == 0) goto LAB_004aa7f9;
              if (uVar6 == 1) {
                *(undefined4 *)(in_ECX + 0xb64) = 8;
              }
              else if (uVar6 == 2) {
                *(undefined4 *)(in_ECX + 0xb64) = 0xe;
              }
            }
            *(undefined4 *)(in_ECX + 0x410) = 0;
          }
        }
        break;
      case 0x4a:
        if (*(int *)(in_ECX + 0xb64) == 0x10) {
          *(undefined4 *)(in_ECX + 0xb64) = 3;
        }
      }
      if (local_14 != 0) {
        if ((local_14 <= local_1c) && (*(char *)(in_ECX + 0x151) != '\0')) {
          FUN_00409030();
          FUN_00409030();
        }
        *(float *)(in_ECX + 0x33c) = local_c + *(float *)(in_ECX + 0x33c);
        *(float *)(in_ECX + 0x340) = local_10 + *(float *)(in_ECX + 0x340);
      }
      if (local_14 < local_18) {
        FUN_006c2990();
      }
      local_14 = local_14 + 1;
    } while (local_14 <= uVar9);
    *(undefined4 *)(in_ECX + 0xbe4) = 0;
    *(uint *)(in_ECX + 0xbe0) =
         ((uVar1 >> 0xf & 0x3ff | uVar8 << 10) << 8 | uVar4 & 0xff) << 7 | uVar1 & 0x7f;
  }
  else if (*(char *)(in_ECX + 0x151) != '\0') {
    FUN_00409030();
    FUN_00409030();
    return;
  }
  return;
switchD_004a998d_caseD_4a:
  fVar10 = (float)((double)(int)uVar9 + (double)(&DAT_00bacb00)[-iVar2]) / 3.0;
  local_c = local_c * 0.6 * fVar10;
  local_10 = local_10 * 0.6 * fVar10;
  goto switchD_004a998d_caseD_15;
}

