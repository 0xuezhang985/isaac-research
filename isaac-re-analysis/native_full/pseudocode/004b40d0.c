/* Static decompiler output; not original source. Address 0x004b40d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b40d0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00af332d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_30 = 0;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_14 = 0;
  local_38 = (undefined4 *)FUN_004b3ec0(local_24);
  iVar3 = 0;
  puVar5 = (undefined4 *)0x0;
  if (*(char *)(local_34 + 0xba5) < '\x01') {
    uStack_44 = CONCAT44(0xe,(undefined4)uStack_44);
    uStack_3c = 10;
    FUN_004a11c0(0,(int)&uStack_44 + 4);
    iVar3 = local_30;
    puVar5 = local_2c;
  }
  if (*(char *)(local_34 + 0xba6) < '\x01') {
    uVar2 = 0;
    uVar4 = (int)puVar5 - iVar3 >> 3;
    if (uVar4 != 0) {
      do {
        if (*(int *)(iVar3 + uVar2 * 8) == 9) {
          piVar1 = (int *)(iVar3 + 4 + uVar2 * 8);
          *piVar1 = *piVar1 + 10;
          if (*piVar1 < 0) {
            *(undefined4 *)(iVar3 + 4 + uVar2 * 8) = 0;
          }
          goto LAB_004b41d2;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar4);
    }
    uStack_44 = CONCAT44(9,(undefined4)uStack_44);
    uStack_3c = 10;
    if (puVar5 == local_28) {
      FUN_004a11c0(puVar5,(int)&uStack_44 + 4);
      iVar3 = local_30;
      puVar5 = local_2c;
    }
    else {
      *puVar5 = 9;
      puVar5[1] = 10;
      local_2c = puVar5 + 2;
      puVar5 = local_2c;
    }
  }
LAB_004b41d2:
  if ((*(char *)(local_34 + 0xba7) < '\x01') && ((undefined4 *)0x2 < local_38)) {
    uVar2 = 0;
    uVar4 = (int)puVar5 - iVar3 >> 3;
    if (uVar4 != 0) {
      do {
        if (*(int *)(iVar3 + uVar2 * 8) == 7) {
          piVar1 = (int *)(iVar3 + 4 + uVar2 * 8);
          *piVar1 = *piVar1 + 10;
          if (*piVar1 < 0) {
            *(undefined4 *)(iVar3 + 4 + uVar2 * 8) = 0;
          }
          goto LAB_004b4249;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar4);
    }
    uStack_44 = CONCAT44(7,(undefined4)uStack_44);
    uStack_3c = 10;
    if (puVar5 == local_28) {
      FUN_004a11c0(puVar5,(int)&uStack_44 + 4);
      iVar3 = local_30;
      puVar5 = local_2c;
    }
    else {
      *puVar5 = 7;
      puVar5[1] = 10;
      local_2c = puVar5 + 2;
      puVar5 = local_2c;
    }
  }
LAB_004b4249:
  uVar2 = 0;
  uVar4 = (int)puVar5 - iVar3 >> 3;
  if (uVar4 != 0) {
    do {
      if (*(int *)(iVar3 + uVar2 * 8) == 3) {
        piVar1 = (int *)(iVar3 + 4 + uVar2 * 8);
        *piVar1 = *piVar1 + 1;
        if (*piVar1 < 0) {
          *(undefined4 *)(iVar3 + 4 + uVar2 * 8) = 0;
        }
        goto LAB_004b42a6;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar4);
  }
  uStack_44 = CONCAT44(3,(undefined4)uStack_44);
  uStack_3c = 1;
  if (puVar5 == local_28) {
    FUN_004a11c0(puVar5,(int)&uStack_44 + 4);
  }
  else {
    *puVar5 = 3;
    puVar5[1] = 1;
    local_2c = puVar5 + 2;
  }
LAB_004b42a6:
  uVar2 = FUN_006eef60();
  uStack_44 = 0x900000005;
  uStack_3c = 7;
  iVar3 = FUN_0049cbf0(uVar2 | 1,5,9,7);
  if (iVar3 == 3) {
    *(undefined2 *)(local_34 + 0x412) = 0;
  }
  else {
    *(undefined2 *)(local_34 + 0x410) = 0xffff;
    *(int *)(local_34 + 0xb64) = iVar3;
    if (iVar3 == 7) {
      FUN_006d81c0();
      if (*(int *)(local_34 + 0x3c0) != 0) {
        local_38 = (undefined4 *)(local_34 + 0x3c0);
        FUN_004cf210(&local_38);
      }
      fVar6 = *(float *)(local_34 + 900) * 0.5;
      *(undefined4 *)(local_34 + 0x3c0) = 0;
      *(char *)(local_34 + 0xba0) =
           (*(float *)(local_34 + 0x380) <= fVar6 && fVar6 != *(float *)(local_34 + 0x380)) + '\x05'
      ;
    }
    *(undefined1 *)(local_34 + 0xba1) = 0;
  }
  if (local_30 != 0) {
    uVar2 = (int)local_28 - local_30 & 0xfffffff8;
    iVar3 = local_30;
    if (0xfff < uVar2) {
      iVar3 = *(int *)(local_30 + -4);
      uVar2 = uVar2 + 0x23;
      if (0x1f < (local_30 - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar2);
  }
  ExceptionList = local_1c;
  return;
}

