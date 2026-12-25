/* Static decompiler output; not original source. Address 0x0040d000 */

void FUN_0040d000(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  if (0xfff < param_2) {
    iVar1 = *(int *)(param_1 + -4);
    param_2 = param_2 + 0x23;
    if (0x1f < (param_1 - iVar1) - 4U) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  FUN_00aef15c(iVar1,param_2);
  return;
}

