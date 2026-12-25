/* Static decompiler output; not original source. Address 0x00a1e590 */

undefined4 FUN_00a1e590(void)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  byte *pbVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  
  if ((*(byte *)(in_ECX + 2) & 2) != 0) {
    iVar3 = (**(code **)(*in_ECX + 0x3c))(0);
    if (iVar3 != -1) {
      return 1;
    }
    uVar5 = 0;
    uVar6 = in_ECX[5] - in_ECX[4] >> 4;
    if (uVar6 != 0) {
      fVar2 = (float)in_ECX[0x35];
      do {
        if ((fVar2 <= *(float *)(in_ECX[0x30] + uVar5 * 4)) &&
           (pfVar1 = (float *)(in_ECX[0x31] + uVar5 * 4), *pfVar1 <= fVar2 && fVar2 != *pfVar1)) {
          return 1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar6);
    }
    uVar5 = 0;
    if (in_ECX[0xda] != 0) {
      pbVar4 = (byte *)(in_ECX + 0x42);
      do {
        if ((*pbVar4 & 1) != 0) {
          return 1;
        }
        uVar5 = uVar5 + 1;
        pbVar4 = pbVar4 + 0x28;
      } while (uVar5 < (uint)in_ECX[0xda]);
    }
  }
  return 0;
}

