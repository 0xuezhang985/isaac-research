/* Static decompiler output; not original source. Address 0x00aff4fc */

void Unwind_00aff4fc(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x150) & 8) != 0) {
    *(uint *)(unaff_EBP + -0x150) = *(uint *)(unaff_EBP + -0x150) & 0xfffffff7;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

