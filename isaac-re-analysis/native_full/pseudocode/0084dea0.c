/* Static decompiler output; not original source. Address 0x0084dea0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0084dea0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *in_ECX;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *piVar2;
  int iVar3;
  undefined8 local_2c;
  undefined2 local_24;
  undefined1 local_22;
  undefined1 local_21;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b03025;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (in_ECX[1] != 0) {
    in_ECX[0x12] = param_1;
    local_14 = uVar1;
    if (*in_ECX == 0) {
      FUN_0084ea90(1);
      piVar2 = extraout_ECX;
    }
    else {
      piVar2 = in_ECX;
      if (*in_ECX == 1) {
        FUN_0084eb10(1,param_2);
        piVar2 = extraout_ECX_00;
      }
    }
    FUN_00856840(piVar2,uVar1);
    in_ECX[9] = in_ECX[8];
    local_18 = 0xf;
    local_1c = 6;
    local_2c = CONCAT17(local_2c._7_1_,0x646565705320);
    local_8 = 0;
    FUN_0084dc00(&local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar1 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar1) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar1 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) goto LAB_0084e1d4;
      }
      FUN_00aef15c(iVar3,uVar1);
    }
    local_18 = 0xf;
    local_1c = 6;
    local_2c = CONCAT17(local_2c._7_1_,0x737261655420);
    local_8 = 1;
    FUN_0084dc00(&local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar1 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar1) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar1 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) goto LAB_0084e1d4;
      }
      FUN_00aef15c(iVar3,uVar1);
    }
    local_18 = 0xf;
    local_1c = 7;
    local_2c = 0x6567616d614420;
    local_8 = 2;
    FUN_0084dc00(&local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar1 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar1) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar1 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) goto LAB_0084e1d4;
      }
      FUN_00aef15c(iVar3,uVar1);
    }
    local_18 = 0xf;
    local_1c = 6;
    local_2c = CONCAT17(local_2c._7_1_,0x65676e615220);
    local_8 = 3;
    FUN_0084dc00(&local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar1 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar1) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar1 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) goto LAB_0084e1d4;
      }
      FUN_00aef15c(iVar3,uVar1);
    }
    local_24 = 0x6565;
    local_18 = 0xf;
    local_1c = 0xb;
    local_2c = 0x705320746f685320;
    local_22 = 100;
    local_21 = 0;
    local_8 = 4;
    FUN_0084dc00(&local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar1 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar1) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar1 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) goto LAB_0084e1d4;
      }
      FUN_00aef15c(iVar3,uVar1);
    }
    local_18 = 0xf;
    local_1c = 5;
    local_2c = CONCAT26(local_2c._6_2_,0x6b63754c20);
    local_8 = 5;
    FUN_0084dc00(&local_2c);
    if (0xf < local_18) {
      uVar1 = local_18 + 1;
      iVar3 = (int)local_2c;
      if (0xfff < uVar1) {
        iVar3 = *(int *)((int)local_2c + -4);
        uVar1 = local_18 + 0x24;
        if (0x1f < ((int)local_2c - iVar3) - 4U) {
LAB_0084e1d4:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar1);
    }
  }
  ExceptionList = local_10;
  return;
}

