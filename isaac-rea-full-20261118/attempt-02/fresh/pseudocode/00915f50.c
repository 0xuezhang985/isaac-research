/* Static decompiler output; not original source. Address 0x00915f50 */

void FUN_00915f50(uint param_1)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (0x7fffffff < param_1) {
    FUN_00415bc0();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar2 = *in_ECX;
  uVar3 = in_ECX[2] - iVar2;
  if (0x7fffffff - (uVar3 >> 1) < uVar3) {
    uVar5 = 0x7fffffff;
  }
  else {
    uVar5 = (uVar3 >> 1) + uVar3;
    if (uVar5 < param_1) {
      uVar5 = param_1;
    }
  }
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (0xfff < uVar3) {
      iVar4 = *(int *)(iVar2 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (iVar2 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar3);
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
  }
  iVar2 = FUN_0040cf00();
  *in_ECX = iVar2;
  in_ECX[1] = iVar2;
  in_ECX[2] = iVar2 + uVar5;
  return;
}

