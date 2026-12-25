/* Static decompiler output; not original source. Address 0x004bcc70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_004bcc70(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uStack_3c;
  int *piStack_34;
  int local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_00af350d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  uVar6 = param_1 + *(int *)(in_ECX + 0xbfc);
  uVar8 = uVar6 >> 2;
  uVar6 = uVar6 & 3;
  puVar2 = &stack0xfffffffc;
  if (*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) + (*(int *)(in_ECX + 0xbf8) - 1U & uVar8) * 4) +
              uVar6 * 4) != 0) {
    piStack_34 = *(int **)(in_ECX + 0xbfc);
    (**(code **)(**(int **)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                    (*(int *)(in_ECX + 0xbf8) - 1U & uVar8) * 4) + uVar6 * 4) + 0x28
                ))(local_24);
    puVar2 = puStack_20;
  }
  puStack_20 = puVar2;
  local_30 = 0;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_14 = 0;
  uStack_3c = (ulonglong)(uint)uStack_3c;
  piStack_34 = (int *)0x6;
  FUN_004a11c0(0,(int)&uStack_3c + 4);
  uVar6 = 0;
  uVar8 = (int)local_2c - local_30 >> 3;
  if (uVar8 != 0) {
    do {
      if (*(int *)(local_30 + uVar6 * 8) == 8) {
        piVar5 = (int *)(local_30 + 4 + uVar6 * 8);
        *piVar5 = *piVar5 + 3;
        if (*piVar5 < 0) {
          *(undefined4 *)(local_30 + 4 + uVar6 * 8) = 0;
        }
        goto LAB_004bcda7;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar8);
  }
  uStack_3c = CONCAT44(8,(uint)uStack_3c);
  piStack_34 = (int *)0x3;
  if (local_2c == local_28) {
    FUN_004a11c0(local_2c,(int)&uStack_3c + 4);
  }
  else {
    *local_2c = 8;
    local_2c[1] = 3;
    local_2c = local_2c + 2;
  }
LAB_004bcda7:
  uVar6 = 0;
  uVar8 = (int)local_2c - local_30 >> 3;
  if (uVar8 != 0) {
    do {
      if (*(int *)(local_30 + uVar6 * 8) == 0x10) {
        piVar5 = (int *)(local_30 + 4 + uVar6 * 8);
        *piVar5 = *piVar5 + 1;
        if (*piVar5 < 0) {
          *(undefined4 *)(local_30 + 4 + uVar6 * 8) = 0;
        }
        goto LAB_004bce05;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar8);
  }
  uStack_3c = CONCAT44(0x10,(uint)uStack_3c);
  piStack_34 = (int *)0x1;
  if (local_2c == local_28) {
    FUN_004a11c0(local_2c,(int)&uStack_3c + 4);
  }
  else {
    *local_2c = 0x10;
    local_2c[1] = 1;
    local_2c = local_2c + 2;
  }
LAB_004bce05:
  uVar6 = FUN_006eef60();
  uStack_3c = 0x900000005;
  piStack_34 = (int *)&DAT_00000007;
  iVar3 = FUN_0049cbf0(uVar6 | 1,5,9,7);
  iVar7 = DAT_00c34c00;
  iVar9 = DAT_00c34c04;
  iVar10 = DAT_00c34c08;
  iVar11 = DAT_00c34c0c;
  if ((iVar3 != 8) &&
     (iVar7 = DAT_00c34b90, iVar9 = DAT_00c34b94, iVar10 = DAT_00c34b98, iVar11 = DAT_00c34b9c,
     iVar3 != 0x10)) {
    iVar7 = 0;
    iVar9 = 0;
    iVar10 = 0;
    iVar11 = 0;
  }
  uVar4 = FUN_006eef60();
  piVar5 = (int *)FUN_00428b20(4,iVar3,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar4);
  *(undefined1 *)((int)piVar5 + 0x171) = 0;
  piVar5[0x62] = 0;
  piVar5[0x61] = 0;
  if (piVar5[0xef] != 0) {
    piStack_34 = piVar5 + 0xef;
    FUN_004cf210(&piStack_34);
  }
  piVar5[0xef] = in_ECX;
  if (in_ECX != 0) {
    FUN_004cdcf0(piVar5 + 0xef);
  }
  piVar5[0x5a] = piVar5[0x5a] | 0x20;
  piVar5[0x5b] = piVar5[0x5b];
  piVar5[0x104] = 0x23;
  piVar5[0x105] = 0x23;
  piVar5[0x10e] = iVar7;
  piVar5[0x10f] = iVar9;
  piVar5[0x110] = iVar10;
  piVar5[0x111] = iVar11;
  *(undefined1 *)((int)piVar5 + 0x463) = 1;
  (**(code **)(*piVar5 + 0xc))();
  piStack_34 = *(int **)(in_ECX + 0xbfc);
  uVar6 = param_1 + (int)piStack_34 & 3;
  iVar7 = *(int *)(*(int *)(in_ECX + 0xbf4) +
                  ((uint)(param_1 + (int)piStack_34) >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4);
  piVar1 = (int *)(iVar7 + uVar6 * 4);
  if (*(int *)(iVar7 + uVar6 * 4) != 0) {
    piStack_34 = piVar1;
    FUN_004cf210(&piStack_34);
  }
  *piVar1 = (int)piVar5;
  FUN_004cdcf0(piVar1);
  if (local_30 != 0) {
    uVar6 = (int)local_28 - local_30 & 0xfffffff8;
    iVar7 = local_30;
    if (0xfff < uVar6) {
      iVar7 = *(int *)(local_30 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (local_30 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar7,uVar6);
  }
  ExceptionList = local_1c;
  return piVar5;
}

