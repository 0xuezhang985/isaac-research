/* Static decompiler output; not original source. Address 0x00b17030 */

void FUN_00b17030(void)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_00c79bec != 0) {
    uVar1 = DAT_00c79bf4 - DAT_00c79bec & 0xfffffffc;
    iVar2 = DAT_00c79bec;
    if (0xfff < uVar1) {
      iVar2 = *(int *)(DAT_00c79bec + -4);
      uVar1 = uVar1 + 0x23;
      if (0x1f < (DAT_00c79bec - iVar2) - 4U) {
                    /* WARNING: Could not recover jumptable at 0x00b1705f. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
        _invalid_parameter_noinfo_noreturn();
        return;
      }
    }
    FUN_00aef15c(iVar2,uVar1);
    DAT_00c79bec = 0;
    DAT_00c79bf0 = 0;
    DAT_00c79bf4 = 0;
  }
  return;
}

