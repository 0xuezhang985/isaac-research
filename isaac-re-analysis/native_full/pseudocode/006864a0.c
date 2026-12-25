/* Static decompiler output; not original source. Address 0x006864a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006864a0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint in_stack_00000018;
  undefined1 local_54 [24];
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c [3];
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00af858d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  uVar6 = *(uint *)(in_ECX + 0x70);
  if (*(uint *)(in_ECX + 0x60) < uVar6) {
    uVar4 = *(undefined4 *)(in_ECX + 0x68);
    piVar2 = (int *)(in_ECX + 0x1c);
    if (0xf < *(uint *)(in_ECX + 0x30)) {
      piVar2 = (int *)*piVar2;
    }
    cVar1 = FUN_0040cae0(piVar2,*(undefined4 *)(in_ECX + 0x2c),local_14);
    if (cVar1 != '\0') {
      FUN_006938e0(local_20,uVar4,0,uVar6 - 1,uVar4,0,uVar6);
    }
  }
  uVar6 = *(uint *)(in_ECX + 0x5c);
  if (uVar6 <= *(int *)(in_ECX + 100) + 1U) {
    FUN_006937a0(uVar6);
    uVar6 = *(uint *)(in_ECX + 0x5c);
  }
  uVar7 = uVar6 - 1 & *(uint *)(in_ECX + 0x60);
  *(uint *)(in_ECX + 0x60) = uVar7;
  if (uVar7 == 0) {
    uVar7 = uVar6;
  }
  uVar7 = uVar7 - 1;
  iVar3 = (uVar6 - 1 & uVar7) * 4;
  if (*(int *)(*(int *)(in_ECX + 0x58) + iVar3) == 0) {
    uVar4 = FUN_00a0f4c0(0x18);
    *(undefined4 *)(iVar3 + *(int *)(in_ECX + 0x58)) = uVar4;
  }
  FUN_0040cf50(&param_1);
  *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + 1;
  *(uint *)(in_ECX + 0x60) = uVar7;
  if ((undefined4 *)(in_ECX + 0x54) == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(in_ECX + 0x54);
  }
  *(undefined4 *)(in_ECX + 0x68) = uVar4;
  *(uint *)(in_ECX + 0x70) = uVar7;
  if ((*(int *)(in_ECX + 0x50) != 0) &&
     (*(int *)(*(int *)(*(int *)(in_ECX + 0x44) +
                       (*(int *)(in_ECX + 0x48) - 1U & *(uint *)(in_ECX + 0x4c)) * 4) + 0x10) != 0))
  {
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = 0;
    local_8._0_1_ = 1;
    FUN_0040cf50(local_2c);
    local_3c = 0x96;
    local_38 = 0xffd3d3d3;
    local_34 = 0;
    local_30 = 1;
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_006935c0(local_54);
    if (local_34 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar5 = &DAT_00c7f618;
      }
      else {
        puVar5 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar7 = *(uint *)(local_34 + -4);
      uVar6 = *puVar5;
      *puVar5 = *puVar5 - uVar7;
      puVar5[1] = puVar5[1] - (uint)(uVar6 < uVar7);
      free((void *)(local_34 + -4));
    }
    FUN_0040d040();
    local_8 = local_8 & 0xffffff00;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      iVar3 = local_2c[0];
      if (0xfff < uVar6) {
        iVar3 = *(int *)(local_2c[0] + -4);
        uVar6 = local_18 + 0x24;
        if (0x1f < (local_2c[0] - iVar3) - 4U) goto LAB_006866f9;
      }
      FUN_00aef15c(iVar3,uVar6);
    }
  }
  FUN_00693180();
  if (0xf < in_stack_00000018) {
    uVar6 = in_stack_00000018 + 1;
    iVar3 = param_1;
    if (0xfff < uVar6) {
      iVar3 = *(int *)(param_1 + -4);
      uVar6 = in_stack_00000018 + 0x24;
      if (0x1f < (param_1 - iVar3) - 4U) {
LAB_006866f9:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar6);
  }
  ExceptionList = local_10;
  return;
}

