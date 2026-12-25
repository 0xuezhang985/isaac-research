/* Static decompiler output; not original source. Address 0x004cdd30 */

uint FUN_004cdd30(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if ((param_1 < 0x1c0) && (param_2 < 0x3b7)) {
    iVar1 = in_ECX + param_1 * 4;
    iVar2 = *(int *)(iVar1 + 0x76c);
    if (iVar2 % 1000 < param_2) {
      *(int *)(iVar1 + 0x76c) = (iVar2 - iVar2 % 1000) + param_2;
    }
    return CONCAT31((int3)((uint)(iVar2 / 1000) >> 8),1);
  }
  return param_1 & 0xffffff00;
}

