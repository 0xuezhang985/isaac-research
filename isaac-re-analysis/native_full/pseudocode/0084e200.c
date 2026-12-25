/* Static decompiler output; not original source. Address 0x0084e200 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0084e200(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int *in_ECX;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *piVar3;
  int iVar4;
  undefined8 local_3c;
  undefined2 local_34;
  undefined1 local_32;
  undefined1 local_31;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b03085;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (in_ECX[1] != 0) {
    in_ECX[0x12] = param_1;
    local_24 = uVar2;
    if (*in_ECX == 0) {
      puStack_20 = &stack0xfffffffc;
      FUN_0084ea90(0);
      piVar3 = extraout_ECX;
      puVar1 = puStack_20;
    }
    else {
      piVar3 = in_ECX;
      puVar1 = &stack0xfffffffc;
      if (*in_ECX == 1) {
        FUN_0084eb10(0,param_2);
        piVar3 = extraout_ECX_00;
        puVar1 = puStack_20;
      }
    }
    puStack_20 = puVar1;
    FUN_00856840(piVar3,uVar2);
    in_ECX[9] = in_ECX[8];
    local_28 = 0xf;
    local_2c = 6;
    local_3c = CONCAT17(local_3c._7_1_,0x646565705320);
    local_14 = 0;
    FUN_0084dc00(&local_3c);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar2 = local_28 + 1;
      iVar4 = (int)local_3c;
      if (0xfff < uVar2) {
        iVar4 = *(int *)((int)local_3c + -4);
        uVar2 = local_28 + 0x24;
        if (0x1f < ((int)local_3c - iVar4) - 4U) goto LAB_0084e572;
      }
      FUN_00aef15c(iVar4,uVar2);
    }
    local_28 = 0xf;
    local_2c = 6;
    local_3c = CONCAT17(local_3c._7_1_,0x737261655420);
    local_14 = 1;
    FUN_0084dc00(&local_3c);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar2 = local_28 + 1;
      iVar4 = (int)local_3c;
      if (0xfff < uVar2) {
        iVar4 = *(int *)((int)local_3c + -4);
        uVar2 = local_28 + 0x24;
        if (0x1f < ((int)local_3c - iVar4) - 4U) goto LAB_0084e572;
      }
      FUN_00aef15c(iVar4,uVar2);
    }
    local_28 = 0xf;
    local_2c = 7;
    local_3c = 0x6567616d614420;
    local_14 = 2;
    FUN_0084dc00(&local_3c);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar2 = local_28 + 1;
      iVar4 = (int)local_3c;
      if (0xfff < uVar2) {
        iVar4 = *(int *)((int)local_3c + -4);
        uVar2 = local_28 + 0x24;
        if (0x1f < ((int)local_3c - iVar4) - 4U) goto LAB_0084e572;
      }
      FUN_00aef15c(iVar4,uVar2);
    }
    local_28 = 0xf;
    local_2c = 6;
    local_3c = CONCAT17(local_3c._7_1_,0x65676e615220);
    local_14 = 3;
    FUN_0084dc00(&local_3c);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar2 = local_28 + 1;
      iVar4 = (int)local_3c;
      if (0xfff < uVar2) {
        iVar4 = *(int *)((int)local_3c + -4);
        uVar2 = local_28 + 0x24;
        if (0x1f < ((int)local_3c - iVar4) - 4U) goto LAB_0084e572;
      }
      FUN_00aef15c(iVar4,uVar2);
    }
    local_34 = 0x6565;
    local_28 = 0xf;
    local_2c = 0xb;
    local_3c = 0x705320746f685320;
    local_32 = 100;
    local_31 = 0;
    local_14 = 4;
    FUN_0084dc00(&local_3c);
    local_14 = 0xffffffff;
    if (0xf < local_28) {
      uVar2 = local_28 + 1;
      iVar4 = (int)local_3c;
      if (0xfff < uVar2) {
        iVar4 = *(int *)((int)local_3c + -4);
        uVar2 = local_28 + 0x24;
        if (0x1f < ((int)local_3c - iVar4) - 4U) goto LAB_0084e572;
      }
      FUN_00aef15c(iVar4,uVar2);
    }
    local_28 = 0xf;
    local_2c = 5;
    local_3c = CONCAT26(local_3c._6_2_,0x6b63754c20);
    local_14 = 5;
    FUN_0084dc00(&local_3c);
    if (0xf < local_28) {
      uVar2 = local_28 + 1;
      iVar4 = (int)local_3c;
      if (0xfff < uVar2) {
        iVar4 = *(int *)((int)local_3c + -4);
        uVar2 = local_28 + 0x24;
        if (0x1f < ((int)local_3c - iVar4) - 4U) {
LAB_0084e572:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar2);
    }
  }
  ExceptionList = local_1c;
  return;
}

