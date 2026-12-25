/* Static decompiler output; not original source. Address 0x00421720 */

uint FUN_00421720(uint param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = *(uint **)(in_ECX + 0x8ac);
  uVar2 = 1 << ((byte)param_1 & 0x1f);
  if (((puVar1[param_1 >> 5] & uVar2) == 0) &&
     (puVar1 = (uint *)(*(int *)(in_ECX + 0x8bc) + (param_1 >> 5) * 4), (*puVar1 & uVar2) == 0)) {
    return (uint)puVar1 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

