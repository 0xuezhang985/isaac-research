/* Static decompiler output; not original source. Address 0x00afc120 */

void Unwind_00afc120(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x18) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x18) = *(uint *)(unaff_EBP + -0x18) & 0xfffffffe;
    FUN_008e24c0();
    return;
  }
  return;
}

