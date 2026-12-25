/* Static decompiler output; not original source. Address 0x00afedc2 */

void Unwind_00afedc2(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0xdc) & 2) != 0) {
    *(uint *)(unaff_EBP + -0xdc) = *(uint *)(unaff_EBP + -0xdc) & 0xfffffffd;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

