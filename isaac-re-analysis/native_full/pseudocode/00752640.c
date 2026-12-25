/* Static decompiler output; not original source. Address 0x00752640 */

int * FUN_00752640(int *param_1)

{
  uint *puVar1;
  int *in_ECX;
  uint uVar2;
  
  puVar1 = (uint *)(*in_ECX + ((uint)in_ECX[1] >> 5) * 4);
  uVar2 = 1 << ((byte)in_ECX[1] & 0x1f);
  if ((*(uint *)(*param_1 + ((uint)param_1[1] >> 5) * 4) & 1 << ((byte)param_1[1] & 0x1f)) != 0) {
    *puVar1 = *puVar1 | uVar2;
    return in_ECX;
  }
  *puVar1 = ~uVar2 & *puVar1;
  return in_ECX;
}

