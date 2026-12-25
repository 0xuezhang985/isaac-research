/* Static decompiler output; not original source. Address 0x00b04450 */

void Unwind_00b04450(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

