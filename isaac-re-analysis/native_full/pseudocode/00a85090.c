/* Static decompiler output; not original source. Address 0x00a85090 */

uint FUN_00a85090(byte param_1)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  
  bVar3 = *(byte *)(in_ECX + 4);
  uVar4 = in_ECX[3];
  if (bVar3 < param_1) {
    iVar2 = *in_ECX;
    iVar5 = in_ECX[2];
    do {
      pbVar1 = (byte *)(iVar2 + iVar5);
      bVar3 = bVar3 + 8;
      iVar5 = iVar5 + 1;
      uVar4 = uVar4 << 8 | (uint)*pbVar1;
      in_ECX[2] = iVar5;
      iVar2 = *in_ECX;
      in_ECX[3] = uVar4;
      *(byte *)(in_ECX + 4) = bVar3;
    } while (bVar3 < param_1);
  }
  *(byte *)(in_ECX + 4) = bVar3 - param_1;
  return (1 << (param_1 & 0x1f)) - 1U & uVar4 >> (bVar3 - param_1 & 0x1f);
}

