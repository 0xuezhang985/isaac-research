/* Static decompiler output; not original source. Address 0x00b09a0c */

void Unwind_00b09a0c(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0xb4) & 4) != 0) {
    *(uint *)(unaff_EBP + -0xb4) = *(uint *)(unaff_EBP + -0xb4) & 0xfffffffb;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

