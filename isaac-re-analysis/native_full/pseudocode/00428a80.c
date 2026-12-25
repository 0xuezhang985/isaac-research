/* Static decompiler output; not original source. Address 0x00428a80 */

void FUN_00428a80(uint param_1,char param_2)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  int in_ECX;
  
  if ((int)param_1 < 1) {
    param_1 = 0;
  }
  if ((int)param_1 < 0x19) {
    if (0x19 < param_1) {
      FUN_0042a030();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else {
    param_1 = 0x19;
  }
  puVar1 = (uint *)(in_ECX + 0x1839c + (param_1 >> 5) * 4);
  uVar3 = 1 << ((byte)param_1 & 0x1f);
  if (param_2 == '\0') {
    *puVar1 = ~uVar3 & *puVar1;
    return;
  }
  *puVar1 = *puVar1 | uVar3;
  return;
}

