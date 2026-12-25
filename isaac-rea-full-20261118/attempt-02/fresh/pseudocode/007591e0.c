/* Static decompiler output; not original source. Address 0x007591e0 */

void FUN_007591e0(uint param_1)

{
  int in_ECX;
  
  if (((int)param_1 <= *(int *)(in_ECX + 0x134c)) && (-1 < (int)param_1)) {
    *(uint *)(in_ECX + 0x1350) = *(uint *)(in_ECX + 0x1350) & ~(1 << (param_1 >> 1 & 0x1f));
    FUN_007ca7c0(0);
    FUN_007cabc0();
  }
  return;
}

