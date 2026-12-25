/* Static decompiler output; not original source. Address 0x00ae36c0 */

void FUN_00ae36c0(int param_1,int param_2,int param_3)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  short *psVar5;
  
  iVar3 = 8;
  pbVar4 = (byte *)(param_1 + 2);
  psVar5 = (short *)(param_3 + 4);
  do {
    sVar1 = psVar5[-2];
    bVar2 = (char)sVar1 + 0x80;
    if (0x7f < sVar1) {
      bVar2 = 0xff;
    }
    pbVar4[-2] = bVar2 & (sVar1 < -0x80) - 1U;
    sVar1 = psVar5[-1];
    bVar2 = (char)sVar1 + 0x80;
    if (0x7f < sVar1) {
      bVar2 = 0xff;
    }
    pbVar4[-1] = bVar2 & (sVar1 < -0x80) - 1U;
    sVar1 = *psVar5;
    bVar2 = (char)sVar1 + 0x80;
    if (0x7f < sVar1) {
      bVar2 = 0xff;
    }
    *pbVar4 = bVar2 & (sVar1 < -0x80) - 1U;
    sVar1 = psVar5[1];
    bVar2 = (char)sVar1 + 0x80;
    if (0x7f < sVar1) {
      bVar2 = 0xff;
    }
    pbVar4[1] = bVar2 & (sVar1 < -0x80) - 1U;
    sVar1 = psVar5[2];
    bVar2 = (char)sVar1 + 0x80;
    if (0x7f < sVar1) {
      bVar2 = 0xff;
    }
    pbVar4[2] = bVar2 & (sVar1 < -0x80) - 1U;
    sVar1 = psVar5[3];
    bVar2 = (char)sVar1 + 0x80;
    if (0x7f < sVar1) {
      bVar2 = 0xff;
    }
    pbVar4[3] = bVar2 & (sVar1 < -0x80) - 1U;
    sVar1 = psVar5[4];
    bVar2 = (char)sVar1 + 0x80;
    if (0x7f < sVar1) {
      bVar2 = 0xff;
    }
    pbVar4[4] = bVar2 & (sVar1 < -0x80) - 1U;
    sVar1 = psVar5[5];
    bVar2 = (char)sVar1 + 0x80;
    psVar5 = psVar5 + 8;
    if (0x7f < sVar1) {
      bVar2 = 0xff;
    }
    pbVar4[5] = bVar2 & (sVar1 < -0x80) - 1U;
    pbVar4 = pbVar4 + param_2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

