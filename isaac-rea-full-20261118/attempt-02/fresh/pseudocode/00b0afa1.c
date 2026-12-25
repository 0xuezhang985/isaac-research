/* Static decompiler output; not original source. Address 0x00b0afa1 */

void Unwind_00b0afa1(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10360) & 0x100) != 0) {
    *(uint *)(unaff_EBP + -0x10360) = *(uint *)(unaff_EBP + -0x10360) & 0xfffffeff;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

