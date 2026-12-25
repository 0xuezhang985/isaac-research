/* Static decompiler output; not original source. Address 0x00afc152 */

void Unwind_00afc152(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x18) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x18) = *(uint *)(unaff_EBP + -0x18) & 0xfffffffb;
    FUN_008e24c0();
    return;
  }
  return;
}

