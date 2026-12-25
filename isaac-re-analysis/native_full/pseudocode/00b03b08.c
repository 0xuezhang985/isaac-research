/* Static decompiler output; not original source. Address 0x00b03b08 */

void Unwind_00b03b08(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x4c) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x4c) = *(uint *)(unaff_EBP + -0x4c) & 0xfffffffb;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

