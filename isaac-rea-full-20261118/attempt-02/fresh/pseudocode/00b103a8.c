/* Static decompiler output; not original source. Address 0x00b103a8 */

void Unwind_00b103a8(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x58) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x58) = *(uint *)(unaff_EBP + -0x58) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

