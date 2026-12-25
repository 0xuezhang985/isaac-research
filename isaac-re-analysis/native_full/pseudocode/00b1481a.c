/* Static decompiler output; not original source. Address 0x00b1481a */

void Unwind_00b1481a(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0xa8) & 1) != 0) {
    *(uint *)(unaff_EBP + -0xa8) = *(uint *)(unaff_EBP + -0xa8) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

