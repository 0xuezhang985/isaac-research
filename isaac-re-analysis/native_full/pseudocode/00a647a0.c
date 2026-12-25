/* Static decompiler output; not original source. Address 0x00a647a0 */

void FUN_00a647a0(int param_1)

{
  if (*(FILE **)(param_1 + 0x5c) != (FILE *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a647b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fflush(*(FILE **)(param_1 + 0x5c));
    return;
  }
  return;
}

