/* Static decompiler output; not original source. Address 0x00685f10 */

void FUN_00685f10(uint param_1)

{
  uint *puVar1;
  code *pcVar2;
  
  if (param_1 < 0xe) {
    puVar1 = (uint *)(DAT_00c71678 + 0x26544 + (param_1 >> 5) * 4);
    *puVar1 = *puVar1 ^ 1 << (param_1 & 0x1f);
    return;
  }
  FUN_0042a030();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

