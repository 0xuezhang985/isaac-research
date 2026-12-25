/* Static decompiler output; not original source. Address 0x00af43e0 */

void Unwind_00af43e0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x144) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x144) = *(uint *)(unaff_EBP + -0x144) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

