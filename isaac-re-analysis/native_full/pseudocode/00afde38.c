/* Static decompiler output; not original source. Address 0x00afde38 */

void Unwind_00afde38(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x78) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x78) = *(uint *)(unaff_EBP + -0x78) & 0xfffffffb;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

