/* Static decompiler output; not original source. Address 0x007de290 */

void FUN_007de290(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    uVar3 = in_ECX[2] - iVar1 & 0xfffffff0;
    iVar2 = iVar1;
    if (0xfff < uVar3) {
      iVar2 = *(int *)(iVar1 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (iVar1 - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar2,uVar3);
  }
  *in_ECX = param_1;
  in_ECX[1] = param_2 * 0x10 + param_1;
  in_ECX[2] = param_3 * 0x10 + param_1;
  return;
}

