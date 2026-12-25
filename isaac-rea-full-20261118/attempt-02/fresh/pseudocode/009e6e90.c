/* Static decompiler output; not original source. Address 0x009e6e90 */

void FUN_009e6e90(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  FUN_009f3160();
  FUN_009e6e50(param_2);
  FUN_009e6e80();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

