/* Static decompiler output; not original source. Address 0x00b10700 */

void Unwind_00b10700(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x50) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x50) = *(uint *)(unaff_EBP + -0x50) & 0xfffffffd;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

