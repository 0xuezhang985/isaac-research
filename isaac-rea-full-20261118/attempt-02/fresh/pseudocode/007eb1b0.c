/* Static decompiler output; not original source. Address 0x007eb1b0 */

void FUN_007eb1b0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  int *piVar9;
  float fVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint local_14;
  int local_10;
  float local_c;
  int local_8;
  
  local_8 = *DAT_00c71678;
  local_14 = DAT_00c71678[1];
  if (DAT_00c71678[0x9961] == 0x2c) {
    local_14 = FUN_0074f690(DAT_00c71678[0x60c1]);
  }
  piVar9 = DAT_00c71678;
  iVar1 = *(int *)(in_ECX + 8);
  local_10 = 0;
  if (DAT_00c71678[0x9961] == 0x2d) {
    uVar6 = DAT_00c71678[0x60cb];
    if (local_8 - 1U < 0xb) {
      if (uVar6 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      uVar6 = uVar6 >> 2 ^ uVar6;
      uVar6 = uVar6 << 7 ^ uVar6;
      uVar6 = uVar6 >> 9 ^ uVar6;
      local_8 = uVar6 % 0xb + 1;
    }
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    uVar6 = uVar6 >> 2 ^ uVar6;
    uVar6 = uVar6 << 7 ^ uVar6;
    local_14 = (uVar6 >> 9 ^ uVar6) % 5;
    if (local_14 == 3) {
      local_14 = 4;
    }
  }
  fVar10 = 0.08;
  local_c = 0.08;
  uVar12 = 0x7eb2f9;
  iVar7 = FUN_0082d030(0xffffffff);
  if (iVar1 == 5) {
    if ((*(byte *)(*(int *)(in_ECX + 4) + 0x44) & 1) == 0) {
      switch(*(undefined4 *)(in_ECX + 0x1bb0)) {
      case 6:
        uVar11 = CONCAT44(iVar7,0x14);
        break;
      default:
switchD_007eb334_caseD_7:
        uVar11 = FUN_008206e0();
        break;
      case 8:
      case 0x19:
        uVar11 = CONCAT44(iVar7,0x15);
        break;
      case 0x18:
      case 0x37:
switchD_007eb334_caseD_18:
        uVar11 = CONCAT44(iVar7,0x21);
        break;
      case 0x27:
        uVar11 = CONCAT44(iVar7,0x16);
        break;
      case 0x28:
      case 0x3f:
        uVar11 = CONCAT44(iVar7,0x19);
        break;
      case 0x36:
        uVar11 = CONCAT44(iVar7,0x18);
        break;
      case 0x3e:
        uVar11 = CONCAT44(iVar7,0x1c);
        break;
      case 0x46:
        uVar11 = CONCAT44(iVar7,0x67);
        break;
      case 0x58:
        uVar11 = CONCAT44(iVar7,0x2b);
      }
    }
    else {
      uVar11 = CONCAT44(iVar7,0x25);
    }
  }
  else if ((iVar1 == 6) || (*(char *)(piVar9[0x60c0] + 0x7228) != '\0')) {
    uVar11 = CONCAT44(iVar7,0x26 - (uint)((*(byte *)(*(int *)(in_ECX + 4) + 0x44) & 1) != 0));
  }
  else if (iVar1 == 2) {
    uVar11 = CONCAT44(iVar7,0x23);
  }
  else if (iVar1 == 0xc) {
    uVar11 = CONCAT44(iVar7,0x1e);
  }
  else if (iVar1 == 0xf) {
    uVar11 = CONCAT44(iVar7,0x22);
  }
  else if (iVar1 == 9) {
    uVar11 = CONCAT44(iVar7,0x24);
  }
  else {
    if (iVar1 == 0xe) goto switchD_007eb334_caseD_18;
    if (iVar1 == 7) {
      uVar11 = CONCAT44(iVar7,0x1f);
    }
    else if (iVar1 == 8) {
      uVar11 = CONCAT44(iVar7,0x20);
    }
    else if (iVar1 == 0x1d) {
      uVar11 = CONCAT44(iVar7,0x33);
    }
    else if (iVar1 == 0xb) {
      if ((*(uint *)(*(int *)(in_ECX + 4) + 0x44) >> 3 & 1) == 0) {
LAB_007eb438:
        if (piVar9[0x60c1] == -0xb) {
          uVar11 = CONCAT44(iVar7,0x25);
        }
        else if (iVar1 == 0x18) {
          uVar11 = CONCAT44(iVar7,0x32);
        }
        else if (((iVar1 == 0x10) && (iVar2 = *(int *)(*(int *)(in_ECX + 4) + 0x10), iVar2 != 0)) &&
                (*(int *)(iVar2 + 0x10) == 4)) {
          uVar11 = CONCAT44(iVar7,0x2d);
        }
        else if ((local_8 == 0xd) && (local_14 == 1)) {
          if (((byte)*(undefined4 *)(*(int *)(in_ECX + 4) + 0x44) & 5) == 4) {
            fVar10 = 1.0;
            uVar11 = CONCAT44(iVar7,0x2c);
            local_c = 1.0;
          }
          else {
            uVar11 = CONCAT44(iVar7,piVar9[iVar7 * 0x31 + 0x6273]);
          }
        }
        else {
          if (iVar1 == 0x10) {
            iVar2 = *(int *)(*(int *)(in_ECX + 4) + 0x10);
            if ((iVar2 != 0) && ((iVar2 = *(int *)(iVar2 + 0x10), iVar2 == 2 || (iVar2 == 3))))
            goto switchD_007eb334_caseD_7;
          }
          else if ((iVar1 == 4) && (*(char *)(in_ECX + 1) != '\0')) {
            uVar6 = FUN_006eef60();
            local_10 = (uVar6 & 3) + 0x57;
            piVar9 = DAT_00c71678;
          }
          uVar11 = CONCAT44(iVar7,piVar9[iVar7 * 0x31 + 0x6273]);
        }
      }
      else {
        uVar11 = CONCAT44(iVar7,0x25);
      }
    }
    else {
      if (iVar1 != 0x1b) goto LAB_007eb438;
      uVar11 = CONCAT44(iVar7,0x25);
    }
  }
  uVar6 = (uint)uVar11;
  if ((((piVar9[0x9a72] != 2) && (piVar9[0x9a72] != 3)) && (local_8 == 9)) && (iVar1 != 5)) {
    uVar6 = piVar9[(int)((ulonglong)uVar11 >> 0x20) * 0x31 + 0x6273];
    local_10 = 0;
  }
  uVar13 = 0x7eb550;
  cVar5 = FUN_0074e9b0();
  if (cVar5 != '\0') {
    if (DAT_00c71678[0x60c1] != -10) {
      fVar10 = 1.0;
      local_c = 1.0;
    }
    uVar6 = 0;
    local_10 = 0;
    if (DAT_00c71678[0x60c1] != -10) {
      uVar6 = 0x34;
    }
  }
  if (DAT_00c71678[0x60c3] == 2) {
    uVar6 = 0x45;
    local_10 = 0;
  }
  else {
    uVar13 = 0x7eb59e;
    cVar5 = FUN_0074ef70();
    if (((cVar5 == '\0') || (DAT_00c71678[0x60c3] != 1)) ||
       ((iVar1 == 5 || ((iVar1 == 6 || (*(char *)(DAT_00c71678[0x60c0] + 0x7228) != '\0')))))) {
      uVar13 = 0x7eb5df;
      cVar5 = FUN_0074efd0();
      if ((cVar5 == '\0') || (DAT_00c71678[0x60c3] != 1)) {
        if (((0 < *DAT_00c71678) && (*DAT_00c71678 < 7)) && ((DAT_00c71678[0x9953] & 0x10000U) != 0)
           ) {
          uVar6 = 0x76;
          local_10 = 0;
        }
      }
      else {
        local_10 = 0;
        uVar6 = (DAT_00c71678[0x60e7] & 0x400000U | 0x1d000000) >> 0x16;
      }
    }
    else {
      uVar6 = (iVar7 == 0x1c) + 0x72;
      local_10 = 0;
    }
  }
  iVar1 = DAT_00c7169c;
  piVar9 = (int *)(DAT_00c7169c + 0x29fbc);
  uVar3 = *(uint *)(DAT_00c7169c + 0x2a2c8);
  uVar8 = *(uint *)(DAT_00c7169c + 0x2a2cc);
  if (*(uint *)(DAT_00c7169c + 0x2a2cc) == 0) {
    uVar8 = uVar3;
  }
  if (uVar3 == 0x68) {
    if (uVar6 == 0x72) {
LAB_007eb66b:
      fVar10 = 0.008;
      local_c = 0.008;
LAB_007eb678:
      if (uVar3 == 0x41) {
        local_c = 0.01;
      }
      else if (uVar3 == 0x2d) {
        local_c = 1.0;
      }
      else if ((uVar3 == 0x5f) || (uVar3 == 0x40)) {
        if ((-1 < (int)uVar6) &&
           ((int)uVar6 <
            (*(int *)(DAT_00c7169c + 0x2a2dc) - *(int *)(DAT_00c7169c + 0x2a2d8)) / 0x60)) {
          *(uint *)(DAT_00c7169c + 0x2a2cc) = uVar6;
        }
        goto LAB_007eb7d5;
      }
    }
  }
  else {
    if (uVar3 != 0x72) goto LAB_007eb678;
    if (uVar6 == 0x68) goto LAB_007eb66b;
  }
  if (local_10 == 0) {
    if (((uVar8 == 0) && (uVar3 != uVar6)) || (uVar8 != uVar6)) {
      if (uVar6 == 0) {
        piVar9[*piVar9 * 0x61 + 0x5f] = 0;
        piVar9[*piVar9 * 0x61 + 0x60] = 0x3da3d70a;
        *(undefined4 *)(iVar1 + 0x2a2cc) = 0;
      }
      else if (local_c < 1.0) {
        FUN_007e1e70(uVar6,local_c);
      }
      else {
        fVar10 = *(float *)(DAT_00c7169c + 0x2a354);
        FUN_007e1d50(uVar6,fVar10);
      }
      *(undefined4 *)(iVar1 + 0x2a304) = 0;
      *(undefined4 *)(iVar1 + 0x2a320) = 0xffffff9c;
    }
  }
  else {
    FUN_007e2580(local_10,uVar12,uVar13);
    if ((uVar6 != 0) && (((uVar8 == 0 && (uVar3 != uVar6)) || (uVar8 != uVar6)))) {
      if (local_c < 1.0) {
        fVar10 = local_c;
        FUN_007e1e70(uVar6,local_c);
      }
      else {
        fVar10 = *(float *)(DAT_00c7169c + 0x2a354);
        FUN_007e1d50(uVar6,fVar10);
      }
    }
  }
LAB_007eb7d5:
  FUN_007ea2d0();
  *(float *)(DAT_00c7169c + 0x2a2d4) = fVar10;
  return;
}

