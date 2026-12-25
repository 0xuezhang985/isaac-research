/* Static decompiler output; not original source. Address 0x00aff457 */

void Unwind_00aff457(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x150) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x150) = *(uint *)(unaff_EBP + -0x150) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

