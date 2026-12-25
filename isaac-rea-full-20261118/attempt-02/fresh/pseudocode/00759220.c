/* Static decompiler output; not original source. Address 0x00759220 */

uint FUN_00759220(uint param_1)

{
  int in_ECX;
  
  if (((((int)param_1 <= *(int *)(in_ECX + 0x134c)) && (0 < (int)param_1)) && ((param_1 & 1) != 0))
     && (param_1 = (int)(param_1 - 1) / 2,
        (*(uint *)(in_ECX + 0x1350) & 1 << ((byte)param_1 & 0x1f)) != 0)) {
    return CONCAT31((int3)(param_1 >> 8),1);
  }
  return param_1 & 0xffffff00;
}

