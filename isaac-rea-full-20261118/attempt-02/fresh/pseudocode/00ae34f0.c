/* Static decompiler output; not original source. Address 0x00ae34f0 */

void FUN_00ae34f0(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  short *psVar4;
  int local_c;
  byte *local_8;
  
  local_8 = (byte *)(param_2 + 2);
  local_c = 8;
  pbVar3 = (byte *)(param_1 + 2);
  psVar4 = (short *)(param_4 + 4);
  do {
    bVar1 = (char)psVar4[-2] + pbVar3[(param_2 - param_1) + -2];
    iVar2 = (int)psVar4[-2] + (uint)pbVar3[(param_2 - param_1) + -2];
    if (0xff < iVar2) {
      bVar1 = 0xff;
    }
    pbVar3[-2] = bVar1 & -(char)(iVar2 >> 0x1f) - 1U;
    bVar1 = local_8[-1] + (char)psVar4[-1];
    iVar2 = (uint)local_8[-1] + (int)psVar4[-1];
    if (0xff < iVar2) {
      bVar1 = 0xff;
    }
    pbVar3[-1] = bVar1 & -(char)(iVar2 >> 0x1f) - 1U;
    bVar1 = (char)*psVar4 + *local_8;
    iVar2 = (int)*psVar4 + (uint)*local_8;
    if (0xff < iVar2) {
      bVar1 = 0xff;
    }
    *pbVar3 = bVar1 & -(char)(iVar2 >> 0x1f) - 1U;
    bVar1 = local_8[1] + (char)psVar4[1];
    iVar2 = (uint)local_8[1] + (int)psVar4[1];
    if (0xff < iVar2) {
      bVar1 = 0xff;
    }
    pbVar3[1] = bVar1 & -(char)(iVar2 >> 0x1f) - 1U;
    bVar1 = local_8[2] + (char)psVar4[2];
    iVar2 = (uint)local_8[2] + (int)psVar4[2];
    if (0xff < iVar2) {
      bVar1 = 0xff;
    }
    pbVar3[2] = bVar1 & -(char)(iVar2 >> 0x1f) - 1U;
    iVar2 = (uint)local_8[3] + (int)psVar4[3];
    bVar1 = local_8[3] + (char)psVar4[3];
    if (0xff < iVar2) {
      bVar1 = 0xff;
    }
    pbVar3[3] = bVar1 & -(char)(iVar2 >> 0x1f) - 1U;
    bVar1 = local_8[4] + (char)psVar4[4];
    iVar2 = (uint)local_8[4] + (int)psVar4[4];
    if (0xff < iVar2) {
      bVar1 = 0xff;
    }
    pbVar3[4] = bVar1 & -(char)(iVar2 >> 0x1f) - 1U;
    bVar1 = local_8[5] + (char)psVar4[5];
    iVar2 = (uint)local_8[5] + (int)psVar4[5];
    if (0xff < iVar2) {
      bVar1 = 0xff;
    }
    pbVar3[5] = bVar1 & -(char)(iVar2 >> 0x1f) - 1U;
    pbVar3 = pbVar3 + param_3;
    local_8 = local_8 + param_3;
    local_c = local_c + -1;
    psVar4 = psVar4 + 8;
  } while (local_c != 0);
  return;
}

