/* Static decompiler output; not original source. Address 0x007e2e40 */

void FUN_007e2e40(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = *in_ECX;
  if (iVar2 != 0) {
    iVar3 = in_ECX[1];
    if (iVar2 != iVar3) {
      do {
        FUN_0040d040();
        FUN_0040d040();
        iVar2 = iVar2 + 0x34;
      } while (iVar2 != iVar3);
      iVar2 = *in_ECX;
    }
    uVar1 = ((in_ECX[2] - iVar2) / 0x34) * 0x34;
    iVar3 = iVar2;
    if (0xfff < uVar1) {
      iVar3 = *(int *)(iVar2 + -4);
      uVar1 = uVar1 + 0x23;
      if (0x1f < (iVar2 - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar1);
  }
  *in_ECX = param_1;
  in_ECX[1] = param_2 * 0x34 + param_1;
  in_ECX[2] = param_3 * 0x34 + param_1;
  return;
}

