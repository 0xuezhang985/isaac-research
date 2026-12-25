/* Static decompiler output; not original source. Address 0x00b092d8 */

void Unwind_00b092d8(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x24) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x24) = *(uint *)(unaff_EBP + -0x24) & 0xfffffffe;
    FUN_008e24c0();
    return;
  }
  return;
}

