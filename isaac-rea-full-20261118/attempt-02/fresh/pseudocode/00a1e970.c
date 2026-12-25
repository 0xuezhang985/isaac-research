/* Static decompiler output; not original source. Address 0x00a1e970 */

undefined4 FUN_00a1e970(uint param_1)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  int *in_ECX;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (((*(byte *)(in_ECX + 2) & 2) != 0) && (param_1 < (uint)(in_ECX[5] - in_ECX[4] >> 4))) {
    fVar2 = (float)in_ECX[0x35];
    if ((fVar2 <= *(float *)(in_ECX[0x30] + param_1 * 4)) &&
       (pfVar1 = (float *)(in_ECX[0x31] + param_1 * 4), *pfVar1 <= fVar2 && fVar2 != *pfVar1)) {
      return 1;
    }
    uVar5 = 0;
    iVar6 = param_1 << 4;
    do {
      iVar4 = in_ECX[4];
      if ((uint)(in_ECX[5] - iVar4 >> 4) <= param_1) {
        FUN_00a112c0(0x10,"ActionId is out of range\n");
        iVar4 = in_ECX[4];
      }
      if ((*(int *)(iVar6 + iVar4) != -1) &&
         (cVar3 = (**(code **)(*in_ECX + 0x28))(*(int *)(iVar6 + iVar4)), cVar3 != '\0')) {
        return 1;
      }
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 4;
    } while (uVar5 < 4);
  }
  return 0;
}

