/* Static decompiler output; not original source. Address 0x0069d9d0 */

void FUN_0069d9d0(uint param_1)

{
  uint *puVar1;
  code *pcVar2;
  int in_ECX;
  
  if (param_1 < 0xe) {
    puVar1 = (uint *)(in_ECX + (param_1 >> 5) * 4);
    *puVar1 = *puVar1 | 1 << ((byte)param_1 & 0x1f);
    return;
  }
  FUN_0042a030();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

