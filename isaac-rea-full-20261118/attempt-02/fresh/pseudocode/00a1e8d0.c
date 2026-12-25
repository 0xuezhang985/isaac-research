/* Static decompiler output; not original source. Address 0x00a1e8d0 */

undefined4 FUN_00a1e8d0(uint param_1)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (((*(byte *)(in_ECX + 2) & 2) != 0) && (param_1 < (uint)(in_ECX[5] - in_ECX[4] >> 4))) {
    if ((float)in_ECX[0x35] <= *(float *)(in_ECX[0x30] + param_1 * 4)) {
      return 1;
    }
    uVar3 = 0;
    iVar4 = param_1 << 4;
    do {
      iVar2 = in_ECX[4];
      if ((uint)(in_ECX[5] - iVar2 >> 4) <= param_1) {
        FUN_00a112c0(0x10,"ActionId is out of range\n");
        iVar2 = in_ECX[4];
      }
      if ((*(int *)(iVar4 + iVar2) != -1) &&
         (cVar1 = (**(code **)(*in_ECX + 0x24))(*(int *)(iVar4 + iVar2)), cVar1 != '\0')) {
        return 1;
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar3 < 4);
  }
  return 0;
}

