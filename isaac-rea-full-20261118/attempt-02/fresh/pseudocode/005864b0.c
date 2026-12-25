/* Static decompiler output; not original source. Address 0x005864b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005864b0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
  undefined1 *puVar10;
  float fVar11;
  float fVar12;
  undefined8 uStack_74;
  float fStack_6c;
  float local_68;
  int local_64;
  int local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  uint local_54 [13];
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00af541d;
  local_1c = ExceptionList;
  local_54[0xc] = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_54[6] = 3;
  local_54[7] = 8;
  local_54[8] = 10;
  local_54[9] = 10;
  local_54[10] = 0xb;
  local_54[0xb] = 6;
  local_54[0] = 0;
  local_54[1] = 0x5a;
  local_54[2] = 0x5a;
  local_54[3] = 0x36;
  local_54[4] = 0xf;
  local_54[5] = 0x5a;
  local_60 = 0;
  local_5c = (undefined4 *)0x0;
  local_58 = (undefined4 *)0x0;
  local_14 = 0;
  iVar2 = FUN_006be840(local_54[0xc]);
  fVar12 = *(float *)(iVar2 + 0x33c);
  fStack_6c = *(float *)(iVar2 + 0x340);
  iVar2 = FUN_006be840();
  local_68 = *(float *)(iVar2 + 0x360);
  fVar9 = *(float *)(iVar2 + 0x364);
  fVar8 = *(float *)(local_64 + 0x340) - fStack_6c;
  fVar11 = *(float *)(local_64 + 0x33c) - fVar12;
  fVar8 = fVar8 * fVar8 + fVar11 * fVar11;
  FUN_00435a50();
  local_68 = local_68 * fVar8 * 0.1 + fVar12;
  fVar12 = fVar9 * fVar8 * 0.1 + fStack_6c;
  iVar2 = 0;
  puVar7 = (undefined4 *)0x0;
  if (*(char *)(local_64 + 0xbb9) == '\0') {
    fStack_6c = fVar12 - *(float *)(local_64 + 0x340);
    fVar9 = local_68 - *(float *)(local_64 + 0x33c);
    fVar8 = fVar9 * fVar9 + fStack_6c * fStack_6c;
    FUN_00435a50();
    fVar9 = fStack_6c;
    if (0.0 < fVar8) {
      fVar9 = fStack_6c * (1.0 / fVar8);
    }
    if (0.95 < fVar9) {
      uStack_74 = CONCAT44(1,(undefined4)uStack_74);
      fStack_6c = 1.4013e-43;
      FUN_004a11c0(0,(int)&uStack_74 + 4);
      iVar2 = local_60;
      puVar7 = local_5c;
    }
  }
  if ((*(char *)(local_64 + 0xbba) == '\0') &&
     (*(float *)(local_64 + 0x340) <= fVar12 && fVar12 != *(float *)(local_64 + 0x340))) {
    uVar5 = 0;
    uVar6 = (int)puVar7 - iVar2 >> 3;
    if (uVar6 != 0) {
      do {
        if (*(int *)(iVar2 + uVar5 * 8) == 2) {
          piVar1 = (int *)(iVar2 + 4 + uVar5 * 8);
          *piVar1 = *piVar1 + 10;
          if (*piVar1 < 0) {
            *(undefined4 *)(iVar2 + 4 + uVar5 * 8) = 0;
          }
          goto LAB_005866ea;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar6);
    }
    uStack_74 = CONCAT44(2,(undefined4)uStack_74);
    fStack_6c = 1.4013e-44;
    if (puVar7 == local_58) {
      FUN_004a11c0(puVar7,(int)&uStack_74 + 4);
      iVar2 = local_60;
      puVar7 = local_5c;
    }
    else {
      *puVar7 = 2;
      puVar7[1] = 10;
      local_5c = puVar7 + 2;
      puVar7 = local_5c;
    }
  }
LAB_005866ea:
  if ((*(char *)(local_64 + 0xbbb) == '\0') &&
     (*(float *)(local_64 + 0x340) <= fVar12 && fVar12 != *(float *)(local_64 + 0x340))) {
    uVar5 = 0;
    uVar6 = (int)puVar7 - iVar2 >> 3;
    if (uVar6 != 0) {
      do {
        if (*(int *)(iVar2 + uVar5 * 8) == 3) {
          piVar1 = (int *)(iVar2 + 4 + uVar5 * 8);
          *piVar1 = *piVar1 + 10;
          if (*piVar1 < 0) {
            *(undefined4 *)(iVar2 + 4 + uVar5 * 8) = 0;
          }
          goto LAB_0058676a;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar6);
    }
    uStack_74 = CONCAT44(3,(undefined4)uStack_74);
    fStack_6c = 1.4013e-44;
    if (puVar7 == local_58) {
      FUN_004a11c0(puVar7,(int)&uStack_74 + 4);
      iVar2 = local_60;
      puVar7 = local_5c;
    }
    else {
      *puVar7 = 3;
      puVar7[1] = 10;
      local_5c = puVar7 + 2;
      puVar7 = local_5c;
    }
  }
LAB_0058676a:
  if (*(char *)(local_64 + 0xbbc) == '\0') {
    uVar5 = 0;
    uVar6 = (int)puVar7 - iVar2 >> 3;
    if (uVar6 != 0) {
      do {
        if (*(int *)(iVar2 + uVar5 * 8) == 4) {
          piVar1 = (int *)(iVar2 + 4 + uVar5 * 8);
          *piVar1 = *piVar1 + 10;
          if (*piVar1 < 0) {
            *(undefined4 *)(iVar2 + 4 + uVar5 * 8) = 0;
          }
          goto LAB_005867e2;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar6);
    }
    uStack_74 = CONCAT44(4,(undefined4)uStack_74);
    fStack_6c = 1.4013e-44;
    if (puVar7 == local_58) {
      FUN_004a11c0(puVar7,(int)&uStack_74 + 4);
      iVar2 = local_60;
      puVar7 = local_5c;
    }
    else {
      *puVar7 = 4;
      puVar7[1] = 10;
      local_5c = puVar7 + 2;
      puVar7 = local_5c;
    }
  }
LAB_005867e2:
  if (*(char *)(local_64 + 0xbbd) == '\0') {
    uVar5 = 0;
    uVar6 = (int)puVar7 - iVar2 >> 3;
    if (uVar6 != 0) {
      do {
        if (*(int *)(iVar2 + uVar5 * 8) == 5) {
          piVar1 = (int *)(iVar2 + 4 + uVar5 * 8);
          *piVar1 = *piVar1 + 10;
          if (*piVar1 < 0) {
            *(undefined4 *)(iVar2 + 4 + uVar5 * 8) = 0;
          }
          goto LAB_0058684e;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar6);
    }
    uStack_74 = CONCAT44(5,(undefined4)uStack_74);
    fStack_6c = 1.4013e-44;
    if (puVar7 == local_58) {
      FUN_004a11c0(puVar7,(int)&uStack_74 + 4);
      iVar2 = local_60;
      puVar7 = local_5c;
    }
    else {
      *puVar7 = 5;
      puVar7[1] = 10;
      local_5c = puVar7 + 2;
      puVar7 = local_5c;
    }
  }
LAB_0058684e:
  uVar5 = 0;
  uVar6 = (int)puVar7 - iVar2 >> 3;
  if (uVar6 != 0) {
    do {
      if (*(int *)(iVar2 + uVar5 * 8) == 0) {
        piVar1 = (int *)(iVar2 + 4 + uVar5 * 8);
        *piVar1 = *piVar1 + 1;
        if (*piVar1 < 0) {
          *(undefined4 *)(iVar2 + 4 + uVar5 * 8) = 0;
        }
        goto LAB_005868ab;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  fStack_6c = 1.4013e-45;
  uStack_74 = uStack_74 & 0xffffffff;
  if (puVar7 == local_58) {
    FUN_004a11c0(puVar7,(int)&uStack_74 + 4);
  }
  else {
    *puVar7 = 0;
    puVar7[1] = 1;
    local_5c = puVar7 + 2;
  }
LAB_005868ab:
  uVar5 = FUN_006eef60();
  uStack_74 = 0x900000005;
  fStack_6c = 9.80909e-45;
  iVar3 = FUN_0049cbf0(uVar5 | 1,5,9,7);
  iVar2 = local_64;
  if (iVar3 != 0) {
    *(uint *)(local_64 + 0xb64) = local_54[iVar3 + 6];
    *(char *)(local_64 + 3000 + iVar3) = (char)local_54[iVar3];
    *(undefined2 *)(local_64 + 0xba4) = 0xffff;
    *(undefined2 *)(local_64 + 0xba0) = 0xffff;
    *(undefined2 *)(local_64 + 0xba6) = 0;
    switch(iVar3) {
    case 1:
      FUN_0040a380("TrapDown",0);
      break;
    case 2:
      FUN_0040a380("SliceBoth",0);
      break;
    case 3:
      *(undefined2 *)(local_64 + 0xba6) = 1;
      pcVar4 = "SliceLeft";
      if (*(float *)(local_64 + 0x33c) <= local_68 && local_68 != *(float *)(local_64 + 0x33c)) {
        pcVar4 = "SliceRight";
      }
      FUN_0040a380(pcVar4,0);
      break;
    case 4:
      FUN_0040a380("BroccoliAttack",0);
      if (0.5 <= *(float *)(local_64 + 0x380) / *(float *)(local_64 + 900)) {
        *(undefined4 *)(local_64 + 0xbc0) = 1;
      }
      else {
        *(undefined4 *)(local_64 + 0xbc0) = 3;
        pcVar4 = (char *)(local_64 + 3000 + iVar3);
        *pcVar4 = *pcVar4 + -0x6a;
      }
      break;
    case 5:
      FUN_0040a380("HoverStart",0);
      *(undefined2 *)(iVar2 + 0xba0) = 0;
      iVar3 = FUN_006eef60();
      *(float *)(*(int *)(*(int *)(iVar2 + 0xc08) +
                         (*(uint *)(iVar2 + 0xc10) >> 1 & *(int *)(iVar2 + 0xc0c) - 1U) * 4) +
                (*(uint *)(iVar2 + 0xc10) & 1) * 8) =
           (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
           360.0;
      uVar5 = FUN_006eef60();
      if ((uVar5 & 1) == 0) {
        puVar10 = &DAT_bf800000;
      }
      else {
        puVar10 = (undefined1 *)0x3f800000;
      }
      uVar5 = *(int *)(iVar2 + 0xc10) + 1;
      *(float *)(*(int *)(*(int *)(iVar2 + 0xc08) + (*(int *)(iVar2 + 0xc0c) - 1U & uVar5 >> 1) * 4)
                + (uVar5 & 1) * 8) = (float)puVar10 * 12.0;
      uVar5 = *(uint *)(iVar2 + 0xc10);
      local_68 = (float)(uVar5 & 1);
      *(undefined4 *)
       (*(int *)(*(int *)(local_64 + 0xc08) + (uVar5 >> 1 & *(int *)(local_64 + 0xc0c) - 1U) * 4) +
        4 + (int)local_68 * 8) =
           *(undefined4 *)
            (*(int *)(*(int *)(iVar2 + 0xc08) + (*(int *)(iVar2 + 0xc0c) - 1U & uVar5 + 1 >> 1) * 4)
            + (uVar5 + 1 & 1) * 8);
    }
  }
  if (local_60 != 0) {
    uVar5 = (int)local_58 - local_60 & 0xfffffff8;
    iVar2 = local_60;
    if (0xfff < uVar5) {
      iVar2 = *(int *)(local_60 + -4);
      uVar5 = uVar5 + 0x23;
      if (0x1f < (local_60 - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar2,uVar5);
  }
  ExceptionList = local_1c;
  return;
}

