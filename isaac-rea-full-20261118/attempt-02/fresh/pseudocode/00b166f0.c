/* Static decompiler output; not original source. Address 0x00b166f0 */

void FUN_00b166f0(void)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_00c79884 != 0) {
    uVar2 = DAT_00c7988c - DAT_00c79884 & 0xfffffff8;
    iVar1 = DAT_00c79884;
    if (0xfff < uVar2) {
      iVar1 = *(int *)(DAT_00c79884 + -4);
      uVar2 = uVar2 + 0x23;
      if (0x1f < (DAT_00c79884 - iVar1) - 4U) {
                    /* WARNING: Could not recover jumptable at 0x00b16747. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
        _invalid_parameter_noinfo_noreturn();
        return;
      }
    }
    FUN_00aef15c(iVar1,uVar2);
    DAT_00c79884 = 0;
    DAT_00c79888 = 0;
    DAT_00c7988c = 0;
  }
  return;
}

