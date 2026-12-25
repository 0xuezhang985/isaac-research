/* Static decompiler output; not original source. Address 0x00aff4dd */

void Unwind_00aff4dd(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x150) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x150) = *(uint *)(unaff_EBP + -0x150) & 0xfffffffb;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

