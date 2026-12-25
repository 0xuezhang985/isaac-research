/* Static decompiler output; not original source. Address 0x00afede4 */

void Unwind_00afede4(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0xdc) & 4) != 0) {
    *(uint *)(unaff_EBP + -0xdc) = *(uint *)(unaff_EBP + -0xdc) & 0xfffffffb;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

