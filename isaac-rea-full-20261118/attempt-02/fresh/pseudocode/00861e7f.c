/* Static decompiler output; not original source. Address 0x00861e7f */

void FUN_00861e7f(void)

{
  code *pcVar1;
  undefined4 unaff_EDI;
  undefined1 auStack_28 [40];
  
  FUN_0085c080(unaff_EDI,auStack_28);
  FUN_008727d0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

