/* Static decompiler output; not original source. Address 0x004b7ee0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_004b7ee0(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *local_44;
  uint local_40;
  undefined8 uStack_3c;
  int iStack_34;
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
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_30 = 0;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_14 = 0;
  uStack_3c = (ulonglong)(uint)uStack_3c;
  iStack_34 = 6;
  local_24 = uVar2;
  FUN_004a11c0(0,(int)&uStack_3c + 4);
  uVar3 = 0;
  uVar7 = (int)local_2c - local_30 >> 3;
  if (uVar7 != 0) {
    do {
      if (*(int *)(local_30 + uVar3 * 8) == 8) {
        piVar1 = (int *)(local_30 + 4 + uVar3 * 8);
        *piVar1 = *piVar1 + 3;
        if (*piVar1 < 0) {
          *(undefined4 *)(local_30 + 4 + uVar3 * 8) = 0;
        }
        goto LAB_004b7fc7;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar7);
  }
  uStack_3c = CONCAT44(8,(uint)uStack_3c);
  iStack_34 = 3;
  if (local_2c == local_28) {
    FUN_004a11c0(local_2c,(int)&uStack_3c + 4);
  }
  else {
    *local_2c = 8;
    local_2c[1] = 3;
    local_2c = local_2c + 2;
  }
LAB_004b7fc7:
  uVar3 = 0;
  uVar7 = (int)local_2c - local_30 >> 3;
  if (uVar7 != 0) {
    do {
      if (*(int *)(local_30 + uVar3 * 8) == 0x10) {
        piVar1 = (int *)(local_30 + 4 + uVar3 * 8);
        *piVar1 = *piVar1 + 1;
        if (*piVar1 < 0) {
          *(undefined4 *)(local_30 + 4 + uVar3 * 8) = 0;
        }
        goto LAB_004b8025;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar7);
  }
  uStack_3c = CONCAT44(0x10,(uint)uStack_3c);
  iStack_34 = 1;
  if (local_2c == local_28) {
    FUN_004a11c0(local_2c,(int)&uStack_3c + 4);
  }
  else {
    *local_2c = 0x10;
    local_2c[1] = 1;
    local_2c = local_2c + 2;
  }
LAB_004b8025:
  local_40 = FUN_006eef60(uVar2);
  local_40 = local_40 | 1;
  uStack_3c = 0x900000005;
  iStack_34 = 7;
  iVar4 = FUN_0049cbf0(local_40,5,9,7);
  local_14 = 0xffffffff;
  iStack_34 = iVar4;
  if (local_30 != 0) {
    uVar2 = (int)local_28 - local_30 & 0xfffffff8;
    iVar6 = local_30;
    if (0xfff < uVar2) {
      iVar6 = *(int *)(local_30 + -4);
      uVar2 = uVar2 + 0x23;
      if (0x1f < (local_30 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar6,uVar2);
  }
  uVar5 = FUN_006eef60();
  iVar4 = FUN_00428b20(4,iVar4,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar5);
  piVar1 = (int *)(iVar4 + 0x3bc);
  *(undefined1 *)(iVar4 + 0x171) = 0;
  *(undefined4 *)(iVar4 + 0x188) = 0;
  *(undefined4 *)(iVar4 + 0x184) = 0;
  *(undefined4 *)(iVar4 + 0x410) = 0x23;
  *(undefined4 *)(iVar4 + 0x414) = 0x23;
  if (*(int *)(iVar4 + 0x3bc) != 0) {
    local_44 = piVar1;
    FUN_004cf210(&local_44);
  }
  *piVar1 = in_ECX;
  if (in_ECX != 0) {
    FUN_004cdcf0(piVar1);
  }
  uVar5 = DAT_00c34c00;
  uVar8 = DAT_00c34c04;
  uVar9 = DAT_00c34c08;
  uVar10 = DAT_00c34c0c;
  if ((iStack_34 == 8) ||
     (uVar5 = DAT_00c34b90, uVar8 = DAT_00c34b94, uVar9 = DAT_00c34b98, uVar10 = DAT_00c34b9c,
     iStack_34 == 0x10)) {
    *(undefined1 *)(iVar4 + 0x463) = 1;
    *(undefined4 *)(iVar4 + 0x438) = uVar5;
    *(undefined4 *)(iVar4 + 0x43c) = uVar8;
    *(undefined4 *)(iVar4 + 0x440) = uVar9;
    *(undefined4 *)(iVar4 + 0x444) = uVar10;
  }
  *(uint *)(iVar4 + 0x168) = *(uint *)(iVar4 + 0x168) | 0x20;
  *(undefined4 *)(iVar4 + 0x16c) = *(undefined4 *)(iVar4 + 0x16c);
  ExceptionList = local_1c;
  return iVar4;
}

