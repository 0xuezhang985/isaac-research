/* Static decompiler output; not original source. Address 0x00b0b00d */

void Unwind_00b0b00d(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10360) & 0x4000) != 0) {
    *(uint *)(unaff_EBP + -0x10360) = *(uint *)(unaff_EBP + -0x10360) & 0xffffbfff;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

