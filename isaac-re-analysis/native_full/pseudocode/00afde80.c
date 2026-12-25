/* Static decompiler output; not original source. Address 0x00afde80 */

void Unwind_00afde80(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x3c) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x3c) = *(uint *)(unaff_EBP + -0x3c) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

