/* Static decompiler output; not original source. Address 0x00431760 */

undefined4 FUN_00431760(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = 1 << ((byte)param_1 & 0x1f);
  return CONCAT31((int3)(uVar1 >> 8),(*(uint *)(in_ECX + 0x26544 + (param_1 >> 5) * 4) & uVar1) != 0
                 );
}

