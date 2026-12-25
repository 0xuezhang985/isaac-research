/* Static decompiler output; not original source. Address 0x00a1ea20 */

float10 FUN_00a1ea20(uint param_1)

{
  float fVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float local_8;
  
  if (((*(byte *)(in_ECX + 2) & 2) != 0) && (param_1 < (uint)(in_ECX[5] - in_ECX[4] >> 4))) {
    iVar3 = 4;
    local_8 = *(float *)(in_ECX[0x30] + param_1 * 4);
    iVar4 = param_1 << 4;
    do {
      iVar2 = in_ECX[4];
      if ((uint)(in_ECX[5] - iVar2 >> 4) <= param_1) {
        FUN_00a112c0(0x10,"ActionId is out of range\n");
        iVar2 = in_ECX[4];
      }
      fVar1 = local_8;
      if (*(int *)(iVar4 + iVar2) != -1) {
        fVar5 = (float10)(**(code **)(*in_ECX + 0x2c))(*(int *)(iVar4 + iVar2));
        fVar1 = (float)fVar5;
        if ((float)fVar5 <= local_8) {
          fVar1 = local_8;
        }
      }
      local_8 = fVar1;
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    return (float10)local_8;
  }
  return (float10)0;
}

