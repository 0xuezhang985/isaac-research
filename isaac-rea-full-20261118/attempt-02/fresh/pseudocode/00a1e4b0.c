/* Static decompiler output; not original source. Address 0x00a1e4b0 */

undefined4 FUN_00a1e4b0(void)

{
  float *pfVar1;
  uint uVar2;
  byte *pbVar3;
  int in_ECX;
  uint uVar4;
  undefined1 local_c [8];
  
  if ((*(byte *)(in_ECX + 8) & 2) == 0) {
    return 0;
  }
  if ((((*(int *)(in_ECX + 0x20) != 0 || *(int *)(in_ECX + 0x24) != 0) ||
       (*(int *)(in_ECX + 0x30) != 0 || *(int *)(in_ECX + 0x34) != 0)) ||
      (pfVar1 = (float *)FUN_00a1eed0(local_c,0), 0.0 < *pfVar1 * *pfVar1 + pfVar1[1] * pfVar1[1]))
     || (pfVar1 = (float *)FUN_00a1eed0(local_c,1), 0.0 < *pfVar1 * *pfVar1 + pfVar1[1] * pfVar1[1])
     ) {
    return 1;
  }
  uVar2 = 0;
  uVar4 = *(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10) >> 4;
  if (uVar4 != 0) {
    pfVar1 = *(float **)(in_ECX + 0xc0);
    do {
      if (*(float *)(in_ECX + 0xd4) <= *pfVar1) {
        return 1;
      }
      uVar2 = uVar2 + 1;
      pfVar1 = pfVar1 + 1;
    } while (uVar2 < uVar4);
  }
  uVar2 = 0;
  if (*(uint *)(in_ECX + 0x368) == 0) {
    return 0;
  }
  pbVar3 = (byte *)(in_ECX + 0x108);
  do {
    if ((*pbVar3 & 3) != 0) {
      return 1;
    }
    uVar2 = uVar2 + 1;
    pbVar3 = pbVar3 + 0x28;
  } while (uVar2 < *(uint *)(in_ECX + 0x368));
  return 0;
}

