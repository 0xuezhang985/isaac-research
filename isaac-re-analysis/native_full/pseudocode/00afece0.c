/* Static decompiler output; not original source. Address 0x00afece0 */

void Unwind_00afece0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x38) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x38) = *(uint *)(unaff_EBP + -0x38) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

