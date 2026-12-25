/* Static decompiler output; not original source. Address 0x008d2810 */

void FUN_008d2810(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  int *in_EDX;
  
  do {
    if (in_ECX == in_EDX) {
      return;
    }
    iVar1 = *in_ECX;
    if (iVar1 != 0) {
      uVar3 = in_ECX[2] - iVar1 & 0xfffffffc;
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
    in_ECX = in_ECX + 3;
  } while( true );
}

