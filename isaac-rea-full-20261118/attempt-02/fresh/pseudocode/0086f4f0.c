/* Static decompiler output; not original source. Address 0x0086f4f0 */

uint FUN_0086f4f0(uint param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 < 0x4a) {
    uVar1 = 1 << ((byte)param_1 & 0x1f);
    return CONCAT31((int3)(uVar1 >> 8),(*(uint *)(*DAT_00c71690 + (param_1 >> 5) * 4) & uVar1) != 0)
    ;
  }
  return in_EAX & 0xffffff00;
}

