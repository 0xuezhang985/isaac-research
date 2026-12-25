/* Static decompiler output; not original source. Address 0x00afa768 */

void Unwind_00afa768(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0xa4) & 1) != 0) {
    *(uint *)(unaff_EBP + -0xa4) = *(uint *)(unaff_EBP + -0xa4) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

