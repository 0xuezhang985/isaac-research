/* Static decompiler output; not original source. Address 0x00a64610 */

void FUN_00a64610(void)

{
  code *pcVar1;
  int in_ECX;
  
  if (*(code **)(in_ECX + 0x40) != (code *)0x0) {
    (**(code **)(in_ECX + 0x40))();
  }
  FUN_00a64740();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

