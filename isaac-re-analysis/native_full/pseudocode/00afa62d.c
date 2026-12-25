/* Static decompiler output; not original source. Address 0x00afa62d */

void Unwind_00afa62d(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0xf4) & 8) != 0) {
    *(uint *)(unaff_EBP + -0xf4) = *(uint *)(unaff_EBP + -0xf4) & 0xfffffff7;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

