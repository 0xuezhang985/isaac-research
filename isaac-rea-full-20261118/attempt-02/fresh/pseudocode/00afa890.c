/* Static decompiler output; not original source. Address 0x00afa890 */

void Unwind_00afa890(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x58) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x58) = *(uint *)(unaff_EBP + -0x58) & 0xfffffffe;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

