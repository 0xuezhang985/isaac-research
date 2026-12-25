/* Static decompiler output; not original source. Address 0x00af7c00 */

void Unwind_00af7c00(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x24) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x24) = *(uint *)(unaff_EBP + -0x24) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

