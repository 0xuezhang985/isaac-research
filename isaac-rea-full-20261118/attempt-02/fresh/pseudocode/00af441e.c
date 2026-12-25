/* Static decompiler output; not original source. Address 0x00af441e */

void Unwind_00af441e(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x144) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x144) = *(uint *)(unaff_EBP + -0x144) & 0xfffffffb;
    thunk_FUN_0040d040();
    return;
  }
  return;
}

