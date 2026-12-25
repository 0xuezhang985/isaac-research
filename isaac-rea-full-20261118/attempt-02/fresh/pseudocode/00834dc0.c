/* Static decompiler output; not original source. Address 0x00834dc0 */

int FUN_00834dc0(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b02290;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = *in_ECX;
  iVar2 = (in_ECX[1] - *in_ECX) / 0xc;
  if (iVar2 == 0x15555555) {
    FUN_00415bc0();
LAB_00834f92:
    FUN_0040cee0();
    pcVar1 = (code *)swi(3);
    iVar5 = (*pcVar1)();
    return iVar5;
  }
  uVar7 = (in_ECX[2] - *in_ECX) / 0xc;
  if (0x15555555 - (uVar7 >> 1) < uVar7) {
    uVar6 = 0x15555555;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar6 = iVar2 + 1U;
    if (iVar2 + 1U <= uVar7) {
      uVar6 = uVar7;
    }
    if (0x15555555 < uVar6) goto LAB_00834f92;
  }
  iVar3 = FUN_0040cf00();
  local_8 = 0;
  iVar5 = iVar3 + ((param_1 - iVar5) / 0xc) * 0xc;
  FUN_008350d0(param_2);
  iVar8 = *in_ECX;
  iVar4 = iVar3;
  if (param_1 != in_ECX[1]) {
    FUN_008354f0(iVar3,iVar8);
    iVar4 = iVar5 + 0xc;
  }
  FUN_008354f0(iVar4,iVar8);
  iVar8 = *in_ECX;
  if (iVar8 != 0) {
    iVar4 = in_ECX[1];
    if (iVar8 != iVar4) {
      do {
        FUN_0069dac0();
        iVar8 = iVar8 + 0xc;
      } while (iVar8 != iVar4);
      iVar8 = *in_ECX;
    }
    uVar7 = ((in_ECX[2] - iVar8) / 0xc) * 0xc;
    iVar4 = iVar8;
    if (0xfff < uVar7) {
      iVar4 = *(int *)(iVar8 + -4);
      uVar7 = uVar7 + 0x23;
      if (0x1f < (iVar8 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar7);
  }
  *in_ECX = iVar3;
  in_ECX[1] = iVar3 + (iVar2 * 3 + 3) * 4;
  in_ECX[2] = uVar6 * 0xc + iVar3;
  ExceptionList = local_10;
  return iVar5;
}

