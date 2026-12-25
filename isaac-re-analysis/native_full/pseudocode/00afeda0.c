/* Static decompiler output; not original source. Address 0x00afeda0 */

void Unwind_00afeda0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0xdc) & 1) != 0) {
    *(uint *)(unaff_EBP + -0xdc) = *(uint *)(unaff_EBP + -0xdc) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

