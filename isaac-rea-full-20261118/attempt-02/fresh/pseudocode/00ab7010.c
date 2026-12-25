/* Static decompiler output; not original source. Address 0x00ab7010 */

uint FUN_00ab7010(void)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  int *in_ECX;
  uint in_EDX;
  int iVar4;
  uint uVar5;
  
  if (0x20 < in_EDX) {
    return 0xffffffff;
  }
  iVar1 = in_ECX[1];
  iVar4 = in_EDX + iVar1;
  if (in_ECX[4] + -4 <= *in_ECX) {
    if (in_ECX[4] - (iVar4 + 7 >> 3) < *in_ECX) {
      return 0xffffffff;
    }
    if (iVar4 == 0) {
      return 0;
    }
  }
  pbVar2 = (byte *)in_ECX[3];
  bVar3 = (byte)iVar1;
  uVar5 = (uint)(*pbVar2 >> (bVar3 & 0x1f));
  if ((((8 < iVar4) && (uVar5 = uVar5 | (uint)pbVar2[1] << (8 - bVar3 & 0x1f), 0x10 < iVar4)) &&
      (uVar5 = uVar5 | (uint)pbVar2[2] << (0x10 - bVar3 & 0x1f), 0x18 < iVar4)) &&
     ((uVar5 = uVar5 | (uint)pbVar2[3] << (0x18 - bVar3 & 0x1f), 0x20 < iVar4 && (iVar1 != 0)))) {
    uVar5 = uVar5 | (uint)pbVar2[4] << (0x20 - bVar3 & 0x1f);
  }
  return uVar5 & *(uint *)(&DAT_00b4f838 + in_EDX * 4);
}

