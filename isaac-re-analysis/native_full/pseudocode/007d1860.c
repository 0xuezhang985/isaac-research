/* Static decompiler output; not original source. Address 0x007d1860 */

int FUN_007d1860(undefined4 param_1,char param_2)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  int in_ECX;
  char *pcVar10;
  byte *pbVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float local_24;
  float local_20;
  float *local_1c;
  float local_18;
  int local_14;
  float local_10;
  float local_c;
  
  local_14 = in_ECX;
  if (param_2 == '\0') {
    local_10 = DAT_00c7b640;
    local_c = DAT_00c7b644;
  }
  else {
    iVar4 = FUN_006eef60();
    local_24 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
    local_24 = local_24 + local_24;
    iVar4 = FUN_006eef60();
    local_1c = (float *)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                         2.3283064e-10 * 3.0 + 2.0);
    fVar13 = local_24;
    FUN_0041d540();
    local_10 = fVar13 * (float)local_1c;
    FUN_0041d520();
    local_c = local_24 * (float)local_1c;
  }
  local_1c = &local_10;
  local_24 = local_10;
  local_20 = local_c;
  iVar4 = *(int *)(in_ECX + 0x1894) + 1;
  if (*(int *)(in_ECX + 0x1894) < 0) {
    iVar4 = 0;
  }
  if (*(int *)(in_ECX + 0x13c0) == 0x10) {
    iVar4 = 99;
  }
  uVar5 = FUN_006eef60();
  iVar4 = FUN_006fe410(3,0xe4,param_1,&local_24,in_ECX,iVar4,uVar5,0);
  if (param_2 == '\0') goto LAB_007d1be2;
  *(uint *)(iVar4 + 0x168) = *(uint *)(iVar4 + 0x168) & 0xfffffffb;
  *(undefined4 *)(iVar4 + 0x16c) = *(undefined4 *)(iVar4 + 0x16c);
  pbVar2 = *(byte **)(iVar4 + 0x7c);
  if (pbVar2 == (byte *)0x0) {
LAB_007d19f9:
    cVar3 = FUN_0040a5d0("Appear",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(iVar4 + 0x8c) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pcVar10 = "Appear";
    do {
      bVar1 = *pbVar6;
      bVar12 = bVar1 < (byte)*pcVar10;
      if (bVar1 != *pcVar10) {
LAB_007d19e3:
        uVar7 = -(uint)bVar12 | 1;
        goto LAB_007d19e8;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar12 = bVar1 < (byte)pcVar10[1];
      if (bVar1 != pcVar10[1]) goto LAB_007d19e3;
      pbVar6 = pbVar6 + 2;
      pcVar10 = pcVar10 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_007d19e8:
    if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(iVar4 + 0x8c) == '\0'))))
    goto LAB_007d19f9;
  }
  FUN_00408830(0);
  *(undefined4 *)(iVar4 + 0xd88) = 1;
  *(undefined4 *)(iVar4 + 0x188) = 0;
  uVar5 = FUN_006eef60();
  local_18 = local_1c[1] * 0.4;
  local_1c = (float *)(*local_1c * 0.4);
  pfVar8 = (float *)FUN_006fe410(1000,2,param_1,&local_1c,0,1,uVar5,0);
  local_1c = pfVar8;
  iVar9 = FUN_006eef60();
  pfVar8[0x3b] = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 360.0;
  pbVar2 = (byte *)pfVar8[0x1f];
  if (pbVar2 == (byte *)0x0) {
LAB_007d1b16:
    cVar3 = FUN_0040a5d0(&DAT_00b1d534,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(pfVar8 + 0x23) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pbVar11 = &DAT_00b1d534;
    do {
      bVar1 = *pbVar6;
      bVar12 = bVar1 < *pbVar11;
      if (bVar1 != *pbVar11) {
LAB_007d1b00:
        uVar7 = -(uint)bVar12 | 1;
        goto LAB_007d1b05;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar12 = bVar1 < pbVar11[1];
      if (bVar1 != pbVar11[1]) goto LAB_007d1b00;
      pbVar6 = pbVar6 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_007d1b05:
    if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(pfVar8 + 0x23) == '\0'))))
    goto LAB_007d1b16;
  }
  iVar9 = FUN_006eef60();
  pfVar8 = local_1c;
  local_1c = (float *)0x1e;
  fVar14 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 * 0.4
           + 0.8;
  fVar13 = fVar14 * DAT_00c37940;
  pfVar8[0x39] = fVar14 * DAT_00c3793c;
  pfVar8[0x3a] = fVar13;
  pfVar8[0xd5] = 2.8026e-42;
  FUN_00956780();
  FUN_0092dc30(local_1c,0x3f800000,2,0,0x3f800000,0);
LAB_007d1be2:
  *(uint *)(iVar4 + 0x184) = (uint)(*(char *)(local_14 + 0x1570) == '\0') * 2 + 3;
  return iVar4;
}

