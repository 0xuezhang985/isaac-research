/* Static decompiler output; not original source. Address 0x00af43ff */

void Unwind_00af43ff(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x144) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x144) = *(uint *)(unaff_EBP + -0x144) & 0xfffffffd;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

