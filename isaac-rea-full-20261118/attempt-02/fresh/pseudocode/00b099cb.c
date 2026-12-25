/* Static decompiler output; not original source. Address 0x00b099cb */

void Unwind_00b099cb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0xb4) & 1) != 0) {
    *(uint *)(unaff_EBP + -0xb4) = *(uint *)(unaff_EBP + -0xb4) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

