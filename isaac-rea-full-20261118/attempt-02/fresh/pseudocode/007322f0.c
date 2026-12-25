/* Static decompiler output; not original source. Address 0x007322f0 */

void FUN_007322f0(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar6;
  uint uVar7;
  int extraout_EDX;
  int iVar8;
  
  if (param_1 < 0x2762763) {
    uVar2 = (in_ECX[1] - *in_ECX) / 0x68;
    uVar7 = (in_ECX[2] - *in_ECX) / 0x68;
    if (0x2762762 - (uVar7 >> 1) < uVar7) {
      uVar3 = 0x2762762;
    }
    else {
      uVar7 = (uVar7 >> 1) + uVar7;
      uVar3 = param_1;
      if ((param_1 <= uVar7) && (uVar3 = uVar7, 0x2762762 < uVar7)) goto LAB_00732443;
    }
    iVar4 = FUN_0040cf00();
    iVar5 = uVar2 * 0x68 + iVar4;
    if (param_1 != uVar2) {
      do {
        FUN_00722740();
        iVar5 = extraout_ECX + 0x68;
      } while (extraout_EDX != 1);
    }
    FUN_00731bf0(iVar5);
    iVar5 = in_ECX[1];
    iVar6 = iVar4;
    for (iVar8 = *in_ECX; iVar8 != iVar5; iVar8 = iVar8 + 0x68) {
      FUN_00731c30(iVar8);
      iVar6 = extraout_ECX_00 + 0x68;
    }
    FUN_00731bf0(iVar6);
    if (*in_ECX != 0) {
      FUN_00731bf0(*in_ECX);
      iVar5 = *in_ECX;
      uVar7 = ((in_ECX[2] - iVar5) / 0x68) * 0x68;
      iVar8 = iVar5;
      if (0xfff < uVar7) {
        iVar8 = *(int *)(iVar5 + -4);
        uVar7 = uVar7 + 0x23;
        if (0x1f < (iVar5 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar8,uVar7);
    }
    *in_ECX = iVar4;
    in_ECX[1] = param_1 * 0x68 + iVar4;
    in_ECX[2] = uVar3 * 0x68 + iVar4;
    return;
  }
  FUN_00415bc0();
LAB_00732443:
  FUN_0040cee0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

