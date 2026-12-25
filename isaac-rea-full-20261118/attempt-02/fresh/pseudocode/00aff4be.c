/* Static decompiler output; not original source. Address 0x00aff4be */

void Unwind_00aff4be(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x150) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x150) = *(uint *)(unaff_EBP + -0x150) & 0xfffffffd;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

