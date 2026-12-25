/* Static decompiler output; not original source. Address 0x0040aa70 */

undefined4 FUN_0040aa70(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int in_ECX;
  bool bVar4;
  
  pbVar2 = *(byte **)(in_ECX + 0x54);
  if (pbVar2 == (byte *)0x0) {
    bVar4 = *param_1 == 0;
  }
  else {
    if (*(char *)(in_ECX + 100) != '\0') {
      return 0;
    }
    if (*param_1 == 0) {
      return 1;
    }
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar2 = *(byte **)pbVar2;
    }
    do {
      bVar1 = *pbVar2;
      bVar4 = bVar1 < *param_1;
      if (bVar1 != *param_1) {
LAB_0040aab8:
        uVar3 = -(uint)bVar4 | 1;
        goto LAB_0040aabd;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar4 = bVar1 < param_1[1];
      if (bVar1 != param_1[1]) goto LAB_0040aab8;
      pbVar2 = pbVar2 + 2;
      param_1 = param_1 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_0040aabd:
    bVar4 = uVar3 == 0;
  }
  if (!bVar4) {
    return 0;
  }
  return 1;
}

