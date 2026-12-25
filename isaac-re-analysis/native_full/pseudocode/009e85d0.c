/* Static decompiler output; not original source. Address 0x009e85d0 */

void FUN_009e85d0(void)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int *in_EDX;
  int iVar3;
  
  do {
    if (in_ECX == in_EDX) {
      return;
    }
    iVar1 = *in_ECX;
    if (iVar1 != 0) {
      uVar2 = ((in_ECX[2] - iVar1) / 3) * 3;
      iVar3 = iVar1;
      if (0xfff < uVar2) {
        iVar3 = *(int *)(iVar1 + -4);
        uVar2 = uVar2 + 0x23;
        if (0x1f < (iVar1 - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar2);
      *in_ECX = 0;
      in_ECX[1] = 0;
      in_ECX[2] = 0;
    }
    in_ECX = in_ECX + 3;
  } while( true );
}

