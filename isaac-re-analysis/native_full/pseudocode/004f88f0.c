/* Static decompiler output; not original source. Address 0x004f88f0 */

undefined4 FUN_004f88f0(uint param_1)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  
  if ((int)param_1 < 1) {
    param_1 = 0;
  }
  uVar2 = 0x19;
  if ((int)param_1 < 0x19) {
    uVar2 = param_1;
  }
  uVar1 = 1 << ((byte)uVar2 & 0x1f);
  return CONCAT31((int3)(uVar1 >> 8),(*(uint *)(in_ECX + 0x1839c + (uVar2 >> 5) * 4) & uVar1) != 0);
}

