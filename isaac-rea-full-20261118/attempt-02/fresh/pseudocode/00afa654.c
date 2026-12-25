/* Static decompiler output; not original source. Address 0x00afa654 */

void Unwind_00afa654(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0xf4) & 0x20) != 0) {
    *(uint *)(unaff_EBP + -0xf4) = *(uint *)(unaff_EBP + -0xf4) & 0xffffffdf;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

