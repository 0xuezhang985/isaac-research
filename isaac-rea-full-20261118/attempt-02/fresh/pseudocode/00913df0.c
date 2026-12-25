/* Static decompiler output; not original source. Address 0x00913df0 */

void FUN_00913df0(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  
  if (*in_ECX != 0) {
    FUN_00915be0(*in_ECX);
    iVar1 = *in_ECX;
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
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
  }
  return;
}

