/* Static decompiler output; not original source. Address 0x00b16a50 */

void FUN_00b16a50(void)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_00c798c4 != 0) {
    FUN_009ebbf0(DAT_00c798c4);
    uVar2 = DAT_00c798cc - DAT_00c798c4 & 0xfffffff8;
    iVar1 = DAT_00c798c4;
    if (0xfff < uVar2) {
      iVar1 = *(int *)(DAT_00c798c4 + -4);
      uVar2 = uVar2 + 0x23;
      if (0x1f < (DAT_00c798c4 - iVar1) - 4U) {
                    /* WARNING: Could not recover jumptable at 0x00b16abc. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
        _invalid_parameter_noinfo_noreturn();
        return;
      }
    }
    FUN_00aef15c(iVar1,uVar2);
    DAT_00c798c4 = 0;
    DAT_00c798c8 = 0;
    DAT_00c798cc = 0;
  }
  return;
}

