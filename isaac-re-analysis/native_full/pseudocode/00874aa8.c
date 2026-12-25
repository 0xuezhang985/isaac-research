/* Static decompiler output; not original source. Address 0x00874aa8 */

void FUN_00874aa8(void)

{
  code *pcVar1;
  undefined4 unaff_EBX;
  undefined1 auStack_28 [40];
  
  FUN_0085c080(unaff_EBX,auStack_28);
  FUN_008727d0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

