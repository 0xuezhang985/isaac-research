/* Static decompiler output; not original source. Address 0x00ae32f0 */

void FUN_00ae32f0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  byte *pbVar5;
  byte *pbVar6;
  int local_c;
  byte *local_8;
  
  local_8 = (byte *)(param_2 + 2);
  pbVar6 = (byte *)(param_1 + 2);
  local_c = 8;
  pbVar5 = (byte *)(param_3 + 2);
  psVar4 = (short *)(param_5 + 4);
  do {
    uVar2 = (uint)pbVar5[(param_2 - param_3) + -2] + (uint)pbVar5[-2] >> 1;
    bVar1 = (char)psVar4[-2] + (char)uVar2;
    iVar3 = (int)psVar4[-2] + uVar2;
    if (0xff < iVar3) {
      bVar1 = 0xff;
    }
    pbVar6[-2] = bVar1 & -(char)(iVar3 >> 0x1f) - 1U;
    uVar2 = (uint)local_8[-1] + (uint)pbVar5[-1] >> 1;
    bVar1 = (char)psVar4[-1] + (char)uVar2;
    iVar3 = (int)psVar4[-1] + uVar2;
    if (0xff < iVar3) {
      bVar1 = 0xff;
    }
    pbVar6[-1] = bVar1 & -(char)(iVar3 >> 0x1f) - 1U;
    uVar2 = (uint)*local_8 + (uint)*pbVar5 >> 1;
    bVar1 = (char)*psVar4 + (char)uVar2;
    iVar3 = (int)*psVar4 + uVar2;
    if (0xff < iVar3) {
      bVar1 = 0xff;
    }
    *pbVar6 = bVar1 & -(char)(iVar3 >> 0x1f) - 1U;
    uVar2 = (uint)local_8[1] + (uint)pbVar5[1] >> 1;
    bVar1 = (char)psVar4[1] + (char)uVar2;
    iVar3 = (int)psVar4[1] + uVar2;
    if (0xff < iVar3) {
      bVar1 = 0xff;
    }
    pbVar6[1] = bVar1 & -(char)(iVar3 >> 0x1f) - 1U;
    uVar2 = (uint)local_8[2] + (uint)pbVar5[2] >> 1;
    bVar1 = (char)psVar4[2] + (char)uVar2;
    iVar3 = (int)psVar4[2] + uVar2;
    if (0xff < iVar3) {
      bVar1 = 0xff;
    }
    pbVar6[2] = bVar1 & -(char)(iVar3 >> 0x1f) - 1U;
    uVar2 = (uint)local_8[3] + (uint)pbVar5[3] >> 1;
    bVar1 = (char)psVar4[3] + (char)uVar2;
    iVar3 = (int)psVar4[3] + uVar2;
    if (0xff < iVar3) {
      bVar1 = 0xff;
    }
    pbVar6[3] = bVar1 & -(char)(iVar3 >> 0x1f) - 1U;
    uVar2 = (uint)local_8[4] + (uint)pbVar5[4] >> 1;
    bVar1 = (char)psVar4[4] + (char)uVar2;
    iVar3 = (int)psVar4[4] + uVar2;
    if (0xff < iVar3) {
      bVar1 = 0xff;
    }
    pbVar6[4] = bVar1 & -(char)(iVar3 >> 0x1f) - 1U;
    uVar2 = (uint)local_8[5] + (uint)pbVar5[5] >> 1;
    bVar1 = (char)psVar4[5] + (char)uVar2;
    iVar3 = (int)psVar4[5] + uVar2;
    if (0xff < iVar3) {
      bVar1 = 0xff;
    }
    pbVar6[5] = bVar1 & -(char)(iVar3 >> 0x1f) - 1U;
    pbVar5 = pbVar5 + param_4;
    local_8 = local_8 + param_4;
    pbVar6 = pbVar6 + param_4;
    local_c = local_c + -1;
    psVar4 = psVar4 + 8;
  } while (local_c != 0);
  return;
}

