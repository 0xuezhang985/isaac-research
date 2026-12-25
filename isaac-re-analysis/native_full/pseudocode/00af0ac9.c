/* Static decompiler output; not original source. Address 0x00af0ac9 */

void Unwind_00af0ac9(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x48) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x48) = *(uint *)(unaff_EBP + -0x48) & 0xfffffffd;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

