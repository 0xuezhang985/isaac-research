/* Static decompiler output; not original source. Address 0x00447180 */

void FUN_00447180(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  float *pfVar8;
  int *in_ECX;
  byte *pbVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float local_24;
  byte *local_20 [2];
  float local_18 [2];
  float local_10;
  float local_c;
  
  iVar5 = in_ECX[0x2d9];
  if (iVar5 != 0) {
    if (iVar5 == 3) {
      if (in_ECX[0x104] < 1) {
        in_ECX[0x2d9] = 8;
        in_ECX[0x104] = 10;
      }
      else {
        iVar5 = FUN_006eef60();
        in_ECX[0xdb] = (int)(((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                              2.3283064e-10 * 0.1 + 0.8) * (float)in_ECX[0xdb]);
        FUN_006bec40(&local_10,0);
        local_24 = local_10 - (float)in_ECX[0xcf];
        local_20[0] = (byte *)(local_c - (float)in_ECX[0xd0]);
        iVar5 = FUN_006eef60();
        local_18[0] = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                      2.3283064e-10;
        fVar11 = local_24 * local_24 + (float)local_20[0] * (float)local_20[0];
        FUN_00435a50();
        if (0.0 < fVar11) {
          local_24 = local_24 * (local_18[0] / fVar11);
          local_20[0] = (byte *)((float)local_20[0] * (local_18[0] / fVar11));
        }
        iVar5 = FUN_006eef60();
        fVar12 = ((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10
                  * 60.0 - 30.0) * 0.017453292;
        local_18[0] = fVar12;
        FUN_0041d540();
        fVar11 = local_18[0];
        local_10 = fVar12;
        FUN_0041d520();
        iVar5 = DAT_00c71678;
        fVar12 = (float)in_ECX[0xe7] * (local_10 * local_24 - fVar11 * (float)local_20[0]) +
                 (float)in_ECX[0xd8];
        in_ECX[0xd8] = (int)fVar12;
        in_ECX[0xd9] = (int)((float)in_ECX[0xe7] *
                             (fVar11 * local_24 + local_10 * (float)local_20[0]) +
                            (float)in_ECX[0xd9]);
        fVar11 = *(float *)(*(int *)(iVar5 + 0x18300) + 0x18) + 80.0;
        if ((float)in_ECX[0xd0] < fVar11) {
          in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * 0.0 + fVar12);
          in_ECX[0xd9] = (int)((fVar11 - (float)in_ECX[0xd0]) * 0.4 * (float)in_ECX[0xe7] +
                              (float)in_ECX[0xd9]);
        }
        in_ECX[0x104] = in_ECX[0x104] + ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]);
      }
    }
    else if (iVar5 == 8) {
      if (in_ECX[0x104] < 1) {
        in_ECX[0xdb] = 0x3f5c28f6;
        in_ECX[0xd8] = (int)((float)in_ECX[0x2ec] * 0.4 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8])
        ;
        in_ECX[0xd9] = (int)((float)in_ECX[0x2ed] * 0.4 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9])
        ;
      }
      else {
        in_ECX[0xdb] = 0x3f4ccccd;
        iVar5 = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + in_ECX[0x104];
        in_ECX[0x104] = iVar5;
        if (iVar5 < 1) {
          pfVar4 = (float *)FUN_006bec40(local_18,0);
          local_10 = *pfVar4 - (float)in_ECX[0xcf];
          local_c = pfVar4[1] - (float)in_ECX[0xd0];
          pfVar4 = (float *)FUN_00a10030(local_20);
          fVar11 = pfVar4[1];
          in_ECX[0x2ec] = (int)(*pfVar4 * 6.0);
          in_ECX[0x2ed] = (int)(fVar11 * 6.0);
        }
      }
    }
    goto LAB_004475d1;
  }
  pbVar2 = (byte *)in_ECX[0x1f];
  pfVar4 = &local_10;
  if ((uint)in_ECX[0xc] < 3) {
    pfVar4 = (float *)(in_ECX + 0xc);
  }
  local_10 = 4.2039e-45;
  local_20[0] = (&PTR_DAT_00b1d444)[-(uint)(*pfVar4 != 0.0) & (uint)*pfVar4];
  if (pbVar2 == (byte *)0x0) {
LAB_0044759f:
    cVar3 = FUN_0040a5d0(local_20[0],1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    pbVar9 = local_20[0];
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    do {
      bVar1 = *pbVar6;
      bVar10 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_00447585:
        uVar7 = -(uint)bVar10 | 1;
        goto LAB_0044758a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar10 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_00447585;
      pbVar6 = pbVar6 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_0044758a:
    if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_0044759f;
  }
  in_ECX[0x2d9] = 3;
  in_ECX[0x104] = 0x46;
LAB_004475d1:
  cVar3 = FUN_00813360(in_ECX + 0xcf,0xc2c80000);
  if (cVar3 == '\0') {
    (**(code **)(*in_ECX + 0x28))();
  }
  pfVar4 = (float *)(in_ECX + 0xe1);
  if ((((*pfVar4 <= (float)in_ECX[0xe0] && (float)in_ECX[0xe0] != *pfVar4) &&
       ((in_ECX[0x5a] & 0x4000U) == 0)) && (cVar3 = FUN_006fd350(), cVar3 == '\0')) &&
     ((int)(((float)in_ECX[0xe8] + 0.0) / -15.0) != (int)(((float)in_ECX[0xe9] + 0.0) / -15.0))) {
    local_10 = (float)in_ECX[0xe0] - 10.0;
    pfVar8 = &local_10;
    if (local_10 < *pfVar4 || local_10 == *pfVar4) {
      pfVar8 = pfVar4;
    }
    in_ECX[0xe0] = (int)*pfVar8;
  }
  return;
}

