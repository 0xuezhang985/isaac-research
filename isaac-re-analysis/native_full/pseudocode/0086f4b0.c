/* Static decompiler output; not original source. Address 0x0086f4b0 */

void FUN_0086f4b0(uint param_1,char param_2)

{
  uint *puVar1;
  
  if (param_1 < 0x4a) {
    puVar1 = (uint *)(*DAT_00c71690 + (param_1 >> 5) * 4);
    if (param_2 != '\0') {
      *puVar1 = *puVar1 | 1 << (param_1 & 0x1f);
      return;
    }
    *puVar1 = *puVar1 & ~(1 << (param_1 & 0x1f));
  }
  return;
}

