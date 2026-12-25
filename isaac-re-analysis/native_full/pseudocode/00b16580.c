/* Static decompiler output; not original source. Address 0x00b16580 */

void FUN_00b16580(void)

{
  uint uVar1;
  uint uVar2;
  
  if (0xf < DAT_00c35e14) {
    uVar2 = DAT_00c35e14 + 1;
    uVar1 = DAT_00c35e00;
    if (0xfff < uVar2) {
      uVar1 = *(uint *)(DAT_00c35e00 - 4);
      uVar2 = DAT_00c35e14 + 0x24;
      if (0x1f < (DAT_00c35e00 - uVar1) - 4) {
                    /* WARNING: Could not recover jumptable at 0x00b165d1. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
        _invalid_parameter_noinfo_noreturn();
        return;
      }
    }
    FUN_00aef15c(uVar1,uVar2);
  }
  DAT_00c35e10 = 0;
  DAT_00c35e14 = 0xf;
  DAT_00c35e00 = DAT_00c35e00 & 0xffffff00;
  return;
}

