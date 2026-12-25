/* Static decompiler output; not original source. Address 0x009e923b */

void FUN_009e923b(void)

{
  code *pcVar1;
  int unaff_EBP;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_ESI + 0x60) == 0) {
    FUN_009e9262();
    return;
  }
  FUN_009e6e80();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

