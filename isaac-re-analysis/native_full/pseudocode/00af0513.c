/* Static decompiler output; not original source. Address 0x00af0513 */

void FUN_00af0513(void)

{
  code *pcVar1;
  errno_t eVar2;
  
  eVar2 = _controlfp_s((uint *)0x0,0x10000,0x30000);
  if (eVar2 == 0) {
    return;
  }
  FUN_00af0244(7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

