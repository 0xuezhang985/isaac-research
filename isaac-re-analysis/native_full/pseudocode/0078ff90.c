/* Static decompiler output; not original source. Address 0x0078ff90 */

void FUN_0078ff90(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  short sVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  longlong lVar12;
  int *local_1c;
  int local_18;
  uint local_14;
  undefined1 local_10 [12];
  
  iVar2 = DAT_00c71678;
  if ((*(int *)(DAT_00c71678 + 0x26614) < 2) && (in_ECX != 0)) {
    lVar12 = FUN_004264c0(in_ECX);
    local_1c = (int *)((ulonglong)lVar12 >> 0x20);
    if ((lVar12 != -1) &&
       ((*(int *)(DAT_00c71678 + 0x26614) < 2 && (*(char *)(iVar2 + 0x1c030) == '\0')))) {
      cVar1 = FUN_00425a70(lVar12);
      if (cVar1 == '\0') {
        FUN_004259b0((int)lVar12,local_1c);
      }
      iVar2 = FUN_00426560((int)lVar12,local_1c);
      if (iVar2 != 0) {
        *(float *)(iVar2 + 0x14) = *(float *)(iVar2 + 0x14) - 1.0;
      }
    }
  }
  if (param_1 < 0x12f) {
    if ((param_1 == 0x12e) || (param_1 == 0xc)) {
      FUN_0075e320(0xd,0xffffffff);
    }
    else if (param_1 == 0x51) {
      iVar2 = FUN_00770ca0(0x51,0);
      sVar8 = *(short *)(in_ECX + 0x137e);
      if (iVar2 * 9 < (int)*(short *)(in_ECX + 0x137e)) {
        sVar8 = (short)(iVar2 * 9);
      }
      *(short *)(in_ECX + 0x137e) = sVar8;
    }
  }
  else if (param_1 == 0x2b6) {
    FUN_007d2a40(0xfffffffd);
  }
  iVar2 = FUN_00770ca0(param_1,0);
  if (0 < iVar2) {
    return;
  }
  if (param_1 < 0xfc) {
    if (param_1 == 0xfb) {
switchD_0079018f_caseD_fc:
      iVar2 = FUN_007ad440();
      piVar11 = (int *)(in_ECX + 0x17b8);
      uVar6 = (uint)(*(int *)(in_ECX + 0x17a0) != 0);
      uVar7 = uVar6 + 1;
      if (*(int *)(in_ECX + 0x17a8) == 0) {
        uVar7 = uVar6;
      }
      uVar6 = uVar7 + 1;
      if (*(int *)(in_ECX + 0x17b0) == 0) {
        uVar6 = uVar7;
      }
      uVar7 = uVar6 + 1;
      if (*piVar11 == 0) {
        uVar7 = uVar6;
      }
      iVar2 = uVar7 - iVar2;
      local_18 = iVar2;
      if (0 < iVar2) {
        local_14 = 3;
        do {
          local_1c = piVar11;
          if (iVar2 < 1) break;
          if ((*piVar11 != 0) && (piVar11[1] != 2)) {
            uVar5 = FUN_006eef60();
            iVar2 = *piVar11;
            uVar3 = FUN_00813520(local_10,in_ECX + 0x33c,0x42200000,0,0,0);
            piVar11 = local_1c;
            uVar4 = 0x46;
            if (local_1c[1] == 1) {
              uVar4 = 300;
            }
            FUN_006fe410(5,uVar4,uVar3,&DAT_00c7b640,in_ECX,iVar2,uVar5,0);
            if (local_14 < 3) {
              piVar9 = piVar11 + 2;
              piVar10 = piVar11;
              for (uVar7 = (3 - local_14) * 2 & 0x3ffffffe; piVar11 = local_1c, uVar7 != 0;
                  uVar7 = uVar7 - 1) {
                *piVar10 = *piVar9;
                piVar9 = piVar9 + 1;
                piVar10 = piVar10 + 1;
              }
            }
            iVar2 = local_18 + -1;
            *(undefined4 *)(in_ECX + 0x17b8) = 0;
            *(undefined4 *)(in_ECX + 0x17bc) = 1;
            local_18 = iVar2;
          }
          local_14 = local_14 - 1;
          piVar11 = piVar11 + -2;
          local_1c = piVar11;
        } while (-1 < (int)local_14);
      }
      goto switchD_0079018f_caseD_fd;
    }
    if (param_1 == 0x23) {
switchD_0079018f_caseD_106:
      FUN_0075e320(0xf,0xffffffff);
      goto switchD_0079018f_caseD_fd;
    }
    if (param_1 != 0x8b) goto switchD_0079018f_caseD_fd;
switchD_0079025a_caseD_1ca:
    if (*(int *)(in_ECX + 0x16c4) != 0) {
      uVar3 = FUN_006eef60();
      uVar5 = *(undefined4 *)(in_ECX + 0x16c4);
      uVar4 = FUN_00813520(local_10,in_ECX + 0x33c,0x42200000,0,0,0);
      FUN_006fe410(5,0x15e,uVar4,&DAT_00c7b640,in_ECX,uVar5,uVar3,0);
      *(undefined4 *)(in_ECX + 0x16c4) = 0;
    }
  }
  else {
    if (param_1 < 0x1b8) {
      if (param_1 == 0x1b7) {
        cVar1 = FUN_00771550(0x79,0);
        if (cVar1 != '\0') {
          FUN_007db160();
        }
        goto switchD_0079018f_caseD_fd;
      }
      switch(param_1) {
      case 0xfc:
      case 0x1a0:
        goto switchD_0079018f_caseD_fc;
      case 0x106:
        goto switchD_0079018f_caseD_106;
      case 0x122:
        FUN_005b39d0(&local_1c,param_1,1,0xffffffff,0);
        break;
      case 0x197:
        FUN_009304a0(0x197,1);
        FUN_005b17c0(0x197);
        uVar5 = FUN_007e9020(4);
        *(undefined4 *)(in_ECX + 0x192c) = uVar5;
        if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU)
            < 0x45) {
          FUN_0075d850(0);
        }
        else {
          FUN_0075d850(*(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x44));
        }
      }
      goto switchD_0079018f_caseD_fd;
    }
    switch(param_1) {
    case 0x1c6:
      goto switchD_0079018f_caseD_fc;
    case 0x1ca:
      goto switchD_0079025a_caseD_1ca;
    case 0x1f5:
      FUN_007ce420();
      break;
    case 0x232:
      if ((*(int *)(in_ECX + 0x2ef4) == 0) && (*(int *)(in_ECX + 0x2ef8) == 0)) {
        FUN_007d3e00();
      }
      break;
    case 0x244:
      FUN_008271e0();
    }
  }
switchD_0079018f_caseD_fd:
  iVar2 = FUN_0072fd10(param_1);
  cVar1 = FUN_009305f0(param_1);
  if (((cVar1 != '\0') && (iVar2 != 0)) && (*(char *)(iVar2 + 0xb5) != '\0')) {
    FUN_009304a0(param_1,1);
  }
  return;
}

