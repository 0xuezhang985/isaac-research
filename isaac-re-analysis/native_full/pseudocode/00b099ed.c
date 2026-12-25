/* Static decompiler output; not original source. Address 0x00b099ed */

void Unwind_00b099ed(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0xb4) & 2) != 0) {
    *(uint *)(unaff_EBP + -0xb4) = *(uint *)(unaff_EBP + -0xb4) & 0xfffffffd;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

