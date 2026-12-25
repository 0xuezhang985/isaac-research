/* Static decompiler output; not original source. Address 0x00b057d0 */

void Unwind_00b057d0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x80) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x80) = *(uint *)(unaff_EBP + -0x80) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

