/* Static decompiler output; not original source. Address 0x00b092f1 */

void Unwind_00b092f1(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x24) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x24) = *(uint *)(unaff_EBP + -0x24) & 0xfffffffd;
    FUN_008ea350();
    return;
  }
  return;
}

