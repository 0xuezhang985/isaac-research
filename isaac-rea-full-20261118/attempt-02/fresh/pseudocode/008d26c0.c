/* Static decompiler output; not original source. Address 0x008d26c0 */

void FUN_008d26c0(uint param_1,char param_2)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  float fVar3;
  
  if ((param_1 != *(uint *)(in_ECX + 0x7d8)) || (param_2 != '\0')) {
    iVar2 = *(int *)(in_ECX + 0x7cc);
    if (param_1 < (uint)((*(int *)(in_ECX + 2000) - iVar2) / 0xc)) {
      *(uint *)(in_ECX + 0x7d8) = param_1;
      iVar2 = *(int *)(iVar2 + 4 + param_1 * 0xc) - *(int *)(iVar2 + param_1 * 0xc);
      fVar1 = *(float *)(in_ECX + 0x838);
      fVar3 = 360.0 / (float)((double)(iVar2 >> 2) + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]);
      *(float *)(in_ECX + 0x838) = fVar3;
      *(int *)(in_ECX + 0x834) = (int)(((float)*(int *)(in_ECX + 0x834) * fVar1) / fVar3 + 0.5);
      return;
    }
    FUN_00a112c0(8,"Invalid set index %d \n",param_1);
  }
  return;
}

