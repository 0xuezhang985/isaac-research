/* Static decompiler output; not original source. Address 0x0058e680 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0058e680(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *local_68;
  uint local_64;
  undefined8 uStack_60;
  float fStack_58;
  int local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  float local_44;
  float local_40 [7];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00af55ad;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  puVar10 = (undefined4 *)0x0;
  local_40[5] = 1.68156e-44;
  local_40[1] = 4.2039e-45;
  local_40[2] = 1.12104e-44;
  local_40[3] = 1.26117e-44;
  local_40[4] = 1.4013e-44;
  local_40[6] = 8.40779e-45;
  local_50 = (undefined4 *)0x0;
  local_4c = (undefined4 *)0x0;
  local_48 = (undefined4 *)0x0;
  local_14 = 0;
  local_24 = uVar2;
  FUN_0058e490(local_40,&local_44,&fStack_58);
  iVar3 = FUN_0058e590(uVar2);
  local_68 = (undefined4 *)0x0;
  FUN_0041af60(&local_64,3,0xffffffff,0xffffffff,0,0);
  fVar7 = 0.0;
  puVar9 = puVar10;
  puVar11 = (undefined4 *)0x0;
  if (fStack_58 != 0.0) {
    do {
      iVar4 = *(int *)((int)uStack_60 + (int)fVar7 * 4);
      if ((iVar4 == 0) || (*(int *)(iVar4 + 0x28) != 3)) {
        iVar4 = 0;
      }
      if (((*(uint *)(iVar4 + 0x168) & 0x100) != 0) &&
         (*(int *)(iVar4 + 0x410) == *(int *)(local_54 + 0xf40))) {
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      fVar7 = (float)((int)fVar7 + 1);
      puVar9 = local_50;
      puVar11 = local_4c;
      local_68 = puVar10;
    } while ((uint)fVar7 < (uint)fStack_58);
  }
  if ((char)local_64 == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar8 = &DAT_00c7f618;
    }
    else {
      puVar8 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if ((int)uStack_60 != 0) {
      uVar6 = *(uint *)((int)uStack_60 + -4);
      uVar2 = *puVar8;
      *puVar8 = *puVar8 - uVar6;
      puVar8[1] = puVar8[1] - (uint)(uVar2 < uVar6);
      free((uint *)((int)uStack_60 + -4));
    }
    local_14 = local_14 & 0xffffff00;
  }
  if ((*(char *)(local_54 + 0xbb9) == '\0') && ((int)local_68 < 2)) {
    fVar5 = (float)((int)local_68 * -0x21 + 100);
    fVar7 = 0.0;
    if (0 < (int)fVar5) {
      fVar7 = fVar5;
    }
    if (0 < (int)fVar7) {
      uStack_60 = CONCAT44(1,(int)uStack_60);
      fStack_58 = fVar7;
      FUN_004a11c0(0,(int)&uStack_60 + 4);
      puVar9 = local_50;
      puVar11 = local_4c;
    }
  }
  if (((*(char *)(local_54 + 0xbbb) == '\0') && ((int)local_44 < 6)) && (0 < (int)local_40[0])) {
    fVar5 = (float)((int)local_40[0] * 0x21 + (int)local_44 * -0xf);
    fVar7 = 1.4013e-45;
    if (1 < (int)fVar5) {
      fVar7 = fVar5;
    }
    local_40[0] = 2.10195e-43;
    if ((int)fVar7 < 0x96) {
      local_40[0] = fVar7;
    }
    uVar2 = 0;
    uVar6 = (int)puVar11 - (int)puVar9 >> 3;
    if (uVar6 != 0) {
      do {
        if (puVar9[uVar2 * 2] == 3) {
          piVar1 = puVar9 + uVar2 * 2 + 1;
          *piVar1 = *piVar1 + (int)local_40[0];
          if (*piVar1 < 0) {
            puVar9[uVar2 * 2 + 1] = 0;
          }
          goto LAB_0058e8af;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar6);
    }
    if (0 < (int)local_40[0]) {
      uStack_60 = CONCAT44(3,(int)uStack_60);
      fStack_58 = local_40[0];
      if (puVar11 == local_48) {
        FUN_004a11c0(puVar11,(int)&uStack_60 + 4);
        puVar9 = local_50;
        puVar11 = local_4c;
      }
      else {
        *puVar11 = 3;
        puVar11[1] = local_40[0];
        local_4c = puVar11 + 2;
        puVar11 = local_4c;
      }
    }
  }
LAB_0058e8af:
  if (*(char *)(local_54 + 0xbbc) == '\0') {
    fVar7 = 4.62428e-44;
    if (0x21 < iVar3 * 0x21) {
      fVar7 = (float)(iVar3 * 0x21);
    }
    local_40[0] = 1.4013e-43;
    if ((int)fVar7 < 100) {
      local_40[0] = fVar7;
    }
    uVar6 = (int)puVar11 - (int)puVar9 >> 3;
    uVar2 = 0;
    if (uVar6 != 0) {
      do {
        if (puVar9[uVar2 * 2] == 4) {
          piVar1 = puVar9 + uVar2 * 2 + 1;
          *piVar1 = *piVar1 + (int)local_40[0];
          if (*piVar1 < 0) {
            puVar9[uVar2 * 2 + 1] = 0;
          }
          goto LAB_0058e94b;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar6);
    }
    if (0 < (int)local_40[0]) {
      uStack_60 = CONCAT44(4,(int)uStack_60);
      fStack_58 = local_40[0];
      if (puVar11 == local_48) {
        FUN_004a11c0(puVar11,(int)&uStack_60 + 4);
        puVar9 = local_50;
        puVar11 = local_4c;
      }
      else {
        *puVar11 = 4;
        puVar11[1] = local_40[0];
        local_4c = puVar11 + 2;
        puVar11 = local_4c;
      }
    }
  }
LAB_0058e94b:
  if ((*(char *)(local_54 + 0xbbd) == '\0') && (local_44 == 0.0)) {
    fStack_58 = *(float *)(local_54 + 0x340);
    iVar3 = *(int *)(DAT_00c71678 + 0x18300);
    fVar7 = *(float *)(iVar3 + 0x1c);
    fVar5 = *(float *)(iVar3 + 0x20);
    fVar13 = fVar7 - 80.0;
    local_40[0] = *(float *)(iVar3 + 0x14);
    fVar14 = local_40[0] + 80.0;
    fVar12 = (fVar5 - *(float *)(iVar3 + 0x18)) * 0.5 + *(float *)(iVar3 + 0x18);
    local_44 = *(float *)(local_54 + 0x33c);
    if (fVar13 == fVar7) {
      FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
    }
    fVar7 = (local_44 - fVar13) / (fVar7 - fVar13);
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    if (1.0 <= fVar7) {
      fVar7 = 1.0;
    }
    if (fVar14 == local_40[0]) {
      FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
    }
    local_44 = (local_44 - fVar14) / (local_40[0] - fVar14);
    if (local_44 <= 0.0) {
      local_44 = 0.0;
    }
    if (1.0 <= local_44) {
      local_44 = 1.0;
    }
    if (fVar12 == fVar5) {
      FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
    }
    uVar6 = (int)puVar11 - (int)puVar9 >> 3;
    uVar2 = 0;
    fVar5 = (fStack_58 - fVar12) / (fVar5 - fVar12);
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
    if (1.0 <= fVar5) {
      fVar5 = 1.0;
    }
    fVar7 = (float)(int)((fVar5 + 0.0 + local_44 + 0.0 + fVar7 + 0.0) * 100.0);
    if (uVar6 != 0) {
      do {
        if (puVar9[uVar2 * 2] == 5) {
          piVar1 = puVar9 + uVar2 * 2 + 1;
          *piVar1 = *piVar1 + (int)fVar7;
          if (*piVar1 < 0) {
            puVar9[uVar2 * 2 + 1] = 0;
          }
          goto LAB_0058eb5f;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar6);
    }
    if (0 < (int)fVar7) {
      uStack_60 = CONCAT44(5,(int)uStack_60);
      fStack_58 = fVar7;
      if (puVar11 == local_48) {
        FUN_004a11c0(puVar11,(int)&uStack_60 + 4);
        puVar9 = local_50;
        puVar11 = local_4c;
      }
      else {
        *puVar11 = 5;
        puVar11[1] = fVar7;
        local_4c = puVar11 + 2;
        puVar11 = local_4c;
      }
    }
LAB_0058eb5f:
    if (puVar9 != puVar11) goto LAB_0058ebbb;
  }
  else if ((int)local_44 < 1) goto LAB_0058eb5f;
  uVar2 = 0;
  uVar6 = (int)puVar11 - (int)puVar9 >> 3;
  if (uVar6 != 0) {
    do {
      if (puVar9[uVar2 * 2] == 0) {
        piVar1 = puVar9 + uVar2 * 2 + 1;
        *piVar1 = *piVar1 + 100;
        if (*piVar1 < 0) {
          puVar9[uVar2 * 2 + 1] = 0;
        }
        goto LAB_0058ebbb;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar6);
  }
  fStack_58 = 1.4013e-43;
  uStack_60 = uStack_60 & 0xffffffff;
  if (puVar11 == local_48) {
    FUN_004a11c0(puVar11,(int)&uStack_60 + 4);
  }
  else {
    *puVar11 = 0;
    puVar11[1] = 100;
    local_4c = puVar11 + 2;
  }
LAB_0058ebbb:
  local_64 = FUN_006eef60();
  local_64 = local_64 | 1;
  uStack_60 = 0x900000005;
  fStack_58 = 9.80909e-45;
  iVar3 = FUN_0049cbf0(local_64,5,9,7);
  if (iVar3 == 0) {
    *(undefined2 *)(local_54 + 0xba2) = 0;
  }
  else {
    fVar7 = local_40[iVar3 + 1];
    *(undefined2 *)(local_54 + 0xba0) = 0xffff;
    *(float *)(local_54 + 0xb64) = fVar7;
  }
  if (local_50 != (undefined4 *)0x0) {
    uVar2 = (int)local_48 - (int)local_50 & 0xfffffff8;
    puVar9 = local_50;
    if (0xfff < uVar2) {
      puVar9 = (undefined4 *)local_50[-1];
      uVar2 = uVar2 + 0x23;
      if (0x1f < (uint)((int)local_50 + (-4 - (int)puVar9))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar9,uVar2);
  }
  ExceptionList = local_1c;
  return;
}

