/* Static decompiler output; not original source. Address 0x00b04bb0 */

void Unwind_00b04bb0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffd;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

