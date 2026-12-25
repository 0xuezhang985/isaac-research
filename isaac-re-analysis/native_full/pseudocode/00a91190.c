/* Static decompiler output; not original source. Address 0x00a91190 */

void FUN_00a91190(void)

{
  code *pcVar1;
  int in_ECX;
  
  if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
    (**(code **)(in_ECX + 0x4c))();
    return;
  }
  FUN_00a64610();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

