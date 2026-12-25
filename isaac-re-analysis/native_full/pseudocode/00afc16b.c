/* Static decompiler output; not original source. Address 0x00afc16b */

void Unwind_00afc16b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x18) & 8) != 0) {
    *(uint *)(unaff_EBP + -0x18) = *(uint *)(unaff_EBP + -0x18) & 0xfffffff7;
    FUN_008ea350();
    return;
  }
  return;
}

