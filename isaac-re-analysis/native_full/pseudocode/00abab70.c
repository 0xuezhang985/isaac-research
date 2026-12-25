/* Static decompiler output; not original source. Address 0x00abab70 */

void FUN_00abab70(void)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *in_ECX;
  int in_EDX;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  uint local_28;
  uint local_20;
  int local_1c;
  
  iVar1 = (int)(in_EDX + (in_EDX >> 0x1f & 3U)) >> 2;
  pvVar2 = malloc(iVar1 * 4);
  pvVar3 = malloc((iVar1 + in_EDX) * 4);
  fVar10 = (float)in_EDX;
  dVar11 = (double)in_EDX;
  libm_sse2_log_precise();
  dVar12 = 2.0;
  libm_sse2_log_precise();
  floor(dVar11 / dVar12 + 0.5);
  iVar4 = thunk_FUN_00af0780();
  *in_ECX = in_EDX;
  iVar8 = 0;
  in_ECX[1] = iVar4;
  in_ECX[2] = (int)pvVar3;
  in_ECX[3] = (int)pvVar2;
  if (0 < iVar1) {
    local_1c = 1;
    local_28 = 0;
    pfVar9 = (float *)((int)pvVar3 + (in_EDX >> 1) * 4);
    do {
      dVar12 = (double)((float)(int)local_28 * (3.1415927 / fVar10));
      dVar11 = dVar12;
      libm_sse2_cos_precise();
      *(float *)((int)pvVar3 + iVar8 * 8) = (float)dVar11;
      libm_sse2_sin_precise();
      *(float *)((int)pvVar3 + iVar8 * 8 + 4) = (float)-dVar12;
      dVar12 = (double)((float)local_1c * (3.1415927 / (float)(in_EDX * 2)));
      dVar11 = dVar12;
      libm_sse2_cos_precise();
      *pfVar9 = (float)dVar11;
      libm_sse2_sin_precise();
      local_1c = local_1c + 2;
      iVar8 = iVar8 + 1;
      local_28 = local_28 + 4;
      pfVar9[1] = (float)dVar12;
      pfVar9 = pfVar9 + 2;
    } while (iVar8 < iVar1);
  }
  iVar1 = (int)(in_EDX + (in_EDX >> 0x1f & 7U)) >> 3;
  if (0 < iVar1) {
    iVar8 = 2;
    pfVar9 = (float *)((int)pvVar3 + in_EDX * 4);
    local_28 = iVar1;
    do {
      dVar12 = (double)((float)iVar8 * (3.1415927 / fVar10));
      dVar11 = dVar12;
      libm_sse2_cos_precise();
      *pfVar9 = (float)(dVar11 * 0.5);
      libm_sse2_sin_precise();
      iVar8 = iVar8 + 4;
      local_28 = local_28 + -1;
      pfVar9[1] = (float)(-dVar12 * 0.5);
      pfVar9 = pfVar9 + 2;
    } while (local_28 != 0);
    local_20 = 0;
    uVar5 = 1 << ((char)iVar4 - 2U & 0x1f);
    do {
      uVar7 = 0;
      local_28 = 0;
      uVar6 = uVar5;
      while (uVar6 != 0) {
        if ((local_20 & uVar6) != 0) {
          uVar7 = uVar7 | 1 << (local_28 & 0x1f);
        }
        local_28 = local_28 + 1;
        uVar6 = (int)uVar5 >> ((byte)local_28 & 0x1f);
      }
      *(uint *)((int)pvVar2 + local_20 * 8) = (~uVar7 & (1 << ((char)iVar4 - 1U & 0x1f)) - 1U) - 1;
      *(uint *)((int)pvVar2 + local_20 * 8 + 4) = uVar7;
      local_20 = local_20 + 1;
    } while ((int)local_20 < iVar1);
  }
  in_ECX[4] = (int)(4.0 / fVar10);
  return;
}

