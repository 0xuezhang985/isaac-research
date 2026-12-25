/* Static decompiler output; not original source. Address 0x0069deb0 */

int FUN_0069deb0(int param_1,undefined4 param_2)

{
  undefined **ppuVar1;
  code *pcVar2;
  undefined **ppuVar3;
  int iVar4;
  int *in_ECX;
  undefined **ppuVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af9df0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar9 = *in_ECX;
  ppuVar3 = (undefined **)((in_ECX[1] - iVar9) / 0x168);
  if (ppuVar3 == &PTR_s_SummonLoop4_00b60b60) {
    FUN_00415bc0();
LAB_0069e0ae:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    iVar9 = (*pcVar2)();
    return iVar9;
  }
  ppuVar3 = (undefined **)((int)ppuVar3 + 1);
  uVar7 = (in_ECX[2] - iVar9) / 0x168;
  if ((int)&PTR_s_SummonLoop4_00b60b60 - (uVar7 >> 1) < uVar7) {
    ppuVar5 = &PTR_s_SummonLoop4_00b60b60;
  }
  else {
    ppuVar1 = (undefined **)((uVar7 >> 1) + uVar7);
    ppuVar5 = ppuVar3;
    if (ppuVar3 <= ppuVar1) {
      ppuVar5 = ppuVar1;
    }
    if (&PTR_s_SummonLoop4_00b60b60 < ppuVar5) goto LAB_0069e0ae;
  }
  iVar4 = FUN_0040cf00();
  local_8 = 0;
  iVar6 = ((param_1 - iVar9) / 0x168) * 0x168 + iVar4;
  FUN_0069f560(param_2);
  iVar9 = in_ECX[1];
  iVar8 = *in_ECX;
  if (param_1 == iVar9) {
    for (; iVar8 != iVar9; iVar8 = iVar8 + 0x168) {
      FUN_006a15c0(iVar8);
    }
  }
  else {
    FUN_0069fa30(iVar8,param_1,iVar4);
    FUN_0069fa30(param_1,in_ECX[1],iVar6 + 0x168);
  }
  iVar9 = *in_ECX;
  if (iVar9 != 0) {
    iVar8 = in_ECX[1];
    if (iVar9 != iVar8) {
      do {
        FUN_00698ab0();
        iVar9 = iVar9 + 0x168;
      } while (iVar9 != iVar8);
      iVar9 = *in_ECX;
    }
    uVar7 = ((in_ECX[2] - iVar9) / 0x168) * 0x168;
    iVar8 = iVar9;
    if (0xfff < uVar7) {
      iVar8 = *(int *)(iVar9 + -4);
      uVar7 = uVar7 + 0x23;
      if (0x1f < (iVar9 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar7);
  }
  *in_ECX = iVar4;
  in_ECX[1] = (int)ppuVar3 * 0x168 + iVar4;
  in_ECX[2] = (int)ppuVar5 * 0x168 + iVar4;
  ExceptionList = local_10;
  return iVar6;
}

