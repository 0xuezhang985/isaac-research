/* Static decompiler output; not original source. Address 0x00b094fc */

void Unwind_00b094fc(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x24) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x24) = *(uint *)(unaff_EBP + -0x24) & 0xfffffffd;
    FUN_008eee70();
    return;
  }
  return;
}

