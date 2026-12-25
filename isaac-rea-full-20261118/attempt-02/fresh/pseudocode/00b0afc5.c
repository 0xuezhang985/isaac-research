/* Static decompiler output; not original source. Address 0x00b0afc5 */

void Unwind_00b0afc5(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10360) & 0x400) != 0) {
    *(uint *)(unaff_EBP + -0x10360) = *(uint *)(unaff_EBP + -0x10360) & 0xfffffbff;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

