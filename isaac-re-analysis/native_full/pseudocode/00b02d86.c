/* Static decompiler output; not original source. Address 0x00b02d86 */

void Unwind_00b02d86(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x1cc) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x1cc) = *(uint *)(unaff_EBP + -0x1cc) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

