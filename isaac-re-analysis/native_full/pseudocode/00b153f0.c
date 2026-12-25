/* Static decompiler output; not original source. Address 0x00b153f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b153f0(void)

{
  uint uVar1;
  uint uVar2;
  
  if (0xf < DAT_00c7f714) {
    uVar2 = DAT_00c7f714 + 1;
    uVar1 = DAT_00c7f700;
    if (0xfff < uVar2) {
      uVar1 = *(uint *)(DAT_00c7f700 - 4);
      uVar2 = DAT_00c7f714 + 0x24;
      if (0x1f < (DAT_00c7f700 - uVar1) - 4) {
                    /* WARNING: Could not recover jumptable at 0x00b1541c. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
        _invalid_parameter_noinfo_noreturn();
        return;
      }
    }
    FUN_00aef15c(uVar1,uVar2);
  }
  _DAT_00c7f710 = 0;
  DAT_00c7f714 = 0xf;
  DAT_00c7f700 = DAT_00c7f700 & 0xffffff00;
  return;
}

