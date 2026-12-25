/* Static decompiler output; not original source. Address 0x00870f21 */

void FUN_00870f21(void)

{
  code *pcVar1;
  undefined4 unaff_ESI;
  undefined1 auStack_28 [40];
  
  FUN_0085c080(unaff_ESI,auStack_28);
  FUN_008727d0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

