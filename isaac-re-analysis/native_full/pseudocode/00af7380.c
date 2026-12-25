/* Static decompiler output; not original source. Address 0x00af7380 */

void Unwind_00af7380(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x54) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x54) = *(uint *)(unaff_EBP + -0x54) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

