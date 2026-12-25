/* Static decompiler output; not original source. Address 0x00b15a30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b15a30(void)

{
  uint uVar1;
  uint uVar2;
  
  if (0xf < DAT_00c35b54) {
    uVar2 = DAT_00c35b54 + 1;
    uVar1 = DAT_00c35b40;
    if (0xfff < uVar2) {
      uVar1 = *(uint *)(DAT_00c35b40 - 4);
      uVar2 = DAT_00c35b54 + 0x24;
      if (0x1f < (DAT_00c35b40 - uVar1) - 4) {
                    /* WARNING: Could not recover jumptable at 0x00b15a5c. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
        _invalid_parameter_noinfo_noreturn();
        return;
      }
    }
    FUN_00aef15c(uVar1,uVar2);
  }
  _DAT_00c35b50 = 0;
  DAT_00c35b54 = 0xf;
  DAT_00c35b40 = DAT_00c35b40 & 0xffffff00;
  return;
}

