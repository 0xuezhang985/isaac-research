/* Static decompiler output; not original source. Address 0x00aff38d */

void Unwind_00aff38d(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x294) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x294) = *(uint *)(unaff_EBP + -0x294) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

