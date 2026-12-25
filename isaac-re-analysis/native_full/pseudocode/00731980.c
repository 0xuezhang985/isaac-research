/* Static decompiler output; not original source. Address 0x00731980 */

int FUN_00731980(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar4 = *in_ECX;
  iVar2 = (in_ECX[1] - *in_ECX) / 0xb8;
  if (iVar2 == 0x1642c85) {
    FUN_00415bc0();
LAB_00731af2:
    FUN_0040cee0();
    pcVar1 = (code *)swi(3);
    iVar4 = (*pcVar1)();
    return iVar4;
  }
  uVar6 = (in_ECX[2] - *in_ECX) / 0xb8;
  if (0x1642c85 - (uVar6 >> 1) < uVar6) {
    uVar5 = 0x1642c85;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar5 = iVar2 + 1U;
    if (iVar2 + 1U <= uVar6) {
      uVar5 = uVar6;
    }
    if (0x1642c85 < uVar5) goto LAB_00731af2;
  }
  iVar3 = FUN_0040cf00();
  iVar7 = ((param_1 - iVar4) / 0xb8) * 0xb8 + iVar3;
  FUN_00731870(param_2);
  iVar8 = *in_ECX;
  iVar4 = iVar3;
  if (param_1 != in_ECX[1]) {
    FUN_00732580(iVar3,iVar8);
    iVar4 = iVar7 + 0xb8;
  }
  FUN_00732580(iVar4,iVar8);
  if (*in_ECX != 0) {
    FUN_00731b90(*in_ECX);
    iVar4 = *in_ECX;
    uVar6 = ((in_ECX[2] - iVar4) / 0xb8) * 0xb8;
    iVar8 = iVar4;
    if (0xfff < uVar6) {
      iVar8 = *(int *)(iVar4 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (iVar4 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar6);
  }
  *in_ECX = iVar3;
  in_ECX[1] = (iVar2 + 1) * 0xb8 + iVar3;
  in_ECX[2] = uVar5 * 0xb8 + iVar3;
  return iVar7;
}

