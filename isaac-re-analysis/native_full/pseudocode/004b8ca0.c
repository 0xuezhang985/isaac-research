/* Static decompiler output; not original source. Address 0x004b8ca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b8ca0(void)

{
  undefined4 *puVar1;
  float *pfVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar8;
  uint uVar9;
  float fVar10;
  char *pcVar11;
  undefined8 uStack_48;
  float fStack_40;
  float local_3c;
  int local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  float *local_2c;
  undefined4 *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00af344d;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_38 = 0;
  local_34 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_14 = 0;
  uStack_48 = (ulonglong)(uint)uStack_48;
  fStack_40 = 4.2039e-45;
  local_24 = uVar4;
  FUN_004a11c0(0,(int)&uStack_48 + 4);
  uVar5 = 0;
  uVar9 = (int)local_34 - local_38 >> 3;
  if (uVar9 != 0) {
    do {
      if (*(int *)(local_38 + uVar5 * 8) == 1) {
        piVar3 = (int *)(local_38 + 4 + uVar5 * 8);
        *piVar3 = *piVar3 + 1;
        if (*piVar3 < 0) {
          *(undefined4 *)(local_38 + 4 + uVar5 * 8) = 0;
        }
        goto LAB_004b8d87;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar9);
  }
  uStack_48 = CONCAT44(1,(uint)uStack_48);
  fStack_40 = 1.4013e-45;
  if (local_34 == local_30) {
    FUN_004a11c0(local_34,(int)&uStack_48 + 4);
  }
  else {
    *local_34 = 1;
    local_34[1] = 1;
    local_34 = local_34 + 2;
  }
LAB_004b8d87:
  if (*(char *)(in_ECX + 0xba0) == '\0') {
    uVar5 = 0;
    uVar9 = (int)local_34 - local_38 >> 3;
    if (uVar9 != 0) {
      do {
        if (*(int *)(local_38 + uVar5 * 8) == 2) {
          piVar3 = (int *)(local_38 + 4 + uVar5 * 8);
          *piVar3 = *piVar3 + 1;
          if (*piVar3 < 0) {
            *(undefined4 *)(local_38 + 4 + uVar5 * 8) = 0;
          }
          goto LAB_004b8df1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar9);
    }
    uStack_48 = CONCAT44(2,(uint)uStack_48);
    fStack_40 = 1.4013e-45;
    if (local_34 == local_30) {
      FUN_004a11c0(local_34,(int)&uStack_48 + 4);
    }
    else {
      *local_34 = 2;
      local_34[1] = 1;
      local_34 = local_34 + 2;
    }
  }
LAB_004b8df1:
  uVar4 = FUN_006eef60(uVar4);
  uStack_48 = 0x900000005;
  fStack_40 = 9.80909e-45;
  iVar6 = FUN_0049cbf0(uVar4 | 1,5,9,7);
  iVar7 = FUN_006be840();
  local_28 = (undefined4 *)(*(float *)(iVar7 + 0x33c) - *(float *)(in_ECX + 0x33c));
  local_3c = *(float *)(iVar7 + 0x340) - *(float *)(in_ECX + 0x340);
  fVar10 = (float)local_28 * (float)local_28 + local_3c * local_3c;
  FUN_00435a50();
  if (0.0 < fVar10) {
    local_28 = (undefined4 *)((float)local_28 * (1.0 / fVar10));
    local_3c = local_3c * (1.0 / fVar10);
  }
  *(undefined1 *)(in_ECX + 0xba7) = 1;
  if (iVar6 == 0) {
    fStack_40 = (float)FUN_004b7ee0(extraout_ECX);
    uVar4 = *(uint *)(in_ECX + 0xbfc) & 3;
    iVar6 = *(int *)(*(int *)(in_ECX + 0xbf4) +
                    (*(int *)(in_ECX + 0xbf8) - 1U & *(uint *)(in_ECX + 0xbfc) >> 2) * 4);
    pfVar2 = (float *)(iVar6 + uVar4 * 4);
    if (*(int *)(iVar6 + uVar4 * 4) != 0) {
      local_2c = pfVar2;
      FUN_004cf210(&local_2c);
    }
    *pfVar2 = fStack_40;
    if (fStack_40 != 0.0) {
      FUN_004cdcf0(pfVar2);
    }
    if (-0.2 <= local_3c) {
      if (0.0 <= (float)local_28) {
        pcVar11 = "Attack1Right";
      }
      else {
        pcVar11 = "Attack1Left";
      }
LAB_004b9068:
      FUN_0040a380(pcVar11,0);
    }
    else {
      pcVar11 = "Attack1Left_Back";
      if (0.0 <= (float)local_28) {
        pcVar11 = "Attack1Right_Back";
      }
      FUN_0040a380(pcVar11,0);
      *(undefined1 *)(in_ECX + 0xba7) = 0;
    }
  }
  else {
    if (iVar6 != 1) {
      if (iVar6 == 2) {
        FUN_0040a380(&DAT_00b1d2ec,0);
        *(undefined4 *)(in_ECX + 0xb64) = 9;
        *(undefined1 *)(in_ECX + 0xba0) = 0x96;
      }
      goto LAB_004b9077;
    }
    local_2c = (float *)FUN_004b7ee0(extraout_ECX);
    uVar4 = *(uint *)(in_ECX + 0xbfc) & 3;
    iVar6 = *(int *)(*(int *)(in_ECX + 0xbf4) +
                    (*(int *)(in_ECX + 0xbf8) - 1U & *(uint *)(in_ECX + 0xbfc) >> 2) * 4);
    puVar1 = (undefined4 *)(iVar6 + uVar4 * 4);
    uVar8 = 0;
    if (*(int *)(iVar6 + uVar4 * 4) != 0) {
      local_28 = puVar1;
      FUN_004cf210(&local_28);
      uVar8 = extraout_ECX_00;
    }
    *puVar1 = local_2c;
    if (local_2c != (float *)0x0) {
      FUN_004cdcf0(puVar1);
      uVar8 = extraout_ECX_01;
    }
    local_28 = (undefined4 *)FUN_004b7ee0(uVar8);
    uVar4 = *(int *)(in_ECX + 0xbfc) + 1;
    uVar5 = uVar4 & 3;
    iVar6 = *(int *)(*(int *)(in_ECX + 0xbf4) + (*(int *)(in_ECX + 0xbf8) - 1U & uVar4 >> 2) * 4);
    pfVar2 = (float *)(iVar6 + uVar5 * 4);
    if (*(int *)(iVar6 + uVar5 * 4) != 0) {
      local_2c = pfVar2;
      FUN_004cf210(&local_2c);
    }
    *pfVar2 = (float)local_28;
    if (local_28 != (undefined4 *)0x0) {
      FUN_004cdcf0(pfVar2);
    }
    if (-0.2 <= local_3c) {
      pcVar11 = "Attack1Double";
      goto LAB_004b9068;
    }
    FUN_0040a380("Attack1Double_Back",0);
    *(undefined1 *)(in_ECX + 0xba7) = 0;
  }
  *(undefined4 *)(in_ECX + 0xb64) = 8;
LAB_004b9077:
  *(undefined1 *)(in_ECX + 0xba6) = 0;
  if (local_38 != 0) {
    uVar4 = (int)local_30 - local_38 & 0xfffffff8;
    iVar6 = local_38;
    if (0xfff < uVar4) {
      iVar6 = *(int *)(local_38 + -4);
      uVar4 = uVar4 + 0x23;
      if (0x1f < (local_38 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar4);
  }
  ExceptionList = local_1c;
  return;
}

