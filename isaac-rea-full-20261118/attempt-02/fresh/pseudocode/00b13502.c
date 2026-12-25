/* Static decompiler output; not original source. Address 0x00b13502 */

void Unwind_00b13502(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x18) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x18) = *(uint *)(unaff_EBP + -0x18) & 0xfffffffb;
    FUN_00a23ce0();
    return;
  }
  return;
}

