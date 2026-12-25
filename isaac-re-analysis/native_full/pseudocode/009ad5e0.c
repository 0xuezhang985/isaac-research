/* Static decompiler output; not original source. Address 0x009ad5e0 */

int FUN_009ad5e0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_24;
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e100;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = param_1 - *in_ECX;
  iVar7 = (in_ECX[1] - *in_ECX) / 0x44;
  if (iVar7 == 0x3c3c3c3) {
    FUN_00415bc0();
LAB_009ad7d5:
    FUN_0040cee0();
    FUN_009ad500(param_2,local_24);
    FUN_009ad530(param_1,local_18);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  uVar1 = iVar7 + 1;
  uVar5 = (in_ECX[2] - *in_ECX) / 0x44;
  if (0x3c3c3c3 - (uVar5 >> 1) < uVar5) {
    uVar3 = 0x3c3c3c3;
  }
  else {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar3 = uVar1;
    if (uVar1 <= uVar5) {
      uVar3 = uVar5;
    }
    if (0x3c3c3c3 < uVar3) goto LAB_009ad7d5;
  }
  iVar2 = FUN_0040cf00();
  local_8 = 0;
  FUN_009ad580(param_2);
  iVar7 = in_ECX[1];
  iVar4 = *in_ECX;
  if (param_1 == iVar7) {
    FUN_009ad9a0(iVar2);
  }
  else {
    if (iVar4 != param_1) {
      do {
        FUN_009ad580(iVar4);
        iVar4 = extraout_ECX + 0x44;
      } while (iVar4 != param_1);
      iVar7 = in_ECX[1];
    }
    for (; param_1 != iVar7; param_1 = param_1 + 0x44) {
      FUN_009ad580(param_1);
    }
  }
  iVar7 = *in_ECX;
  if (iVar7 != 0) {
    iVar4 = in_ECX[1];
    if (iVar7 != iVar4) {
      do {
        FUN_0040d040();
        iVar7 = iVar7 + 0x44;
      } while (iVar7 != iVar4);
      iVar7 = *in_ECX;
    }
    uVar5 = ((in_ECX[2] - iVar7) / 0x44) * 0x44;
    iVar4 = iVar7;
    if (0xfff < uVar5) {
      iVar4 = *(int *)(iVar7 + -4);
      uVar5 = uVar5 + 0x23;
      if (0x1f < (iVar7 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar5);
  }
  *in_ECX = iVar2;
  in_ECX[1] = iVar2 + uVar1 * 0x44;
  in_ECX[2] = uVar3 * 0x44 + iVar2;
  ExceptionList = local_10;
  return iVar2 + (iVar6 / 0x44) * 0x44;
}

