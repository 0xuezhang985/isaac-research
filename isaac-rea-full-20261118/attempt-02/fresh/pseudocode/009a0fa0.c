/* Static decompiler output; not original source. Address 0x009a0fa0 */

void FUN_009a0fa0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float in_XMM1_Da;
  float fVar6;
  float fVar7;
  float in_XMM2_Da;
  float local_28;
  float local_24;
  float local_20;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  if (iVar1 != *(int *)(in_ECX + 0x20)) {
    iVar2 = *(int *)(in_ECX + 0x20) - iVar1 >> 3;
    if (*(int *)(in_ECX + 0x40) == 1) {
      local_20 = 0.0;
      if (iVar2 != 0) {
        do {
          local_28 = *(float *)(iVar1 + (int)local_20 * 8) - *(float *)(in_ECX + 4);
          fVar6 = *(float *)(iVar1 + 4 + (int)local_20 * 8);
          local_24 = fVar6 - *(float *)(in_ECX + 8);
          fVar5 = local_28 * local_28 + local_24 * local_24;
          FUN_00435a50();
          if (0.0 < fVar5) {
            local_28 = local_28 * (1.0 / fVar5);
            local_24 = local_24 * (1.0 / fVar5);
          }
          iVar2 = (*(int *)(in_ECX + 0x20) - *(int *)(in_ECX + 0x1c) >> 3) + -1;
          fVar5 = ((float)((double)(int)local_20 + (double)(&DAT_00bacb00)[-((int)local_20 >> 0x1f)]
                          ) * 25.132742) /
                  (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) -
                  (float)*(int *)(DAT_00c71678 + 0x264f8) * 0.16;
          FUN_0041d520();
          *(float *)(iVar1 + (int)local_20 * 8) =
               local_28 * fVar5 * 10.0 * in_XMM1_Da + *(float *)(iVar1 + (int)local_20 * 8);
          *(float *)(iVar1 + 4 + (int)local_20 * 8) = local_24 * fVar5 * 10.0 * in_XMM1_Da + fVar6;
          local_20 = (float)((int)local_20 + 1);
        } while ((uint)local_20 < (uint)(*(int *)(in_ECX + 0x20) - *(int *)(in_ECX + 0x1c) >> 3));
        return;
      }
    }
    else {
      fVar6 = *(float *)(in_ECX + 0x44) / 500.0;
      local_24 = 2.8026e-45;
      if (fVar6 <= 0.0) {
        fVar6 = 0.0;
      }
      if (1.0 <= fVar6) {
        fVar6 = 1.0;
      }
      iVar3 = (int)(15.0 - fVar6 * 11.0);
      if (2 < iVar2 - 3U) {
        pfVar4 = (float *)(iVar1 + 0x14);
        do {
          fVar7 = pfVar4[1] - pfVar4[-1];
          fVar6 = *pfVar4;
          local_20 = pfVar4[2] - fVar6;
          fVar5 = fVar7 * fVar7 + local_20 * local_20;
          FUN_00435a50();
          if (0.0 < fVar5) {
            fVar7 = fVar7 * (1.0 / fVar5);
            local_20 = local_20 * (1.0 / fVar5);
          }
          fVar5 = (float)*(int *)(DAT_00c71678 + 0x264f8) * 0.1 + in_XMM2_Da;
          FUN_0041d520();
          fVar5 = fVar5 * 20.0 * in_XMM1_Da;
          if ((int)local_24 % (iVar3 * 2) < iVar3) {
            fVar5 = -fVar5;
          }
          local_24 = (float)((int)local_24 + 1);
          pfVar4[-1] = local_20 * fVar5 + pfVar4[-1];
          *pfVar4 = -fVar7 * fVar5 + fVar6;
          pfVar4 = pfVar4 + 2;
        } while ((uint)local_24 < (*(int *)(in_ECX + 0x20) - *(int *)(in_ECX + 0x1c) >> 3) - 3U);
      }
    }
  }
  return;
}

