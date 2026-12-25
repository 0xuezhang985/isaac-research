/* Static decompiler output; not original source. Address 0x00addab0 */

void FUN_00addab0(byte *param_1,uint param_2,uint param_3,int param_4,int param_5,byte *param_6)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int local_260 [16];
  int local_220 [8];
  int local_200 [8];
  int local_1e0 [8];
  int local_1c0 [8];
  int local_1a0 [8];
  int local_180 [8];
  int local_160 [8];
  int local_140 [72];
  uint local_20;
  uint local_1c;
  byte *local_18;
  byte *local_14;
  byte *local_10;
  byte *local_c;
  byte *local_8;
  
  local_18 = (byte *)0x0;
  local_1c = 1;
  uVar3 = param_4 * 3;
  if ((int)(uint)(byte)(&DAT_00b1905c)[(int)param_6] < param_4 * 3) {
    uVar3 = (uint)(byte)(&DAT_00b1905c)[(int)param_6];
  }
  local_10 = param_1 + -(-(~(param_3 >> 2) & 1) & param_2);
  bVar1 = (&DAT_00b191d8)[(int)param_6];
  local_14 = local_10;
  local_20 = ~(param_3 >> 3) & 1;
  local_8 = (byte *)(local_140 + 1);
  local_c = param_1;
  do {
    uVar4 = (int)((uint)*local_c - (uint)*local_10) >> 0x1f;
    iVar5 = (param_4 - (((uint)*local_c - (uint)*local_10 ^ uVar4) - uVar4 << (bVar1 & 0x1f))) +
            0x20;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    *(int *)((int)local_8 + -4) = iVar9;
    uVar4 = (int)((uint)local_c[1] - (uint)local_10[1]) >> 0x1f;
    iVar5 = (param_4 - (((uint)local_c[1] - (uint)local_10[1] ^ uVar4) - uVar4 << (bVar1 & 0x1f))) +
            0x20;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    *(int *)local_8 = iVar9;
    uVar4 = (int)((uint)local_c[2] - (uint)local_10[2]) >> 0x1f;
    iVar5 = (param_4 - (((uint)local_c[2] - (uint)local_10[2] ^ uVar4) - uVar4 << (bVar1 & 0x1f))) +
            0x20;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    *(int *)((int)local_8 + 4) = iVar9;
    uVar4 = (int)((uint)local_c[3] - (uint)local_10[3]) >> 0x1f;
    iVar5 = (param_4 - (((uint)local_c[3] - (uint)local_10[3] ^ uVar4) - uVar4 << (bVar1 & 0x1f))) +
            0x20;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    *(int *)((int)local_8 + 8) = iVar9;
    uVar4 = (int)((uint)local_c[4] - (uint)local_10[4]) >> 0x1f;
    iVar5 = (param_4 - (((uint)local_c[4] - (uint)local_10[4] ^ uVar4) - uVar4 << (bVar1 & 0x1f))) +
            0x20;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    *(int *)((int)local_8 + 0xc) = iVar9;
    uVar4 = (int)((uint)local_c[5] - (uint)local_10[5]) >> 0x1f;
    iVar5 = (param_4 - (((uint)local_c[5] - (uint)local_10[5] ^ uVar4) - uVar4 << (bVar1 & 0x1f))) +
            0x20;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    *(int *)((int)local_8 + 0x10) = iVar9;
    uVar4 = (int)((uint)local_c[6] - (uint)local_10[6]) >> 0x1f;
    iVar5 = (param_4 - (((uint)local_c[6] - (uint)local_10[6] ^ uVar4) - uVar4 << (bVar1 & 0x1f))) +
            0x20;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    *(int *)((int)local_8 + 0x14) = iVar9;
    uVar4 = (int)((uint)local_c[7] - (uint)local_10[7]) >> 0x1f;
    iVar5 = (param_4 - (((uint)local_c[7] - (uint)local_10[7] ^ uVar4) - uVar4 << (bVar1 & 0x1f))) +
            0x20;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    uVar4 = local_20;
    if (local_18 < 7) {
      uVar4 = local_1c;
    }
    *(int *)((int)local_8 + 0x18) = iVar9;
    local_8 = (byte *)((int)local_8 + 0x20);
    local_10 = local_c;
    local_c = local_c + (-uVar4 & param_2);
    local_18 = (byte *)((int)local_18 + 1);
  } while ((int)local_18 < 9);
  local_10 = (byte *)(~param_3 & 1);
  pbVar11 = param_1 + -(~param_3 & 1);
  uVar4 = ~(param_3 >> 1) & 1;
  local_c = (byte *)0x0;
  local_8 = (byte *)(local_260 + 1);
  local_18 = param_1;
  do {
    uVar6 = (int)((uint)*local_18 - (uint)*pbVar11) >> 0x1f;
    iVar5 = (param_4 - (((uint)*local_18 - (uint)*pbVar11 ^ uVar6) - uVar6 << (bVar1 & 0x1f))) +
            0x20;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    pbVar11 = pbVar11 + param_2;
    *(int *)((int)local_8 + -4) = iVar9;
    pbVar10 = local_18 + param_2;
    uVar6 = (int)((uint)*pbVar10 - (uint)*pbVar11) >> 0x1f;
    iVar5 = (param_4 - (((uint)*pbVar10 - (uint)*pbVar11 ^ uVar6) - uVar6 << (bVar1 & 0x1f))) + 0x20
    ;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    pbVar11 = pbVar11 + param_2;
    pbVar10 = pbVar10 + param_2;
    *(int *)local_8 = iVar9;
    uVar6 = (int)((uint)*pbVar10 - (uint)*pbVar11) >> 0x1f;
    iVar5 = (param_4 - (((uint)*pbVar10 - (uint)*pbVar11 ^ uVar6) - uVar6 << (bVar1 & 0x1f))) + 0x20
    ;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    pbVar11 = pbVar11 + param_2;
    pbVar10 = pbVar10 + param_2;
    *(int *)((int)local_8 + 4) = iVar9;
    uVar6 = (int)((uint)*pbVar10 - (uint)*pbVar11) >> 0x1f;
    iVar5 = (param_4 - (((uint)*pbVar10 - (uint)*pbVar11 ^ uVar6) - uVar6 << (bVar1 & 0x1f))) + 0x20
    ;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    pbVar11 = pbVar11 + param_2;
    pbVar10 = pbVar10 + param_2;
    *(int *)((int)local_8 + 8) = iVar9;
    uVar6 = (int)((uint)*pbVar10 - (uint)*pbVar11) >> 0x1f;
    iVar5 = (param_4 - (((uint)*pbVar10 - (uint)*pbVar11 ^ uVar6) - uVar6 << (bVar1 & 0x1f))) + 0x20
    ;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    pbVar11 = pbVar11 + param_2;
    pbVar10 = pbVar10 + param_2;
    *(int *)((int)local_8 + 0xc) = iVar9;
    uVar6 = (int)((uint)*pbVar10 - (uint)*pbVar11) >> 0x1f;
    iVar5 = (param_4 - (((uint)*pbVar10 - (uint)*pbVar11 ^ uVar6) - uVar6 << (bVar1 & 0x1f))) + 0x20
    ;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    *(int *)((int)local_8 + 0x10) = iVar9;
    uVar6 = (uint)pbVar10[param_2] - (uint)pbVar11[param_2];
    uVar7 = (int)uVar6 >> 0x1f;
    iVar5 = (param_4 - ((uVar6 ^ uVar7) - uVar7 << (bVar1 & 0x1f))) + 0x20;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    *(int *)((int)local_8 + 0x14) = iVar9;
    uVar6 = (uint)(pbVar10 + param_2)[param_2] - (uint)(pbVar11 + param_2)[param_2];
    uVar7 = (int)uVar6 >> 0x1f;
    iVar5 = (param_4 - ((uVar6 ^ uVar7) - uVar7 << (bVar1 & 0x1f))) + 0x20;
    iVar9 = param_5;
    if (-0x41 < iVar5) {
      iVar8 = 0;
      if ((int)uVar3 < iVar5) {
        iVar8 = uVar3 - iVar5;
      }
      iVar9 = 0;
      if (0 < iVar8 + iVar5) {
        iVar9 = iVar8 + iVar5;
      }
    }
    uVar6 = uVar4;
    if (local_c < 7) {
      uVar6 = local_1c;
    }
    *(int *)((int)local_8 + 0x18) = iVar9;
    pbVar11 = local_18;
    local_8 = (byte *)((int)local_8 + 0x20);
    local_18 = local_18 + uVar6;
    local_c = (byte *)((int)local_c + 1);
  } while ((int)local_c < 9);
  local_c = (byte *)(local_140 + 8);
  param_6 = param_1 + param_2;
  local_1c = 0;
  local_8 = param_1 + 2;
  piVar2 = local_220;
  do {
    iVar9 = piVar2[-8];
    iVar5 = (uint)*local_14 * *(int *)((int)local_c + -0x20) +
            (uint)param_1[1] * iVar9 +
            ((((0x80 - piVar2[-0x10]) - *(int *)((int)local_c + -0x20)) - *(int *)local_c) - iVar9)
            * (uint)*param_1 + (uint)param_1[-(int)local_10] * piVar2[-0x10] +
            (uint)*param_6 * *(int *)local_c + 0x40;
    iVar8 = iVar5 >> 7;
    bVar1 = (byte)iVar8;
    if (0xff < iVar8) {
      bVar1 = 0xff;
    }
    local_8[-2] = -(char)(iVar5 >> 0x1f) - 1U & bVar1;
    iVar5 = *piVar2;
    iVar9 = (uint)param_6[1] * *(int *)((int)local_c + 4) + 0x40 +
            (uint)param_1[2] * iVar5 +
            ((((0x80 - iVar9) - *(int *)((int)local_c + -0x1c)) - *(int *)((int)local_c + 4)) -
            iVar5) * (uint)param_1[1] + (uint)*param_1 * iVar9 +
            (uint)local_14[1] * *(int *)((int)local_c + -0x1c);
    iVar8 = iVar9 >> 7;
    bVar1 = (byte)iVar8;
    if (0xff < iVar8) {
      bVar1 = 0xff;
    }
    local_8[-1] = -(char)(iVar9 >> 0x1f) - 1U & bVar1;
    iVar9 = piVar2[8];
    iVar5 = (uint)param_6[2] * *(int *)((int)local_c + 8) + 0x40 +
            (uint)param_1[3] * iVar9 +
            ((((0x80 - iVar5) - *(int *)((int)local_c + -0x18)) - *(int *)((int)local_c + 8)) -
            iVar9) * (uint)param_1[2] + (uint)param_1[1] * iVar5 +
            (uint)local_14[2] * *(int *)((int)local_c + -0x18);
    iVar8 = iVar5 >> 7;
    bVar1 = (byte)iVar8;
    if (0xff < iVar8) {
      bVar1 = 0xff;
    }
    *local_8 = -(char)(iVar5 >> 0x1f) - 1U & bVar1;
    iVar5 = piVar2[0x10];
    iVar9 = (uint)param_6[3] * *(int *)((int)local_c + 0xc) + 0x40 +
            (uint)param_1[4] * iVar5 +
            ((((0x80 - iVar9) - *(int *)((int)local_c + -0x14)) - *(int *)((int)local_c + 0xc)) -
            iVar5) * (uint)param_1[3] + (uint)param_1[2] * iVar9 +
            (uint)local_14[3] * *(int *)((int)local_c + -0x14);
    iVar8 = iVar9 >> 7;
    bVar1 = (byte)iVar8;
    if (0xff < iVar8) {
      bVar1 = 0xff;
    }
    local_8[1] = bVar1 & -(char)(iVar9 >> 0x1f) - 1U;
    iVar9 = piVar2[0x18];
    iVar5 = (uint)param_6[4] * *(int *)((int)local_c + 0x10) + 0x40 +
            (uint)param_1[5] * iVar9 +
            ((((0x80 - iVar5) - *(int *)((int)local_c + -0x10)) - *(int *)((int)local_c + 0x10)) -
            iVar9) * (uint)param_1[4] + (uint)param_1[3] * iVar5 +
            (uint)local_14[4] * *(int *)((int)local_c + -0x10);
    iVar8 = iVar5 >> 7;
    bVar1 = (byte)iVar8;
    if (0xff < iVar8) {
      bVar1 = 0xff;
    }
    local_8[2] = bVar1 & -(char)(iVar5 >> 0x1f) - 1U;
    iVar5 = piVar2[0x20];
    iVar9 = (uint)param_6[5] * *(int *)((int)local_c + 0x14) + 0x40 +
            (uint)param_1[6] * iVar5 +
            ((((0x80 - iVar9) - *(int *)((int)local_c + -0xc)) - *(int *)((int)local_c + 0x14)) -
            iVar5) * (uint)param_1[5] + (uint)param_1[4] * iVar9 +
            (uint)local_14[5] * *(int *)((int)local_c + -0xc);
    iVar8 = iVar9 >> 7;
    bVar1 = (byte)iVar8;
    if (0xff < iVar8) {
      bVar1 = 0xff;
    }
    local_8[3] = bVar1 & -(char)(iVar9 >> 0x1f) - 1U;
    iVar9 = (uint)param_6[6] * *(int *)((int)local_c + 0x18) + 0x40 +
            (uint)param_1[7] * piVar2[0x28] +
            ((((0x80 - iVar5) - *(int *)((int)local_c + -8)) - *(int *)((int)local_c + 0x18)) -
            piVar2[0x28]) * (uint)param_1[6] + (uint)param_1[5] * iVar5 +
            (uint)local_14[6] * *(int *)((int)local_c + -8);
    iVar5 = iVar9 >> 7;
    bVar1 = (byte)iVar5;
    if (0xff < iVar5) {
      bVar1 = 0xff;
    }
    local_8[4] = bVar1 & -(char)(iVar9 >> 0x1f) - 1U;
    local_18 = (byte *)((uint)param_1[6] * piVar2[0x28]);
    pbVar11 = param_6;
    iVar9 = (uint)param_6[7] * *(int *)((int)local_c + 0x1c) + 0x40 +
            (uint)param_1[uVar4 + 7] * piVar2[0x30] +
            ((((0x80 - piVar2[0x28]) - *(int *)((int)local_c + -4)) - *(int *)((int)local_c + 0x1c))
            - piVar2[0x30]) * (uint)param_1[7] + (int)local_18 +
            (uint)local_14[7] * *(int *)((int)local_c + -4);
    iVar5 = iVar9 >> 7;
    bVar1 = (byte)iVar5;
    if (0xff < iVar5) {
      bVar1 = 0xff;
    }
    local_14 = param_1;
    local_8[5] = -(char)(iVar9 >> 0x1f) - 1U & bVar1;
    local_8 = local_8 + param_2;
    uVar3 = local_20;
    if (local_1c < 6) {
      uVar3 = 1;
    }
    local_1c = local_1c + 1;
    param_6 = param_6 + (-uVar3 & param_2);
    piVar2 = piVar2 + 1;
    local_c = (byte *)((int)local_c + 0x20);
    param_1 = pbVar11;
  } while ((int)local_1c < 8);
  return;
}

